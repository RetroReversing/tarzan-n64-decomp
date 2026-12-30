#include "common_code_80240008.h"

typedef struct {
    s32 x;
    s32 y;
} Pair10C;

typedef struct {
    u8 pad0[0x14];
    s32 flags;
} TrackMeta;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x34];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad60[0x40];
    s16 fA0;
    u8 padA2[0x62];
    s32 sfxSlot;
    s32 f108;
    Pair10C pair;
    TrackMeta *meta;
} ActorComp;

typedef struct {
    u8 pad0[0x38];
    ActorComp *comp;
    u8 pad3C[0xC];
    u16 state;
} Actor;

typedef struct {
    u8 pad0[0x8];
    s32 x;
    u8 padC[0x4];
    s32 z;
} AnchorPos;

typedef struct {
    u8 pad0[0x10];
    s32 vx;
    u8 pad14[0xC];
    s32 timer;
    u8 pad24[0xC];
    s32 vz;
} PlayerMeter;

s32 checkActorHitBoxes(void *);
s32 freeActor(void *);
void releaseSoundEmitterSlot(s32 *);
s32 updateMovingObject(s32, s32, void *);
s16 stepActorTrack(void *);
s32 moveActorTowardTarget(void *);
void clearQueuedSfx(void);
s32 setActorTrack(s32, s32);
void updateTrackMotion(void *, s32);
void recordHitScore(s32, s32);
s32 tryAnchorStep(void);
s32 getTrackDistanceToPlayer(void *);
void *playSfxAt(s32, void **, void *);
u32 randomU32Next(void);
Actor *spawnActor(s32, s32, s32, u16, u16);
void noopPlayerFrameHandler(s32);

extern s32 trackPathTable;
extern s32 gCheatFlags;
extern PlayerMeter *playerMeter;
extern u16 playerStatusFlags;
extern TrackMeta *playerEventSource;
extern u16 playerInvulnTimer;
extern s16 D_80192278;
extern void (*playerIdleEnterHook)(void);
extern AnchorPos *playerAnchorNode;
extern u16 playerMode;
extern ActorComp *playerNode;
extern u16 prevPlayerMode;

typedef struct {
    u8 pad0[0x48];
    s32 f48;
    u8 pad4C[0x4];
    s32 f50;
    u8 pad54[0x24];
    s32 f78;
    u8 pad7C[0x4];
    s32 f80;
} OvGlobals;

extern s32 initEffectEmitter;
#define OV_DA0 (((OvGlobals *)&initEffectEmitter)->f48)
#define OV_DA8 (((OvGlobals *)&initEffectEmitter)->f50)
#define OV_DC8 (*(s32 *)0x80246DC8)
#define OV_DD0 (((OvGlobals *)&initEffectEmitter)->f78)
#define OV_DD8 (((OvGlobals *)&initEffectEmitter)->f80)

