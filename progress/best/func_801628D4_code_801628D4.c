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

void drawActorTree(void *); /* matched callee */
void func_80161D0C_code_80161D0C(void); /* matched callee */
void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
M2C_UNK func_801629B0_code_801629B0(M2C_UNK);       /* extern */
extern void *activeViewDesc;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK spawnTrailEffectAtComponent;
extern M2C_UNK updateFollowCamera;

void func_801628D4_code_801628D4(void) {
    s32 sp18[2];
    u8 *temp_s0;

    sp18[0] = 0;
    sp18[1] = 0;
    setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) sp18, 0xB, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
    func_80161D0C_code_80161D0C();
    if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0) || !(screenFadeFlags & 1)) {
        func_801629B0_code_801629B0(0);
    }
    temp_s0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0xC;
    setupEntryViewport(temp_s0, (s32) sp18, 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
    drawActorTree((unsigned char *)(&updateFollowCamera) + 0x11C);
    releaseStaleEntries((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, 2);
    releaseStaleEntries(temp_s0, 2);
}
