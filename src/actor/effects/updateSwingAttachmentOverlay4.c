#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x1C];
    Vec3i vel;
    u8 pad48[0x58];
    s16 swingAngle;
    u8 padA2[0x62];
    void *sfxHandle;
} SwingerState;

typedef struct {
    u8 pad0[0x4A];
    u16 hookFlags;
    u8 pad4C[0x4];
    s32 releaseTimer;
} HookState;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
} HookBody;

typedef struct {
    u8 pad0[0x38];
    HookBody *hookBody;
} HookActor;

typedef struct {
    u8 pad0[0x20];
    u16 compType;
    u8 pad22[0x6];
    HookActor *hookActor;
} HookComp;

typedef struct {
    u8 pad0[0x0C];
    s32 stepX;
    s32 m10;
    s32 stepZ;
    u16 stepCount;
    u8 pad1A[0x2];
    s32 projState;
    s8 projFlag;
} ProjectileComp;

typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} ActorNode;

typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} AnchorNode;

u32 Rand_Range(u32);
s32 freeActor(void *);
ProjectileComp *spawnComponent(void *, s32, s32);
HookComp *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, Vec3i *);
HookActor *spawnActor(s32, s32, s32, s32, s32);
extern s32 angleCosTable[];
extern ActorNode *playerNode;
extern AnchorNode *playerAnchorNode;

/* Swings an attached hook: eases its angle and spring offset toward the player's distance, spawns the hook actor when it is released, and fires a projectile toward the player once close enough. */
void updateSwingAttachmentOverlay4(HookState *attachment, SwingerState *swinger) {
    HookComp *attachComp;
    s32 playerDist;
    s32 springTarget;
    s32 swingTarget;
    Vec3i spawnPos;
    Vec3i targetPos;
    s32 flightSteps;
    ProjectileComp *projectile;

    attachComp = findComponentByTag(attachment, 0x10000000);
    springTarget = 0;
    if (attachComp != NULL) {
        spawnPos.x = swinger->pos.x - playerAnchorNode->pos.x;
        spawnPos.y = 0;
        spawnPos.z = swinger->pos.z - playerAnchorNode->pos.z;
        swingTarget = 0;
        playerDist = intSqrt(spawnPos.x * spawnPos.x + spawnPos.z * spawnPos.z) >> 6;
        if (playerDist < 0x200 && (attachment->hookFlags & 0x100)) {
            springTarget = angleCosTable[(playerDist * 2) & 0xFFF] >> 20;
            if (attachment->releaseTimer > 0) {
                swingTarget = ~(playerDist * 2) & 0xFFF;
            } else {
                swingTarget = playerDist * 2;
            }
        }
        swinger->swingAngle += ((swingTarget - swinger->swingAngle) << 20) >> 23;
        swinger->vel.y += (springTarget - swinger->vel.y) >> 3;
        if (attachment->hookFlags & 0x100) {
            attachComp->hookActor->hookBody->pos = swinger->pos;
            attachComp->hookActor->hookBody->pos.y += swinger->vel.y + 0x28;
        } else if (attachment->hookFlags & 0x80) {
            attachment->hookFlags &= ~0x80;
            attachComp->hookActor = spawnActor(swinger->pos.x, swinger->pos.y, swinger->pos.z, 0x1B, 0x11);
            if (attachComp->hookActor != NULL) {
                attachment->hookFlags |= 0x100;
            }
        }
        if (playerDist < 0x64 && attachment->releaseTimer <= 0 && (attachment->hookFlags & 0x100)) {
            if (attachComp->compType == 0x10) {
                playSfxAt(0x8E, &swinger->sfxHandle, &swinger->pos);
            }
            attachment->releaseTimer = Rand_Range(30) + 50;
            spawnPos.x = swinger->pos.x + swinger->vel.x;
            spawnPos.y = swinger->pos.y + swinger->vel.y;
            spawnPos.z = swinger->pos.z + swinger->vel.z;
            targetPos.x = playerAnchorNode->pos.x + playerNode->pos.x;
            targetPos.y = playerAnchorNode->pos.y + playerNode->pos.y;
            targetPos.z = playerAnchorNode->pos.z + playerNode->pos.z;
            flightSteps = (intSqrt((targetPos.y - spawnPos.y) / 3) >> 6) + 1;
            if (flightSteps >= 6) {
                projectile = spawnComponent(attachComp->hookActor, 0x9C, 0x10000000);
                if (projectile != NULL) {
                    projectile->projState = 6;
                    projectile->projFlag = 0;
                    projectile->m10 = 0;
                    projectile->stepCount = flightSteps;
                    projectile->stepX = (spawnPos.x - targetPos.x) / (u16)flightSteps;
                    projectile->stepZ = (spawnPos.z - targetPos.z) / projectile->stepCount;
                } else {
                    freeActor(attachComp->hookActor);
                    attachComp->hookActor = NULL;
                }
                attachment->hookFlags &= ~0x180;
            }
        } else {
            attachment->releaseTimer--;
        }
    }
}
