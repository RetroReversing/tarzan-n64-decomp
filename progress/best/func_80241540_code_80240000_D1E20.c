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
extern u8 func_80246B34_code_80240000[];
extern s32 func_80246B84_code_80240000_112060;
extern s32 func_80246B9C_code_80240000_112060;
extern s32 func_80246BA8_code_80240000_F2B90;

u32 Rand_Range(u32);
s32 freeActor(Obj7308 *);
Node2C *spawnComponent(Obj7308 *, s32, s32);
E9FCRes *initTaggedComponent(Obj7308 *, void *);

void func_80241540_code_80240000_D1E20(Obj7308 *enemy) {
    Data10 *params = NULL;
    s32 attackType = 0;
    E9FCRes *res;
    Sub38 *state;
    Node2C *effect;
    s32 roll;

    if (enemy->m34 != NULL) {
        params = enemy->m34->m10;
        if (params != NULL) {
            attackType = params->m04;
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

    state = enemy->m38;
    enemy->m4A = 0;
    if (state == NULL) {
        return;
    }

    switch (attackType) {
    case 0:
        state->m10 = assetBlockBase + 0x948;
        res = initTaggedComponent(enemy, &func_80246B84_code_80240000_112060);
        break;
    case 1:
        state->m10 = assetBlockBase + 0x948;
        res = initTaggedComponent(enemy, &func_80246B84_code_80240000_112060);
        state->m70 = 2;
        state->m0E |= 0x200;
        break;
    case 3:
        state->m10 = assetBlockBase + 0x870;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x5C);
        state->m70 = 2;
        state->m0E |= 0x200;
        break;
    case 4:
        state->m10 = assetBlockBase + 0x8DC;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x44);
        enemy->m4A |= 0x10;
        break;
    case 6:
        state->m10 = assetBlockBase + 0x8DC;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x44);
        enemy->m4A |= 0x10;
        state->m70 = 2;
        state->m0E |= 0x200;
        break;
    case 7:
        state->m10 = assetBlockBase + 0x8DC;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x44);
        enemy->m4A |= 0x10;
        state->m70 = 3;
        state->m0E |= 0x200;
        break;
    case 5:
        state->m10 = assetBlockBase + 0x9B4;
        res = initTaggedComponent(enemy, &func_80246B9C_code_80240000_112060);
        enemy->m4A |= 0x10;
        break;
    case 0x10:
        state->m10 = assetBlockBase + 0xAF8;
        res = initTaggedComponent(enemy, &func_80246BA8_code_80240000_F2B90);
        enemy->m4A |= 0x10;
        break;
    case 0x11:
        state->m10 = assetBlockBase + 0xA20;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x80);
        break;
    default:
        state->m10 = assetBlockBase + 0x870;
        res = initTaggedComponent(enemy, func_80246B34_code_80240000 + 0x5C);
        break;
    }

    state->mA6 = 2;
    state->m40 = 0;

    do { if (res != NULL) {
        if (attackType == 0x10) {
            roll = Rand_Range(16);
            res->m16 = roll;
            if ((s16)roll >= 8) {
                res->m16 = roll + 2;
            }
        } else if (attackType != 0x11) {
            roll = Rand_Range(8);
            res->m16 = roll;
            if ((s16)roll >= 5) {
                res->m16 = roll + 2;
            }
        }

        effect = spawnComponent(enemy, 0x2C, 0x10000000);
        if (effect != NULL) {
            effect->m1C = 0x3E8;
            effect->m14 = 0x10;
            effect->m20 = attackType;
            effect->m0C = 0;
            effect->m10 = 0;
            effect->m12 = 1;
            effect->m16 = 0;
            effect->m18 = 0;
            effect->m28 = 0;
            effect->m22 = 0xFA;
            effect->m24 = 0;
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

            effect->m1C = 0x3E8;
            if (params != NULL) {
                effect->m14 = params->m08;
                effect->m1C = params->m0C;
                if (params->m0C == 0) {
                    effect->m1C = 0x3E8;
                }
                if (params->m0C == 1) {
                    effect->m1C = 0x186A0;
                }
            }
            if (effect->m14 == 0) {
                effect->m14 = 0x10;
            }
            return;
        }
    }
    } while (0);
    freeActor(enemy);
}
