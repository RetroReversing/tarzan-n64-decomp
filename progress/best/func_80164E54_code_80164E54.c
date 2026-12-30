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
void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
M2C_UNK func_8016499C_code_8016499C(void *);        /* extern */
extern s32 D_80171EDC;
extern s32 D_801720F4;
extern void *activeViewDesc;
extern M2C_UNK camTargetPosZ;
extern M2C_UNK isBearingInBackHalf;
extern M2C_UNK spawnTrailEffectAtComponent;
extern M2C_UNK syncObjectSlots;
extern M2C_UNK updateCameraForActor;
extern M2C_UNK updatePathSegmentProgress;
extern M2C_UNK updatePlayerHurt;

void func_80164E54_code_80164E54(void) {
    s32 sp18[2];
    s32 *var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_s1;
    void *var_s1_2;

    M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = 0x384;
    releaseStaleEntries((unsigned char *)(&spawnTrailEffectAtComponent) + 0xC, -1);
    releaseStaleEntries((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, -1);
    if ((D_801720F4 == 6) || (var_s0 = 0, (D_801720F4 == 8))) {
        var_s1 = (unsigned char *)(&syncObjectSlots) + 0x3EC;
        var_s0_2 = 0x12;
        do {
            drawActorTree(var_s1);
            var_s0_2 += 1;
            var_s1 += 0x144;
        } while (var_s0_2 < 0x18);
        var_a0 = (unsigned char *)(&isBearingInBackHalf) + 0xC;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a1 = (unsigned char *)(&updatePathSegmentProgress) + 0x58;
        var_a2 = 6;
    } else {
        var_s1_2 = (unsigned char *)(&updateCameraForActor) + 0x138;
        sp18[0] = 0;
        sp18[1] = 0;
        do {
            drawActorTree(var_s1_2);
            var_s0 += 1;
            var_s1_2 += 0x144;
        } while (var_s0 < 0x1C);
        func_8016499C_code_8016499C((unsigned char *)(&updatePlayerHurt) + 0x2C);
        sp18[1] = -8;
        if (D_80171EDC != 0) {
            temp_s0 = (unsigned char *)(&isBearingInBackHalf) + 0xC;
            setupEntryViewport(temp_s0, (s32) sp18, 2, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0_2 = temp_s0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 4;
        } else {
            temp_s0_2 = (unsigned char *)(&isBearingInBackHalf) + 0xC;
            setupEntryViewport(temp_s0_2, (s32) sp18, 1, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0_2 = temp_s0_2;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 3;
        }
        setupEntryViewport(var_a0_2, (s32) sp18, var_a2_2, var_a3_2 + 0x40, 0);
        var_a0 = (unsigned char *)(&isBearingInBackHalf) + 0xC;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a1 = sp18;
        var_a2 = 0;
    }
    setupEntryViewport(var_a0, (s32) var_a1, var_a2, var_a3 + 0x40, 0);
    releaseStaleEntries((unsigned char *)(&isBearingInBackHalf) + 0xC, 2);
    releaseStaleEntries((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, 2);
}
