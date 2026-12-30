#include "common_code_80240008.h"

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    u8 p0[0x18];
    s32 y;
} Sub18;

typedef struct {
    u8 p0[0x48];
    u16 st;
    u8 p4a[2];
    s32 vy;
} MainActor;

s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void releaseSoundEmitterSlot(void *);
s32 updateMovingObject(s32, s32, void *);
s16 stepActorTrack(void *);
s32 moveActorTowardTarget(void *);
void clearQueuedSfx(void);
s32 setActorTrack(s32, s32);
void updateTrackMotion(void *, s32);
void recordHitScore(s32, s32);
void *getNodeWorldPos(void *, u16, void *);
void *playSfxAt(s32, void *, void *);
u32 randomU32Next(void);
s32 *spawnActor(s32, s32, s32, u16, u16);
void updatePlayerMeterTrack(void *);

extern s32 ambientTriggered;
extern s32 D_80246DA8;
extern s32 D_80246DB8;
extern s32 D_80246DC4;
extern s32 ambientSoundMode;
extern s32 ambientStartDelay;
extern s32 * volatile trackPathTable;
extern u16 dialogInputFlags[];
extern u16 playerStatusFlags;
extern void *playerAnchorNode;
extern s32 D_80192218;
extern u16 playerInvulnTimer;
extern u16 playerMode;
extern void *playerNode;

static inline void copyTrackData(s32 *obj, void *src) {
    FIELD(FIELD(obj, void **, 0x38), s32 *, 0x110) = FIELD(src, s32 *, 0x110);
    FIELD(FIELD(obj, void **, 0x38), s32 *, 0x10C) = FIELD(src, s32 *, 0x10C);
    FIELD(FIELD(obj, void **, 0x38), Pair *, 0x10C) = FIELD(src, Pair *, 0x10C);
    FIELD(FIELD(obj, void **, 0x38), void **, 0x114) = FIELD(src, void **, 0x114);
    FIELD(FIELD(obj, void **, 0x38), s32 *, 0x108) = FIELD(src, s32 *, 0x108);
}

