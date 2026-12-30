/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 p2; s32 m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14; s16 m16; } B_;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;
extern u16 playerMode;
extern s16 playerAnimId;
extern s32 playerNode;
extern s32 playerHurtActive;
extern s32 D_8019223C;
extern B_ *D_802365D4;
extern s32 hitSoundEmitterSlot;
extern u16 prevPlayerMode;
extern s32 D_80236738;
extern s32 D_8023673C;
extern s32 D_80236740;
void func_80234DB0_code_80232008();
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void releaseSoundEmitterSlot(s32 *emitterSlot);
s32 func_8016DF24_code_8015C000();
s32 func_801701DC_code_8015C000();
s32 func_80171928_code_8015C000();
s32 func_8023506C_code_80232008();
s32 func_802351E0_code_80232008();
s32 func_802352F8_code_80232008();
extern s32 D_80192244;
extern s32 (*D_8023658C)(s32);
extern s32 (*D_80236594)(s32);
extern s32 (*D_8023659C)(s32);
extern s32 (*D_802365BC)(s32);
extern s32 playerAnimScript;
extern s32 playerAnimScript;
extern s32 playerAnimScript;
extern s32 D_80236604;
extern s32 D_802365FC;
extern s32 playerSpeed;

typedef struct {
    char pad0[0x114];
    void *m114;
} Rec_func_8023541C_code_80232008_playerNode;

