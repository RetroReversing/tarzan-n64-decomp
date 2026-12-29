#include "common_code_80240000_112060.h"

/* identical to enemySetupAttack (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x2];
    u16 m02;
    s32 m04;
    s32 m08;
    s32 m0C;
} Data10;

typedef struct {
    u8 pad0[0x10];
    Data10 *m10;
} Sub34;

typedef struct {
    u8 pad0[0xE];
    u16 m0E;
    s32 m10;
    u8 pad14[0x2C];
    s32 m40;
    u8 pad44[0x2C];
    s32 m70;
    u8 pad74[0x32];
    s16 mA6;
} Sub38;

typedef struct {
    u8 pad0[0x34];
    Sub34 *m34;
    Sub38 *m38;
    u8 pad3C[0xC];
    s16 m48;
    u16 m4A;
    s32 m4C;
} Obj7308;

typedef struct {
    u8 pad0[0xC];
    s32 m0C;
    s16 m10;
    s16 m12;
    u16 m14;
    s16 m16;
    s16 m18;
    u8 pad1A[2];
    s32 m1C;
    s16 m20;
    s16 m22;
    s32 m24;
    s32 m28;
} Node2C;

typedef struct {
    u8 pad0[0x16];
    s16 m16;
} E9FCRes;

extern s32 assetBlockBase;
extern s32 D_8024925C;
extern s32 D_80249268;
extern s32 D_80249274;
extern s32 D_80249280;
extern s32 func_8024928C;
extern s32 D_80249298;

u32 Rand_Range(u32);
s32 freeActor(Obj7308 *);
Node2C *spawnComponent(Obj7308 *, s32, s32);
E9FCRes *initTaggedComponent(Obj7308 *, s32 *);

/* Picks an attack variant from the enemy's data table, sets its animation and state, and spawns the attack effect actor; frees the enemy if no actor is free. */ void enemyStartAttack(Obj7308 *enemy) {
    Data10 *attackData = NULL;
    s32 attackType = 0;
    E9FCRes *animEntry;
    Sub38 *attackState;
    Node2C *effectActor;
    s32 rnd;

    if (enemy->m34 != NULL) {
        attackData = enemy->m34->m10;
        if (attackData != NULL) {
            attackType = attackData->m04;
        }
    }

    switch (attackType) {
    case 0x61:
        attackType = Rand_Range(4);
        break;
    case 0x62:
        attackType = Rand_Range(4) + 4;
        break;
    case 0x63:
        attackType = Rand_Range(8);
        break;
    }

    attackState = enemy->m38;
    enemy->m4A = 0;
    if (attackState == NULL) {
        return;
    }

    switch (attackType) {
    case 0:
        attackState->m10 = assetBlockBase + 0x948;
        animEntry = initTaggedComponent(enemy, &D_80249268);
        break;
    case 1:
        attackState->m10 = assetBlockBase + 0x948;
        animEntry = initTaggedComponent(enemy, &D_80249268);
        attackState->m70 = 2;
        attackState->m0E |= 0x200;
        break;
    case 3:
        attackState->m10 = assetBlockBase + 0x870;
        animEntry = initTaggedComponent(enemy, &D_80249274);
        attackState->m70 = 2;
        attackState->m0E |= 0x200;
        break;
    case 4:
        attackState->m10 = assetBlockBase + 0x8DC;
        animEntry = initTaggedComponent(enemy, &D_8024925C);
        enemy->m4A |= 0x10;
        break;
    case 6:
        attackState->m10 = assetBlockBase + 0x8DC;
        animEntry = initTaggedComponent(enemy, &D_8024925C);
        enemy->m4A |= 0x10;
        attackState->m70 = 2;
        attackState->m0E |= 0x200;
        break;
    case 7:
        attackState->m10 = assetBlockBase + 0x8DC;
        animEntry = initTaggedComponent(enemy, &D_8024925C);
        enemy->m4A |= 0x10;
        attackState->m70 = 3;
        attackState->m0E |= 0x200;
        break;
    case 5:
        attackState->m10 = assetBlockBase + 0x9B4;
        animEntry = initTaggedComponent(enemy, &D_80249280);
        enemy->m4A |= 0x10;
        break;
    case 0x10:
        attackState->m10 = assetBlockBase + 0xAF8;
        animEntry = initTaggedComponent(enemy, &func_8024928C);
        enemy->m4A |= 0x10;
        break;
    case 0x11:
        attackState->m10 = assetBlockBase + 0xA20;
        animEntry = initTaggedComponent(enemy, &D_80249298);
        break;
    default:
        attackState->m10 = assetBlockBase + 0x870;
        animEntry = initTaggedComponent(enemy, &D_80249274);
        break;
    }

    attackState->mA6 = 2;
    attackState->m40 = 0;

    do { if (animEntry != NULL) {
        if (attackType == 0x10) {
            rnd = Rand_Range(16);
            animEntry->m16 = rnd;
            if ((s16)rnd >= 8) {
                animEntry->m16 = rnd + 2;
            }
        } else if (attackType != 0x11) {
            rnd = Rand_Range(8);
            animEntry->m16 = rnd;
            if ((s16)rnd >= 5) {
                animEntry->m16 = rnd + 2;
            }
        }

        effectActor = spawnComponent(enemy, 0x2C, 0x10000000);
        if (effectActor != NULL) {
            effectActor->m1C = 0x3E8;
            effectActor->m14 = 0x10;
            effectActor->m20 = attackType;
            effectActor->m0C = 0;
            effectActor->m10 = 0;
            effectActor->m12 = 1;
            effectActor->m16 = 0;
            effectActor->m18 = 0;
            effectActor->m28 = 0;
            effectActor->m22 = 0xFA;
            effectActor->m24 = 0;
            enemy->m48 = 1;
            enemy->m4C = 0;

            if (enemy->m34 != NULL) {
                if (enemy->m34->m10->m02 & 0x100) {
                    enemy->m4A |= 8;
                }
                if (enemy->m34->m10->m02 & 0x20) {
                    enemy->m4A |= 0x200;
                }
                if (enemy->m34->m10->m02 & 0x40) {
                    enemy->m4A |= 0x20;
                }
            }

            effectActor->m1C = 0x3E8;
            if (attackData != NULL) {
                effectActor->m14 = attackData->m08;
                effectActor->m1C = attackData->m0C;
                if (attackData->m0C == 0) {
                    effectActor->m1C = 0x3E8;
                }
                if (attackData->m0C == 1) {
                    effectActor->m1C = 0x186A0;
                }
            }
            if (effectActor->m14 == 0) {
                effectActor->m14 = 0x10;
            }
            return;
        }
    } } while (0);
    freeActor(enemy);
}
