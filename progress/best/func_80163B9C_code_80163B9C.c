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

void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern void *activeViewDesc;
extern s8 blendFlags;
extern s32 *blendSourcePtr;
extern s32 blendWeight;
extern M2C_UNK initChildFromParent;
extern s16 screenFadeTimer;
extern M2C_UNK updatePathSegmentProgress;

void func_80163B9C_code_80163B9C(void *arg0) {
    int pad[2];
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    M2C_UNK (*temp_v0)(void *);
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (temp_a0 != NULL) {
        temp_v0 = M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x20);
        if (temp_v0 != NULL) {
            temp_v0(temp_a0);
        }
    }
    temp_a2 = (unsigned char *)(&initChildFromParent) + 0x60;

    sp1C = M2C_FIELD(temp_a2, s32 *, 4);
    sp20 = M2C_FIELD(temp_a2, s32 *, 8);
    sp24 = M2C_FIELD(temp_a2, s32 *, 0xC);
    blendSourcePtr = &sp18;
    blendFlags = 0;
    blendWeight = 0x1000 - screenFadeTimer;
    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (M2C_FIELD(temp_a0_2, s32 *, 0x14) != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) != -1) {
            setupEntryViewport((unsigned char *)(temp_a0_2) + 4, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
        releaseStaleEntries((unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0)) + 4, 1);
    }
}
