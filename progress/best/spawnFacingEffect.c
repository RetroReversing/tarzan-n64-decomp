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

void * attachActorDataBlock(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK func_80167750_code_8015C000(s32, s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_801678B8_code_8015C000(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_80248190;
extern M2C_UNK D_80248194;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern s32 assetBlockBase;
extern void *playerNode;
extern M2C_UNK updateBouncingDebris;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_spawnFacingEffect_arg0;
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} Rec_spawnFacingEffect_temp_v0;
typedef struct {
    char pad0[0xE];
    s16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x86];
    s16 mA6;
} Rec_spawnFacingEffect_temp_s7;
typedef struct {
    char pad0[0x132];
    s16 m132;
} Rec_spawnFacingEffect_playerNode;
typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x54];
    s8 m74;
} Rec_spawnFacingEffect_temp_v0_2;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_spawnFacingEffect_temp_s4;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_spawnFacingEffect_temp_s2_2;

void spawnFacingEffect(void *arg0) {
    int pad[10];
    s16 *var_s1;
    s16 temp_s2;
    s32 *temp_v0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s3;
    void *temp_s2_2;
    void *temp_s4;
    void *temp_s7;
    void *temp_v0_2;

    temp_v0 = spawnActor((((Rec_spawnFacingEffect_arg0 *) arg0)->mC), (((Rec_spawnFacingEffect_arg0 *) arg0)->m10), (((Rec_spawnFacingEffect_arg0 *) arg0)->m14), 0x99U, 0x11U);
    if (temp_v0 != NULL) {
        temp_s7 = (((Rec_spawnFacingEffect_temp_v0 *) temp_v0)->m38);
        var_s3 = 0;
        if (temp_s7 != NULL) {
            var_s1 = (unsigned char *)(&updateBouncingDebris) + 0x4A;
            (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->mA6) = 0;
            (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->mE) = 0x421;
            (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m10) = (s32) (assetBlockBase + 0x57C);
            temp_s2 = (((Rec_spawnFacingEffect_playerNode *) playerNode)->m132);
            var_s0 = 0;
            temp_s4 = (unsigned char *)(&angleCosTable) + ((temp_s2 & 0xFFF) * 4);
            do {
                temp_v0_2 = attachActorDataBlock(temp_v0, var_s3 + 0xA);
                if (temp_v0_2 != NULL) {
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->m18) = (s32) ((((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m18) + M2C_FIELD(((unsigned char *)(&D_80248194) + var_s0), s16 *, 0));
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->m14) = (s32) ((((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m14) - ((s32) (*var_s1 * (((Rec_spawnFacingEffect_temp_s4 *) temp_s4)->m2)) >> 0xC));
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->m1C) = (s32) ((((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m1C) - ((s32) (*var_s1 * (((Rec_spawnFacingEffect_temp_s4 *) temp_s4)->m0)) >> 0xC));
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->m74) = (s8) M2C_FIELD(((unsigned char *)(&D_80248190) + var_s0), u16 *, 0);
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->mC) = 0x2044;
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->mE) = 0x1021;
                    (((Rec_spawnFacingEffect_temp_v0_2 *) temp_v0_2)->m10) = (s32) (assetBlockBase + 0x57C);
                }
                var_s1 += 4;
                var_s3 += 1;
                var_s0 += 8;
            } while (var_s3 < 6);
            temp_v0_3 = ((temp_s2 + 0x400) & 0xFFF) * 4;
            temp_s2_2 = (unsigned char *)(&angleCosTable) + ((temp_s2 & 0xFFF) * 4);
            temp_s5 = (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m14) + ((s16) M2C_FIELD(((unsigned char *)(&angleSinTable) + temp_v0_3), s16 *, 0) >> 3);
            temp_s6 = (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m1C) + ((s16) M2C_FIELD(((unsigned char *)(&angleCosTable) + temp_v0_3), s16 *, 0) >> 3);
            func_80167750_code_8015C000(temp_s5 + ((s16) (((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m2) >> 4), (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m18) + 0x64, temp_s6 + ((s16) (((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m0) >> 4), 0x8000, 0x200C, 3, 9, 0x400);
            temp_s1 = temp_s5 + ((s32) ((((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m2) * 3) >> 4);
            temp_s0 = temp_s6 + ((s32) ((((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m0) * 3) >> 4);
            func_801678B8_code_8015C000(temp_s1, (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m18) + 0x154, temp_s0, 0x8000, 0x200B, 0x400);
            func_80167750_code_8015C000(temp_s1, (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m18) + 0xC8, temp_s0, 0x8000, 0x200B, 6, 6, 0x400);
            func_80167750_code_8015C000(temp_s5 + ((s32) ((((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m2) * 5) >> 4), (((Rec_spawnFacingEffect_temp_s7 *) temp_s7)->m18) + 0xC8, temp_s6 + ((s32) ((((Rec_spawnFacingEffect_temp_s2_2 *) temp_s2_2)->m0) * 5) >> 4), 0x8000, 0x200B, 6, 6, 0x400);
        }
        if ((((Rec_spawnFacingEffect_temp_v0 *) temp_v0)->m44) != 0) {
            freeActor(temp_v0);
        }
    }
}
