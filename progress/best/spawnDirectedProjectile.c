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

void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern M2C_UNK D_802466D0;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern s32 assetBlockBase;

void spawnDirectedProjectile(void *arg0) {
    volatile u64 scratch[3];
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = spawnComponent(arg0, 0x34, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x28) = 0;
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10), s32 *, 4);
        }
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1440);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 1;
        temp_v0_3 = initTaggedComponent((s32) arg0, &D_802466D0);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x14) = temp_v0_3;
        if (temp_v0_3 != NULL) {
            setSequenceIndex(temp_v0_3, 0);
        }
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x14);
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x18);
        M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x28);
        if (M2C_FIELD(temp_v0, s32 *, 0x1C) == 0) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0x400;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = 0x300;
            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x1C), s32 *, 0x14) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x38) + ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0) * 0x300) >> 0xC));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x24) + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) * M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0)) >> 0xC));
        }
        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 1) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0x928;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = 0x400;
            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x1C), s32 *, 0x14) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x38) + ((s16) M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0) >> 2));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x24) + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) * M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0)) >> 0xC));
        }
        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 2) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0x158;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = 0x300;
            M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0x1C), s32 *, 0x14) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x38) + ((s32) (M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0) * 0x300) >> 0xC));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x24) + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) * M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0)) >> 0xC));
        }
    }
}
