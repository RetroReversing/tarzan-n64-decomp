#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void freeActorWithLinkedFlag(void *);
s32 playSfxAt(s32, s32, void *);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 canPlayerCollect(void *);
s32 isActorNearTarget(void *, u16, s16, s32);
extern s32 hudScrollSteps;
extern u16 playerHurtType;
extern void *playerNode;
extern u16 pickupRange;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x10];
    s32 m4C;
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
typedef struct {
    char pad0[0x5];
    u8 m5;
} Rec_flags;
extern Rec_flags hudRowState;

/* Per-frame hazard actor: spins its data block and, when it touches the player and the hit check passes, plays a hurt sound for the player's hurt type, sets the hurt flag, spawns a burst and frees itself. Frees it when it leaves the play bounds. */ void updateHazardActor(void *arg0) {
    void *hazardData;

    hazardData = ((Rec_arg0 *)arg0)->m38;
    if (hazardData != NULL) {
        ((Rec_temp *)hazardData)->mA2 = (u16)((((Rec_temp *)hazardData)->mA2 + 0x38) & 0xFFF);
        if (isActorNearTarget(hazardData, pickupRange, ((Rec_pool *)playerNode)->m142, 0) != 0 && canPlayerCollect(arg0) != 0) {
            playSfxAt(0x107, 0, (u8 *)hazardData + 0x14);
            switch (playerHurtType) {
            case 2:
                playSfxAt(0x24B, 0, NULL);
                break;
            case 9:
                playSfxAt(0x24B, 0, NULL);
                break;
            case 6:
                playSfxAt(0x21F, 0, NULL);
                break;
            case 4:
            case 5:
                playSfxAt(0xCF, 0, NULL);
                break;
            case 1:
            case 7:
                playSfxAt(0x199, 0, NULL);
                break;
            }
            hudRowState.m5 = (u8)(hudRowState.m5 | ((Rec_arg0 *)arg0)->m4C);
            hudScrollSteps = 0x5A;
            spawnActor(((Rec_temp *)hazardData)->m14, ((Rec_temp *)hazardData)->m18, ((Rec_temp *)hazardData)->m1C, 0x15, 0x11);
            freeActorWithLinkedFlag(arg0);
            return;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

