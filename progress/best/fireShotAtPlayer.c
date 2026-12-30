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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
extern s32 angleCosTable[];
extern s32 assetBlockBase;
extern Glob1C8 *playerNode;
void * spawnComponent(void *owner, s32 size, s32 nodeType);
void fireShotAtPlayer(void *arg0) {
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;

    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    temp_v0 = spawnComponent(arg0, 0x1E8, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(*(s32 *) ((s8 *) playerNode + 0x14), u16 *, 0xA2) & 0xFFF;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2027;
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0x14) = 0x20;

        M2C_FIELD(temp_v0, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (0x100 / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) ((M2C_FIELD(temp_v0_3, s32 *, 0x14) - M2C_FIELD(temp_v0, s32 *, 0x14)) + ((s32) (M2C_FIELD(&angleCosTable[temp_v0_2], s16 *, 2) * 0x89) >> 8)) / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) ((M2C_FIELD(temp_v0_3, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C)) + ((s32) (M2C_FIELD(&angleCosTable[temp_v0_2], s16 *, 0) * 0x89) >> 8)) / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) ((s32) (M2C_FIELD(temp_v0_3, s32 *, 0x18) - M2C_FIELD(playerNode, s32 *, 0x18)) / (s32) M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(temp_v0, s32 *, 0xC) = 7;
        M2C_FIELD(temp_v0, s32 *, 0x30) = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) + 0x40);
*(s32 *) ((u8 *) temp_v0 + 0x1c) = 0;
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x14);
        M2C_FIELD(temp_v0, s32 *, 0x40) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x18);
        M2C_FIELD(temp_v0, s32 *, 0x44) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x1C);
    }
}
