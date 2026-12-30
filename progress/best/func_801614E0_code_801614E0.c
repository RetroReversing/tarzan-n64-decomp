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

s32 sprintf(s32, s32, ...); /* matched callee */
M2C_UNK func_8015CC48_code_8015CC48(s32, void *);   /* extern */
M2C_UNK func_80161454_code_80161454(void *);        /* extern */
s32 func_80165B74_code_80165B74(s8 *);              /* extern */
extern M2C_UNK D_80049A10;
extern M2C_UNK D_80049A74;
extern s8 D_800DD253;
extern s32 D_80166EE0;
extern s32 D_80171E8C;
extern M2C_UNK isItemNearSegment;
extern M2C_UNK pushPlayerFromWalls;
extern M2C_UNK setupCameraView;

void func_801614E0_code_801614E0(void) {
    s32 var_a3;
    s8 *temp_s1;
    void *var_a0;
    void *var_a1;
    void *var_a2;

    func_80161454_code_80161454((unsigned char *)(((unsigned char *)(&isItemNearSegment) + 0xFC)) + (D_80166EE0 * 0x288));
    if ((D_800DD253 >= 0x19) || (temp_s1 = &D_800DD253 - 0x17, (func_80165B74_code_80165B74(temp_s1) == 0x64))) {
        var_a0 = (unsigned char *)(&pushPlayerFromWalls) + 0x158;
        var_a1 = (unsigned char *)(&setupCameraView) + 0x11C;
        var_a2 = (unsigned char *)(&setupCameraView) + 0x130;
        var_a3 = func_80165B74_code_80165B74(&D_800DD253 - 0x17);
    } else {
        var_a1 = (unsigned char *)(&setupCameraView) + 0x11C;
        var_a2 = M2C_FIELD(((unsigned char *)(&D_80049A10) + (M2C_FIELD(((unsigned char *)(&D_80049A74) + (((D_800DD253 + 1) & 0xFE) * 0x3C)), s32 *, 0) * 4)), M2C_UNK **, 0);
        var_a3 = func_80165B74_code_80165B74(temp_s1);
        var_a0 = (unsigned char *)(&pushPlayerFromWalls) + 0x158;
    }
    sprintf((s32) var_a0, (s32) var_a1, var_a2, var_a3);
    func_8015CC48_code_8015CC48(D_80166EE0, (unsigned char *)(&pushPlayerFromWalls) + 0x158);
    D_80171E8C = 4;
}