/* Per-frame update for an actor riding a track: runs its state machine (spawns, hit checks, sound on impact, rise and fall motion), steers the track toward the player's anchor, and pushes the player along when behind. */ void updateTrackActorState(MainActor *arg0, void *arg1) {
    s32 sp18[3];
    s32 sp28[3];
    s16 state;
    s32 dx;
    s32 dy;
    u32 r;
    s32 dist;
    s32 half;
    s32 rem;
    void *entry;

    findComponentByTag(arg0, 0x800);
    state = stepActorTrack(arg0);
    dx = FIELD(playerAnchorNode, s32 *, 8) - FIELD(arg1, s32 *, 0x14);
    dy = FIELD(playerAnchorNode, s32 *, 0xC) - FIELD(arg1, s32 *, 0x18);
    switch (state) {
    case 17:
        D_80246DA8 = 1;
        break;
    case 18:
        D_80246DA8 = 0;
        break;
    case 22: {
        s32 *spawned = spawnActor(FIELD(arg1, s32 *, 0x14), FIELD(arg1, s32 *, 0x18), FIELD(arg1, s32 *, 0x1C), 0x2C, 0x11);
        if (spawned != NULL) {
            copyTrackData(spawned, arg1);
            updateMovingObject(0x258, 0, FIELD(spawned, void **, 0x38));
            FIELD(FIELD(spawned, void **, 0x38), s32 *, 0x14) += FIELD(FIELD(spawned, void **, 0x38), s32 *, 0x54);
            FIELD(FIELD(spawned, void **, 0x38), s32 *, 0x1C) += FIELD(FIELD(spawned, void **, 0x38), s32 *, 0x5C);
            ((Sub18 *)FIELD(spawned, void **, 0x38))->y -= 0x154;
            if (playerInvulnTimer == 0 && playerMode != 0x31) {
                if (dy >= -0xC7 && D_80192218 == 0) {
                    recordHitScore((s32)arg0, 8);
                }
            }
        }
        break;
    }
    case 12: {
        s32 *obj;
        void *sub;
        getNodeWorldPos(arg1, 1, sp18);
        obj = spawnActor(sp18[0], sp18[1], sp18[2], 0x188, 0x11);
        if (obj == NULL) {
            freeActor(arg0);
            return;
        }
        sub = FIELD(obj, void **, 0x38);
        FIELD(obj, s32 *, 0x4C) = 0;
        FIELD(sub, s16 *, 0xA6) = 0;
        FIELD(sub, s16 *, 0xA0) = 0;
        FIELD(sub, s16 *, 0xA2) = 0x400;
        FIELD(sub, s16 *, 0xA4) = 0x400;
        copyTrackData(obj, arg1);
        updateMovingObject(0x17C, 0, FIELD(obj, void **, 0x38));
        break;
    }
    case 21: {
        s32 *obj;
        void *sub;
        getNodeWorldPos(arg1, 1, sp28);
        obj = spawnActor(sp28[0], sp28[1], sp28[2], 0x188, 0x11);
        if (obj == NULL) {
            freeActor(arg0);
            return;
        }
        sub = FIELD(obj, void **, 0x38);
        FIELD(obj, s32 *, 0x4C) = 1;
        FIELD(sub, s16 *, 0xA6) = 1;
        FIELD(sub, s16 *, 0xA0) = 0;
        FIELD(sub, s16 *, 0xA2) = 0x400;
        FIELD(sub, s16 *, 0xA4) = 0x400;
        copyTrackData(obj, arg1);
        updateMovingObject(0x17C, 0, FIELD(obj, void **, 0x38));
        break;
    }
    case 0:
        break;
    default:
        switch (arg0->st) {
        case 0x33:
            arg0->st = 0x34;
            setActorTrack((s32)arg0, 0x11);
            break;
        case 0x34:
            if (!(playerStatusFlags & 0x8000)) {
                arg0->st = 0x35;
                setActorTrack((s32)arg0, 0x12);
            }
            break;
        default:
            updatePlayerMeterTrack(arg0);
            break;
        }
        stepActorTrack(arg0);
        break;
    }

    switch (arg0->st) {
    case 0x33:
    case 0x34:
    case 0x35:
        if (!(playerStatusFlags & 0x8000)) {
            if (checkActorHitBoxes(arg0) != 0) {
                releaseSoundEmitterSlot((u8 *)arg1 + 0x104);
                clearQueuedSfx();
                if (FIELD(arg1, s32 *, 0x10C) >= 0x15F) {
                    r = randomU32Next() & 3;
                    if (r == 0) {
                        playSfxAt(0x65, NULL, (u8 *)arg1 + 0x14);
                    } else if ((r >> 1) == 0) {
                        playSfxAt(0x66, NULL, (u8 *)arg1 + 0x14);
                    } else {
                        playSfxAt(0x67, NULL, (u8 *)arg1 + 0x14);
                    }
                    D_80246DB8 += 1;
                    arg0->st = 0x22;
                    setActorTrack((s32)arg0, 0x15);
                    if (D_80246DB8 & 1) {
                        ambientSoundMode = 7;
                        ambientStartDelay = 0x1E;
                    }
                } else {
                    arg0->st = 0x36;
                    setActorTrack((s32)arg0, 0x16);
                    arg0->vy = -0x50;
                    D_80246DC4 = 0x28;
                }
            }
        } else if (FIELD(arg1, u16 *, 0xC) == 0xED) {
            playSfxAt(0x58, (u8 *)arg1 + 0x104, (u8 *)arg1 + 0x14);
        }
        break;
    case 0x14:
        checkActorHitBoxes(arg0);
        if (FIELD(FIELD(arg1, void **, 0x114), s32 *, 0x14) & 4) {
            entry = (u8 *)(FIELD(arg1, s32 *, 0x110) * 4) + (u32)trackPathTable;
            dist = FIELD(arg1, s32 *, 0x10C);
            half = FIELD((u8 *)entry + FIELD(entry, s32 *, 4), s32 *, 8) / 2;
            rem = half - dist;
            updateTrackMotion(arg1, (rem * 0x5A) / half);
            if (half < dist) {
                updateTrackMotion(arg1, rem);
            }
        } else {
            if (ambientTriggered == 0) {
                updateTrackMotion(arg1, ((dx * 0x28) / 3328) + 0x32);
            } else {
                updateTrackMotion(arg1, 0x3F);
            }
        }
        moveActorTowardTarget(arg1);
        break;
    case 0x36: {
        s32 vy;
        FIELD(arg1, s32 *, 0x14) -= 0x18;
        vy = arg0->vy + 6;
        arg0->vy = vy;
        D_80246DC4 -= 1;
        ((Sub18 *)arg1)->y += vy;
        if (D_80246DC4 <= 0) {
            dialogInputFlags[0] |= 0x8001;
        }
        break;
    }
    case 0x22:
        if ((D_80246DA8 != 0) && !(D_80246DB8 & 1)) {
            updateTrackMotion(arg1, -0x44);
        }
        /* fallthrough */
    default:
        checkActorHitBoxes(arg0);
        break;
    case 0x30:
    case 0x31:
        if ((D_80246DA8 != 0) && (playerInvulnTimer == 0)) {
            if (dx < 0x227) {
                recordHitScore((s32)arg0, 0x100A);
                D_80246DA8 = 0;
            }
        }
        break;
    }

    if (dx < 0xFA) {
        updateTrackMotion(playerNode, 0xFA - dx);
    }
}
