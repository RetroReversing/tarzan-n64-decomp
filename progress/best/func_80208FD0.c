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

void actorUpdateTransform(void *); /* matched callee */
M2C_UNK func_8016C8F4_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_8016C934_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_8016DB90_code_8015C000(M2C_UNK, M2C_UNK); /* extern */
extern s16 D_80192278;
extern s32 D_80246258;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *playerAnchorNode;
extern void *playerNode;
extern s16 targetMode;
extern s32 wobblePhase;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80208FD0_playerAnchorNode;
typedef struct {
    char pad0[0x75];
    s8 m75;
    char pad76[0x92];
    s32 m108;
    s32 m10C;
    s32 m110;
} Rec_func_80208FD0_playerNode;

void func_80208FD0(void) {
    int pad[2];
    D_80246258 = (s32) ((M2C_FIELD(((unsigned char *)(&angleSinTable) + ((wobblePhase << 6) & 0x3FC0)), s16 *, 0) + M2C_FIELD(((unsigned char *)(&angleCosTable) + ((wobblePhase << 5) & 0x3FE0)), s16 *, 0)) * 0x71) >> 0xC;
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->mC) >= 0x201) {
        func_8016DB90_code_8015C000(0, 0x200);
        D_80192278 = 0;
    }
    if (((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) < -0x953) && ((((Rec_func_80208FD0_playerNode *) playerNode)->m108) != 1)) {
        (((Rec_func_80208FD0_playerNode *) playerNode)->m75) = 0xFF;
        targetMode = 2;
        (((Rec_func_80208FD0_playerNode *) playerNode)->m10C) = 0x80;
        (((Rec_func_80208FD0_playerNode *) playerNode)->m110) = 7;
        (((Rec_func_80208FD0_playerNode *) playerNode)->m108) = 1;
        actorUpdateTransform(playerNode);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->mC) < -0xA00) {
        if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) >= 0xA01) {
            func_8016C8F4_code_8015C000(0xA);
        }
 else {
            func_8016C934_code_8015C000(0xA);
        }
        if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) < 0x2000) {
            func_8016C8F4_code_8015C000(3);
            func_8016C8F4_code_8015C000(7);
            func_8016C8F4_code_8015C000(2);
        }
 else {
            func_8016C934_code_8015C000(3);
            func_8016C934_code_8015C000(7);
            func_8016C934_code_8015C000(2);
        }
        func_8016C934_code_8015C000(6);
        func_8016C934_code_8015C000(1);
        goto block_38;
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m8) < -0x300) {
        func_8016C8F4_code_8015C000(6);
    }
 else {
        func_8016C934_code_8015C000(6);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) < -0x500) {
        func_8016C8F4_code_8015C000(1);
    }
 else {
        func_8016C934_code_8015C000(1);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) >= 0xA01) {
        func_8016C8F4_code_8015C000(0xA);
    }
 else {
        func_8016C934_code_8015C000(0xA);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m8) < 0) {
        func_8016C8F4_code_8015C000(5);
        func_8016C8F4_code_8015C000(7);
    }
 else {
        func_8016C934_code_8015C000(5);
        func_8016C934_code_8015C000(7);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) < 0x2200) {
        func_8016C8F4_code_8015C000(3);
    }
 else {
        func_8016C934_code_8015C000(3);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) < 0x3000) {
        func_8016C8F4_code_8015C000(4);
    }
 else {
        func_8016C934_code_8015C000(4);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) >= 0x3801) {
        func_8016C8F4_code_8015C000(8);
    }
 else {
        func_8016C934_code_8015C000(8);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) >= 0x4001) {
        func_8016C8F4_code_8015C000(2);
        func_8016C8F4_code_8015C000(9);
    }
 else {
        func_8016C934_code_8015C000(2);
        func_8016C934_code_8015C000(9);
    }
    if ((((Rec_func_80208FD0_playerAnchorNode *) playerAnchorNode)->m10) >= 0x4A01) {
block_38:
        func_8016C934_code_8015C000(5);
        func_8016C934_code_8015C000(7);
    }
}
