#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_m10;

typedef struct {
    char pad0[0x10];
    Rec_m10 *m10;
} Rec_m34;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x28];
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x5A];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0x60];
    s32 m108;
    char pad10C[0x26];
    u16 m132;
} Rec_s0;

typedef struct {
    char pad0[0x108];
    s32 m108;
} Rec_D_801921C8;

typedef struct {
    char pad0[0x10];
    s16 m10;
    char pad12[0x2];
    s16 m14;
} Rec_s2;

typedef struct {
    char pad0[0x34];
    Rec_m34 *m34;
    Rec_s0 *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x2];
    s16 m48;
    char pad4A[0x2];
    s32 m4C;
    s32 m50;
} Rec_arg0;

typedef struct {
    s16 m0;
    s16 m2;
} SinCos;

void *spawnComponent(Rec_arg0 *, s32, u32);
void updateMovingObject(s32, s32, Rec_s0 *);
void freeActor(Rec_arg0 *);

extern SinCos angleCosTable[];
extern s32 assetBlockBase;
extern Rec_D_801921C8 *playerNode;

/* Per-frame update for an actor that can be carried by the player: sets its carry velocity from the angle table when the player is riding it, then frees the actor when its free flag is set. */ void updateCarriedActor(Rec_arg0 *arg0) {
    Rec_m34 *linkData;
    Rec_s0 *movingObj;
    Rec_s2 *component;

    linkData = arg0->m34;
    if (linkData != NULL) {
        arg0->m50 = linkData->m10->m8;
    }
 else {
        arg0->m50 = 0;
    }
    movingObj = arg0->m38;
    if (movingObj != NULL) {
        component = spawnComponent(arg0, 0x18, 0x80000058);
        if (component != NULL) {
            if ((movingObj->m108 == 1) && (playerNode->m108 == movingObj->m108)) {
                updateMovingObject(0, 0, movingObj);
                movingObj->mA2 = movingObj->m132 ^ 0x800;
                component->m10 = 0;
            }
 else {
                component->m10 = arg0->m50;
                arg0->m50 = 0;
            }
            arg0->m4C = 0x3C;
            movingObj->mC = 0x2009;
            movingObj->m10 = assetBlockBase + 0x57C;
            arg0->m48 = 1;
            movingObj->mA6 = 1;
            {
                SinCos *angleEntry = angleCosTable;
                s32 angleIndex = movingObj->m132 ^ 0x800;
                u16 angleValue = angleIndex;
                angleIndex += 0x400;
                angleIndex &= 0xFFF;
                movingObj->mA2 = angleValue;
                component->m14 = angleValue;
                movingObj->m3C = (arg0->m50 * angleEntry[angleIndex].m2) >> 12;
                movingObj->m44 = (arg0->m50 * angleEntry[angleIndex].m0) >> 12;
            }
        }
    }
    if (arg0->m44 & 1) {
        freeActor(arg0);
    }
}


