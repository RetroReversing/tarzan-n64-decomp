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
extern M2C_UNK D_802481CC;
extern M2C_UNK D_802481D0;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern M2C_UNK updateBouncingDebris;

void spawnFacingEffectAlt(void *arg0) {
    void *twin_held;
    s16 *var_s2;
    s32 *temp_v0;
    s32 var_s0;
    s32 var_s3;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0_2;
    void *var_a2;
    void *var_a3;

    twin_held = arg0;
    temp_v0 = spawnActor(M2C_FIELD(twin_held, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), 0x99U, 0x11U);
    if (temp_v0 != NULL) {
        temp_s1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x38);
        var_a3 = (unsigned char *)(temp_s1) + 0x108;
        if (temp_s1 != NULL) {
            var_a2 = (unsigned char *)(arg0) + 0x108;


            M2C_FIELD(temp_s1, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
M2C_FIELD(temp_s1, s16 *, 0xA6) = 0;
M2C_FIELD(temp_s1, s16 *, 0xE) = 0x421;
            __repair_rows: {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            }
if (var_a2 != ((unsigned char *)(arg0) + 0x138)) goto __repair_rows;
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            var_s3 = 0;
            var_s2 = (unsigned char *)(&updateBouncingDebris) + 0x86;
            var_s0 = 0;
            temp_s4 = (unsigned char *)(&angleCosTable) + ((M2C_FIELD(arg0, s16 *, 0xA2) & 0xFFF) * 4);
            do {
                temp_v0_2 = attachActorDataBlock(temp_v0, var_s3 + 0xA);
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x18) + M2C_FIELD(((unsigned char *)(&D_802481D0) + var_s0), s16 *, 0));
                    M2C_FIELD(temp_v0_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x14) - ((s32) (*var_s2 * M2C_FIELD(temp_s4, s16 *, 2)) >> 0xC));
                    M2C_FIELD(temp_v0_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x1C) - ((s32) (*var_s2 * M2C_FIELD(temp_s4, s16 *, 0)) >> 0xC));

                    M2C_FIELD(temp_v0_2, s16 *, 0xC) = 0x2044;
                    M2C_FIELD(temp_v0_2, s16 *, 0xE) = 0x1021;
M2C_FIELD(temp_v0_2, s8 *, 0x74) = (s8) M2C_FIELD(((unsigned char *)(&D_802481CC) + var_s0), u16 *, 0);
                    M2C_FIELD(temp_v0_2, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
                }
                var_s2 += 4;
                var_s3 += 1;
                var_s0 += 8;
            } while (var_s3 < 6);
            func_801678B8_code_8015C000(M2C_FIELD(temp_s1, s32 *, 0x14) + 0x19, M2C_FIELD(temp_s1, s32 *, 0x18) - 0x154, M2C_FIELD(temp_s1, s32 *, 0x1C), 0x8000, 0x2010, 0x400);
            func_80167750_code_8015C000(M2C_FIELD(temp_s1, s32 *, 0x14) + 0x1E, M2C_FIELD(temp_s1, s32 *, 0x18) - 0x32, M2C_FIELD(temp_s1, s32 *, 0x1C), 0x8000, 0x2011, 4, 8, 0x400);
        }
        if (M2C_FIELD(temp_v0, u16 *, 0x44) != 0) {
            freeActor(temp_v0);
        }
    }
}