void func_8023541C_code_80232008(void) {
    s16 var_v0_4;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 var_a0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u16 temp_v0_8;
    u16 temp_v1;

    temp_s1 = playerMoveDir;

    temp_s0 = M2C_FIELD((((Rec_func_8023541C_code_80232008_playerNode *) playerNode)->m114), s32 *, 0x14) & 0xF;
*(s32 *) &playerMoveDir = 0;
    func_8016DF24_code_8015C000();
    playerSpeed = 0xC8;
    D_80192244 = 0x190;
    var_s2 = 0;
    switch (playerMode) {
    case 2:
        if ((func_8023506C_code_80232008(temp_s0) == 0) && (func_802351E0_code_80232008(temp_s0) == 0) && (func_802352F8_code_80232008(temp_s0) == 0)) {
            var_v0_2 = 0;
            if (!(playerStatusFlags & 0x2000)) {
                if (playerHurtActive != 0) {
                    temp_v0 = playerMode;
                    playerMode = 8;
                    prevPlayerMode = temp_v0;
                    D_802365BC(D_802365BC);
                    var_v0_2 = 1;
                }
 else {
                    var_v0_2 = 0;
                }
            }
            if (var_v0_2 == 0) {
                if (buttonsPressed & 0x200000) {
                    temp_v0_2 = playerMode;
                    playerMode = 4;
                    prevPlayerMode = temp_v0_2;
                    D_8023659C(D_8023659C);
                    var_v0_3 = 1;
                }
 else {
                    var_v0_3 = 0;
                }
                if (var_v0_3 == 0) {
                    func_80234DB0_code_80232008();
                    if (!(buttonsHeld & 0x400)) {
                        D_8023673C = 0;
                        goto block_18;
                    }
                    if (playerSpeedScale == 0) {
                        temp_v1 = playerMode;
                        playerMode = 3;
                        prevPlayerMode = temp_v1;
                        D_80236594(D_80236594);
                        D_8023673C = 0xA;
                    }
 else {
block_18:
                        if (temp_s1 != playerMoveDir) {
                            if (playerMoveDir != 1) {
                                if (playerMoveDir != 2) {
                                    var_v0_4 = 2;
                                    if (temp_s1 != 1) {
                                        if (temp_s1 != 2) {
                                            var_a0 = playerAnimScript;
                                        }
 else {
                                            var_a0 = D_802365FC;
                                            var_v0_4 = 0x11;
                                        }
                                    }
 else {
                                        var_a0 = playerAnimScript;
                                        var_v0_4 = 0xE;
                                    }
                                }
 else {
                                    var_a0 = D_80236604;
                                    var_v0_4 = 0xF;
                                }
                            }
 else {
                                var_a0 = playerAnimScript;
                                var_v0_4 = 0xC;
                            }
                            playerAnimId = var_v0_4;
                            D_802365D4->mC = var_a0;
                            D_802365D4->m14 = -1;
                            D_802365D4->m16 = -1;
                            func_8016DF24_code_8015C000(var_a0);
                        }
                        if (!(playerStatusFlags & 0x2000)) {
                            if (buttonsHeld & 0x400000) {
                                if ((D_80236738 == 0) && (D_80236740 == 0)) {
                                    playSfxAt(0xC6, playerNode + 0x104, playerNode + 0x14);
                                    D_80236740 = 0x3C;
                                    D_80236738 = 1;
                                }
                            }
 else {
                                if (D_80236738 != 0) {
                                    playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
                                }
                                D_80236740 = 0;
                                D_80236738 = 0;
                            }
                        }
                        var_v0 = D_8019223C < 0xA0;
                        if (D_8019223C >= 0xA1) {
                            temp_v0_3 = D_8019223C - 0x10;
                            D_8019223C = temp_v0_3;
                            if (temp_v0_3 < 0xA0) {
                                D_8019223C = 0xA0;
block_44:

                                goto block_45;
                            }
                        }
 else {
block_45:
                            temp_v0_4 = D_8019223C + 0x10;
                            if (var_v0 != 0) {
                                D_8019223C = temp_v0_4;
                                if (temp_v0_4 >= 0xA1) {
                                    D_8019223C = 0xA0;
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    case 4:
        if (func_802351E0_code_80232008(temp_s0) == 0) {
            func_802352F8_code_80232008(temp_s0);
        }
        break;
    case 6:
        goto block_44;
    case 3:
        if ((func_8023506C_code_80232008(temp_s0) == 0) && (func_802351E0_code_80232008(temp_s0) == 0)) {
            var_v0_5 = 0;
            if (!(playerStatusFlags & 0x2000)) {
                if (playerHurtActive != 0) {
                    temp_v0_5 = playerMode;
                    playerMode = 8;
                    prevPlayerMode = temp_v0_5;
                    D_802365BC(D_802365BC);
                    var_v0_5 = 1;
                }
 else {
                    var_v0_5 = 0;
                }
            }
            if (var_v0_5 == 0) {
                if (buttonsPressed & 0x200000) {
                    temp_v0_6 = playerMode;
                    playerMode = 4;
                    prevPlayerMode = temp_v0_6;
                    D_8023659C(D_8023659C);
                    var_v0_6 = 1;
                }
 else {
                    var_v0_6 = 0;
                }
                if (var_v0_6 == 0) {
                    func_80234DB0_code_80232008();
                    temp_v0_7 = D_8019223C - 0x10;
                    D_8019223C = temp_v0_7;
                    if (temp_v0_7 < 0x60) {
                        D_8019223C = 0x60;
                    }
                    if ((u16) playerAnimId != 0x13) {
                        if ((s32) (u16) playerAnimId < 0x14) {
                            var_s2 = 0x60;
                            if ((u16) playerAnimId != 0xA) {

                            }
 else {
                                goto block_66;
                            }
                        }
 else {
                            var_s2 = 0x60;
                            if ((u16) playerAnimId == 0x16) {
                                goto block_66;
                            }
                        }
                    }
 else {
block_66:
                        var_s2 = 0x60;
                        if (!(buttonsHeld & 0x400)) {
                            temp_v0_8 = playerMode;
                            playerMode = 2;
                            prevPlayerMode = temp_v0_8;
                            D_8023658C(D_8023658C);
block_68:
                            var_s2 = 0x60;
                        }
                    }
                }
            }
        }
        break;
    case 7:
    case 8:
        goto block_68;
    }
    if (var_s2 != 0) {
        if (playerSpeedScale != 0) {
            if (playerSpeedScale >= 0) {
                var_v0_7 = playerSpeedScale - 1;
            }
 else {
                var_v0_7 = playerSpeedScale + 1;
            }
            playerSpeedScale = var_v0_7;
        }
        temp_v0_9 = D_8019223C - 0x10;
        D_8019223C = temp_v0_9;
        if (temp_v0_9 < var_s2) {
            D_8019223C = var_s2;
        }
    }
    playerMeter->m1C = D_8019223C;
    func_801701DC_code_8015C000(1);
    if (func_80171928_code_8015C000() == 0) {
        releaseSoundEmitterSlot(&hitSoundEmitterSlot);
    }
}
