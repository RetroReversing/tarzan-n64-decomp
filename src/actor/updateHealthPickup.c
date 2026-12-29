#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void freeActorWithLinkedFlag(void *);
s32 playSfxAt(s32, s32, s32);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 canPlayerCollect(void *);
s32 isActorNearTarget(void *, u16, s16, s32);
s32 updateBouncingActor(void *);
extern s32 timeBonusTier;
extern s16 D_80173750[];
extern s16 D_80173756[];
extern s32 D_80190844;
extern u16 playerMaxHealth;
extern u16 playerHurtType;
extern u16 playerHealth;
extern void *playerNode;
extern u16 pickupRange;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xE];
    u16 m4A;
} Rec_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x82];
    u16 mA2;
} Rec_temp;
typedef struct {
    char pad0[0x142];
    s16 m142;
} Rec_pool;

/* Checks whether the player touches this pickup's linked actor. On a hit it adds health from the score-tier table (capped at the max), plays a sound and frees the pickup; otherwise it frees the pickup once it bounces out of bounds. */ void updateHealthPickup(void *arg0) {
    u16 newHealth;
    void *linkedActor;

    linkedActor = ((Rec_arg0 *)arg0)->m38;
    if (linkedActor != NULL) {
        ((Rec_temp *)linkedActor)->mA2 = (u16)((((Rec_temp *)linkedActor)->mA2 + 0x38) & 0xFFF);
        if (isActorNearTarget(linkedActor, pickupRange, ((Rec_pool *)playerNode)->m142, 0) != 0
            && canPlayerCollect(arg0) != 0) {
            if (D_80190844 == 0) {
                D_80190844 = 0x28;
                switch (playerHurtType) {
                case 2:
                    playSfxAt(0x24A, 0, 0);
                    break;
                case 9:
                    playSfxAt(0x24A, 0, 0);
                    break;
                case 6:
                    playSfxAt(0x21E, 0, 0);
                    break;
                case 4:
                case 5:
                    playSfxAt(0xCE, 0, 0);
                    break;
                case 1:
                case 3:
                case 7:
                case 8:
                default:
                    playSfxAt(0x198, 0, 0);
                    break;
                }
            }
            if (((Rec_arg0 *)arg0)->m4A != 0) {
                newHealth = playerHealth + *(u16 *)((char *)D_80173756 + timeBonusTier * 2);
            } else {
                newHealth = playerHealth + *(u16 *)((char *)D_80173750 + timeBonusTier * 2);
            }
            playerHealth = newHealth;
            if (*(s16 *)&playerHealth > (s32)playerMaxHealth) {
                playerHealth = playerMaxHealth;
            }
            spawnActor(((Rec_temp *)linkedActor)->m14, ((Rec_temp *)linkedActor)->m18 - 0xB4, ((Rec_temp *)linkedActor)->m1C, 0x15, 0x11);
            freeActorWithLinkedFlag(arg0);
            return;
        }
    }
    if (updateBouncingActor(arg0) != 0 || isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

