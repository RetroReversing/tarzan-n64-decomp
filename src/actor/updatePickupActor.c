#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    struct Obj *mC;
    struct Obj *m10;
    u8 pad14[6];
    u16 m1A;
    u8 pad1C[0xC];
    s32 m28;
    void (*m2C)(struct Obj *);
    u8 pad30[4];
    struct Obj *m34;
    struct Obj *m38;
    u8 pad3C[6];
    u16 m42;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *m60;
    s32 m64;
    s32 m68;
} Node;
extern s32 timeBonusTier;
extern s32 bcdRaceTimer;
extern s32 dialOverrideFrames;
extern s32 dialOverrideValue;
extern s32 pickupSfxCooldown;
extern u16 dialValueA;
extern u16 dialValueB;
extern u16 dialValueC;
extern u16 playerHurtType;
extern s32 playerNode;
extern u16 pickupRange;
extern u16 collectedFlags;
s32 freeActor();
void freeActorWithLinkedFlag();
s32 isActorOutOfBounds();
s32 updateBouncingActor();
s32 playSfxAt();
s32 spawnActor();
s32 canPlayerCollect();
s32 isActorNearTarget();
extern s8 timerFrameRate;
extern u16 timeBonusTable[];

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x82];
    u16 mA2;
} PickupTargetRec;
typedef struct {
    char pad0[0x4C];
    u32 m4C;
} PickupActorRec;
typedef struct {
    char pad0[0x142];
    s16 m142;
} PlayerNodeRec;

/* Advances a pickup's target, collects the pickup when the player is in range (granting dial, time or flag rewards), and frees the actor; otherwise runs its bounce and out-of-bounds checks. */
void updatePickupActor(Obj *actor) {
    s32 var_a0;
    Obj *target;
    u32 b0, b1, b2;
    s32 c0, c1, c2;

    target = actor->m38;
    if (target != NULL) {
        (((PickupTargetRec *) target)->mA2) = (u16) (((((PickupTargetRec *) target)->mA2) + 0x38) & 0xFFF);
        if (((((PickupActorRec *) actor)->m4C) == 0xA) && (collectedFlags & 0x10)) {
            freeActorWithLinkedFlag(actor);
            return;
        }
        if ((isActorNearTarget(target, pickupRange, (((PlayerNodeRec *) playerNode)->m142), 0) != 0) && (canPlayerCollect(actor) != 0)) {
            switch (((PickupActorRec *) actor)->m4C) {
            case 0:
                dialOverrideValue = 3;
                dialOverrideFrames = 0x3C;
                collectedFlags |= 4;
                {
                    u16 *p = &dialValueC;
                    *p += 5;
                }
                if (pickupSfxCooldown == 0) {
                    if (playerHurtType == 2) { playSfxAt(0x24D, 0, 0); } else { playSfxAt(0x19B, 0, 0); }
                }
                break;
            case 1:
                dialOverrideValue = 2;
                dialOverrideFrames = 0x3C;
                collectedFlags |= 2;
                {
                    u16 *p = &dialValueB;
                    *p += 5;
                }
                if (pickupSfxCooldown == 0) {
                    switch (playerHurtType) { case 2: case 9: playSfxAt(0x24D, 0, 0); break; default: playSfxAt(0x19B, 0, 0); break; }
                }
                break;
            case 2:
                {
                    u16 *p;
                    u16 t;
                    do {
                        p = &dialValueA;
                    } while (0);
                    t = *p;
                    dialOverrideValue = 1;
                    dialOverrideFrames = 0x3C;
                    collectedFlags |= 1;
                    *p = ++t;
                }
                if (pickupSfxCooldown == 0) {
                    if (playerHurtType == 2) { playSfxAt(0x24D, 0, 0); } else { playSfxAt(0x19B, 0, 0); }
                }
                break;
            case 10:
                collectedFlags |= 0x10;
                if (playerHurtType == 2) { playSfxAt(0x24C, 0, 0); } else { playSfxAt(0x19A, 0, 0); }
                break;
            case 20:
                playSfxAt(0x42, 0, 0);
                {
                    u32 m, h;
                    s32 s;
                    u16 add;
                    u32 t;
                    u8 ab1;
                    do { add = timeBonusTable[timeBonusTier]; t = bcdRaceTimer; } while (0);
                    m = (t >> 8);
                    h = (t >> 16);
                    t &= 0xFF;
                    s = ((t >> 4) * 10) + (t & 0xF);
                    { u32 t1 = (u8)m; m = ((t1 >> 4) * 10) + (t1 & 0xF); }
                    { u32 t2 = (u8)h; h = ((t2 >> 4) * 10) + (t2 & 0xF); }
                    do { { u32 ab0 = add & 0xFF; s += ((ab0 >> 4) * 10) + (ab0 & 0xF); if (s > timerFrameRate) { m++; s -= timerFrameRate; } } } while (0);
                    ab1 = add >> 8;
                    m += ((ab1 >> 4) * 10) + (ab1 & 0xF);
                    if ((s32)m >= 60) {
                        h++;
                        m -= 60;
                    }
                    if ((s32)h >= 60) {
                        h -= 60;
                    }
                    ab1 = ((s / 10) * 16) + (s % 10);
                    m = (((s32)m / 10) * 16) + ((s32)m % 10);
                    h = (((s32)h / 10) * 16) + ((s32)h % 10);
                    bcdRaceTimer = ((h & 0xFF) << 16) + ((m & 0xFF) << 8) + (ab1 & 0xFF);
                }
                break;
            }
            pickupSfxCooldown = 0x28;
            spawnActor((((PickupTargetRec *) target)->m14), (((PickupTargetRec *) target)->m18), (((PickupTargetRec *) target)->m1C), 0x15, 17);
            freeActorWithLinkedFlag(actor);
            return;
        }
    }
    if ((updateBouncingActor(actor) != 0) || (isActorOutOfBounds(actor) != 0)) {
        freeActor(actor);
    }
}