/* Runs the pursuit state machine for a track actor: chases the player along the track, spawns the attack projectile, takes hit reactions, and drains the player meter when it connects. */ void updatePursuitTrackActor(Actor *arg0, ActorComp *arg1) {
    s32 dist;
    s16 step;
    Actor *spawned;
    s32 sfx;
    s32 dx, dz;
    s32 half, cur, rem;
    u8 *entry;
    s32 tmp;

    dist = getTrackDistanceToPlayer(arg1);
    if (arg0->state == 0x16) {
        if (dist >= 0xC9D && dist < 0xD64) {
            return;
        }
        arg0->state = 0x14;
    }

    step = stepActorTrack(arg0);
    if ((gCheatFlags < 0) && (gCheatFlags & 0x4000)) {
        freeActor(arg0);
        return;
    }

    switch (step) {
    case 0:
        break;
    case 0x11:
        OV_DA8 = 1;
        break;
    case 0x12:
        OV_DA8 = 0;
        break;
    case 0x16:
        spawned = spawnActor(arg1->x, arg1->y, arg1->z, 0x2C, 0x11);
        if (spawned != NULL) {
            spawned->comp->pair.y = arg1->pair.y;
            spawned->comp->pair.x = arg1->pair.x;
            spawned->comp->pair = arg1->pair;
            spawned->comp->meta = arg1->meta;
            spawned->comp->f108 = arg1->f108;
            updateMovingObject(0x17C, 0, spawned->comp);
            spawned->comp->x += spawned->comp->vx;
            spawned->comp->y += spawned->comp->vy;
            spawned->comp->z += spawned->comp->vz;
            spawned->comp->y -= 0x154;
            if ((playerInvulnTimer == 0) && (dist < 0xBB8)) {
                recordHitScore((s32)arg0, 8);
                OV_DC8 = 4;
                clearQueuedSfx();
                OV_DD0 = 0x14;
            }
        }
        break;
    default:
        if (arg0->state == 0x33) {
            arg0->state = 0x34;
            setActorTrack((s32)arg0, 0x11);
            stepActorTrack(arg0);
        } else if (arg0->state != 0x34) {
            if ((playerStatusFlags & 0x8000) || (playerEventSource->flags & 0x800)) {
                arg0->state = 0x33;
                setActorTrack((s32)arg0, 0x10);
                stepActorTrack(arg0);
                return;
            }
            if (dist < 0x12C) {
                arg0->state = 0x11;
                setActorTrack((s32)arg0, 7);
                stepActorTrack(arg0);
            } else if (arg1->meta->flags & 4) {
                arg0->state = 0x2D;
                playSfxAt(0x828E, NULL, NULL);
                setActorTrack((s32)arg0, 4);
                stepActorTrack(arg0);
                OV_DD8 = 6;
                return;
            } else if ((arg0->state == 0x22) && (dist >= 0x579)) {
                arg0->state = 0x25;
                setActorTrack((s32)arg0, 9);
                stepActorTrack(arg0);
            } else {
                arg0->state = 0x14;
                setActorTrack((s32)arg0, 2);
                stepActorTrack(arg0);
            }
        }
        break;
    }

    if (checkActorHitBoxes(arg0) != 0) {
        switch (arg0->state) {
        case 0x11:
        case 0x1D:
        case 0x22:
        case 0x25:
        case 0x33:
        case 0x34:
        case 0x35:
            break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        default:
            arg0->state = 0x22;
            setActorTrack((s32)arg0, 8);
            releaseSoundEmitterSlot(&arg1->sfxSlot);
            clearQueuedSfx();
            {
                u32 r = randomU32Next() & 3;
                if (r == 0) {
                    playSfxAt(0x5D, NULL, &arg1->x);
                } else if ((r >> 1) == 0) {
                    playSfxAt(0x5E, NULL, &arg1->x);
                } else {
                    playSfxAt(0x5F, NULL, &arg1->x);
                }
            }
            break;
        }
    }

    switch (arg0->state) {
    case 0x14:
        if (arg1->meta->flags & 4) {
            entry = (u8 *)(arg1->pair.y * 4 + trackPathTable);
            cur = arg1->pair.x;
            half = *(s32 *)(entry + *(s32 *)(entry + 4) + 8) / 2;
            rem = half - cur;
            updateTrackMotion(arg1, (rem * 0x5A) / half);
            if (cur > half) {
                updateTrackMotion(arg1, rem);
            }
        } else if (OV_DA0 == 0) {
            updateTrackMotion(arg1, ((dist * 0x28) / 3328) + 0x32);
        } else {
            updateTrackMotion(arg1, 0x3F);
        }
        moveActorTowardTarget(arg1);
        break;
    case 0x11:
        if (OV_DA8 != 0) {
            playerStatusFlags &= 0x8000;
            if ((playerStatusFlags == 0) && !(playerEventSource->flags & 0x800)) {
                noopPlayerFrameHandler(1);
                playSfxAt(0x18D, NULL, &arg1->x);
                playSfxAt(0x60, NULL, &arg1->x);
                playerMeter->vx += (playerAnchorNode->x - arg1->x) / 4;
                playerMeter->timer = 0x30;
                playerMeter->vz += (playerAnchorNode->z - arg1->z) / 4;
                recordHitScore(0, 0x200);
                D_80192278 = 0x64;
                OV_DC8 = 5;
                OV_DA0 = 1;
                OV_DD8 = 2;
                return;
            }
        }
        updateTrackMotion(arg1, dist - 0xC8);
        moveActorTowardTarget(arg1);
        break;
    case 0x1D:
        updateTrackMotion(arg1, 0x3C);
        arg1->y -= 0xF;
        break;
    }

    if (!(playerEventSource->flags & 0x800)) {
        if ((arg0->state == 0x25) || (arg0->state == 0x1D)) {
            if (dist >= 0xDC9) {
                updateTrackMotion(arg1, dist - 0xDC8);
                if (arg1->vy <= 0) {
                    arg1->y += arg1->vy;
                } else {
                    arg1->y -= 0xF;
                }
            }
        } else {
            if (dist >= 0xD01) {
                updateTrackMotion(arg1, dist - 0xD00);
                if (arg1->vy <= 0) {
                    arg1->y += arg1->vy;
                } else {
                    arg1->y -= 0xF;
                }
            }
        }
        if (dist < 0xC8) {
            updateTrackMotion(playerNode, 0xC8 - dist);
            if (tryAnchorStep() == 0) {
                prevPlayerMode = playerMode;
                playerMode = 7;
                playerIdleEnterHook();
            }
        }
    }

    switch (arg1->meta->flags & 0xF) {
    case 0:
        break;
    case 1:
        if (arg0->state != 0x1D) {
            arg0->state = 0x1D;
            setActorTrack((s32)arg0, 0xA);
            playSfxAt(0x61, NULL, NULL);
        }
        break;
    case 2:
        break;
    case 3:
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        break;
    case 8:
        break;
    }

    if (playerEventSource->flags & 2) {
        OV_DA0 = 9;
        playerStatusFlags |= 0x2000;
    }
    arg1->fA0 = 0;
}
