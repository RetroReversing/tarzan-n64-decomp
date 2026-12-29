#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x14];
    Vec3i pos;
    u8 pad20[0x34];
    Vec3i vel;
    u8 pad60[0x15];
    u8 dir;
    u8 pad76[0x2A];
    s16 pitch;
    u16 yaw;
    u8 padA4[0x8C];
    u16 unk130;
    u16 unk132;
    u8 pad134[0x8];
    s32 flags;
} Comp;

typedef struct {
    u8 pad00[0x38];
    Comp *comp;
    u8 pad3C[0xC];
    u16 state;
    u8 pad4A[0x6];
    s32 timer;
} Actor;

typedef struct {
    u8 pad00[0xC];
    s32 y;
} Anchor;

s32 freeActor(Actor *);
s32 updateMovingObject(s32, s32, Comp *);
s16 stepActorTrack(Actor *);
s32 checkActorHitBoxes(Actor *);
s32 actorDistSqToCamera(Actor *);
s32 setActorTrack(Actor *, s32);
void recordHitScore(Actor *, s32);
s32 isActorOutOfBounds(Actor *);
void *playSfxAt(s32, void **, Vec3i *);
u32 randomU32Next(void);

extern Anchor *playerAnchorNode;
extern u16 playerInvulnTimer;
extern s32 swoopSavedState;
extern s32 swoopSfxTimer;

/* Per-frame update for a swooping enemy: plays random flutter sounds, swoops at the player when close,
 * moves and turns while in the swoop states, then resumes its saved state and frees itself when out of bounds. */
void updateSwoopingEnemy(Actor *enemy) {
    Comp *component;

    component = enemy->comp;
    checkActorHitBoxes(enemy);
    if (swoopSfxTimer > 0) {
        swoopSfxTimer--;
    } else if ((randomU32Next() & 0xF) == 0) {
        switch (randomU32Next() & 3) {
        case 1:
            playSfxAt(0x76, NULL, &component->pos);
            break;
        case 2:
            playSfxAt(0x77, NULL, &component->pos);
            break;
        case 3:
            playSfxAt(0x78, NULL, &component->pos);
            break;
        case 4:
            playSfxAt(0x79, NULL, &component->pos);
            break;
        }
        swoopSfxTimer = 0xF;
    }
    if ((enemy->state != 0x2B) && (playerInvulnTimer == 0)) {
        if ((actorDistSqToCamera(enemy) <= 0x33A8F) && ((component->pos.y - playerAnchorNode->y) < 0x64)) {
            swoopSavedState = enemy->state;
            enemy->state = 0x2B;
            setActorTrack(enemy, 1);
            recordHitScore(enemy, 0x1008);
        }
    }
    switch (enemy->state) {
    case 0x15:
        updateMovingObject(!component->dir ? 10 : -10, 0, component);
        component->pos.x += component->vel.x;
        component->pos.y += component->vel.y;
        component->pos.z += component->vel.z;
        component->yaw = component->unk132;
        if (component->dir) {
            component->pitch = (component->unk130 - 0x400) & 0xFFF;
        } else {
            component->yaw ^= 0x800;
            component->pitch = (0x400 - component->unk130) & 0xFFF;
        }
        if (component->flags & 2) {
            enemy->state = 0x29;
            enemy->timer = 0x80;
        }
        break;
    case 0x29:
        component->yaw += 0x10;
        enemy->timer--;
        if (enemy->timer == 0) {
            enemy->state = 0x15;
            component->dir = ~component->dir;
        }
        break;
    }
    if (stepActorTrack(enemy) && (enemy->state == 0x2B)) {
        enemy->state = swoopSavedState;
        setActorTrack(enemy, 0);
    }
    if (isActorOutOfBounds(enemy)) {
        freeActor(enemy);
    }
}

