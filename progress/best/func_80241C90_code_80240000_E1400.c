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

s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
M2C_UNK func_80169EA8_code_8015C000(void *);        /* extern */
M2C_UNK func_8016DF24_code_8015C000();              /* extern */
s32 func_80171928_code_8015C000();                  /* extern */
M2C_UNK func_802411C0_code_80240000_E1400(void *);  /* extern */
M2C_UNK func_8024121C_code_80240000_E1400();        /* extern */
extern s32 D_80246FDC;
extern M2C_UNK (*D_802473BC)(M2C_UNK);
extern M2C_UNK (*D_802473C4)(M2C_UNK);
extern s32 buttonsHeld[];
extern s32 buttonsPressed;
extern void *cameraActor;
extern void *playerMeter;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_80241C90_code_80240000_E1400(void) {
    M2C_UNK (*var_a0)(M2C_UNK);
    s32 var_s2;
    s32 var_v0;
    u16 var_v1;
    void *temp_v0;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        func_80169EA8_code_8015C000(playerNode);
        var_v1 = 3;
        if (func_80171928_code_8015C000() == 0) {
            var_a0 = D_802473C4;
            goto block_13;
        }
        var_s2 = (-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF;
        if (D_80246FDC == 0) {
            M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x3C00;
            if (buttonsHeld[0] & 0x800) {
                M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x1E00;
            }
            if (findComponentByTag(cameraActor, 0x10000018) != NULL) {
                var_v0 = buttonsHeld[0] & 0x200;
                if (buttonsHeld[0] & 0x100) {
                    var_s2 = ((-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF) - 0x1C2;
                    var_v0 = buttonsHeld[0] & 0x200;
                }
                if (var_v0 != 0) {
                    var_s2 = ((-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF) + 0x1C2;
                }
            }
            var_v1 = 2;
            if (buttonsPressed & 0x200000) {
                var_a0 = D_802473BC;
block_13:
                playerMode = var_v1;
                prevPlayerMode = playerMode;
                var_a0(var_a0);
                return;
            }
            M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), var_s2) >> 3));
            goto block_16;
        }
        M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), (arcTan2(0x505B - M2C_FIELD(playerNode, s32 *, 0x14), 0xFFFDB5F4 - M2C_FIELD(playerNode, s32 *, 0x1C)) + 0x800) & 0xFFF) >> 3));
        M2C_FIELD(playerMeter, s32 *, 0x1C) = -0x4600;
func_802411C0_code_80240000_E1400(playerNode);
block_16:

        func_8024121C_code_80240000_E1400();
    }
    func_8016DF24_code_8015C000();
}
