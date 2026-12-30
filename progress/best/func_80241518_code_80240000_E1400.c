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

s32 angleDelta(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
M2C_UNK func_80169EA8_code_8015C000(void *);        /* extern */
M2C_UNK func_8016DF24_code_8015C000();              /* extern */
M2C_UNK func_80171034_code_8015C000(M2C_UNK);       /* extern */
s32 func_80171BAC_code_8015C000();                  /* extern */
M2C_UNK func_802411C0_code_80240000_E1400(void *);  /* extern */
M2C_UNK func_8024121C_code_80240000_E1400();        /* extern */
extern M2C_UNK (*D_802473B4)(M2C_UNK);
extern s32 buttonsHeld;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_80241518_code_80240000_E1400(void) {
    s32 var_s0;
    s32 var_v0;
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        func_80171034_code_8015C000(0);
        func_80169EA8_code_8015C000(playerNode);
        var_s0 = (-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF;
        if (func_80171BAC_code_8015C000() != 0) {
            temp_v0_2 = playerMode;
            playerMode = 1;
            prevPlayerMode = temp_v0_2;
            D_802473B4(D_802473B4);
            return;
        }
        var_v0 = buttonsHeld & 0x200;
        if (buttonsHeld & 0x100) {
            var_s0 = ((-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF) - 0x1C2;
            var_v0 = buttonsHeld & 0x200;
        }
        if (var_v0 != 0) {
            var_s0 = ((-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF) + 0x1C2;
        }
        M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), var_s0) >> 3));
        func_802411C0_code_80240000_E1400(playerNode);
        func_8024121C_code_80240000_E1400();
        func_8016DF24_code_8015C000();
    }
}
