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
s32 func_8016DF24_code_8015C000();                  /* extern */
M2C_UNK func_80171034_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_80171928_code_8015C000();              /* extern */
M2C_UNK func_80232F64_code_80232008();              /* extern */
M2C_UNK func_80232FC0_code_80232008();              /* extern */
M2C_UNK func_80233B8C_code_80232008(void);   /* extern */
M2C_UNK func_80233C10_code_80232008();              /* extern */
extern u32 func_80235F94;
extern M2C_UNK (*D_80235F1C)(M2C_UNK);
extern M2C_UNK (*D_80235F2C)(M2C_UNK);
extern s32 buttonsPressed;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_80233EA0_code_80232008(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    void *temp_v0;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        temp_a0 = (u32) func_80235F94 < 2U;
        M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), (-M2C_FIELD(temp_v0, s32 *, 0x1C) + 0x800) & 0xFFF) >> 3));
        if (temp_a0 != 0) {
            func_80233B8C_code_80232008();
            func_80233C10_code_80232008();
        }
        if (func_80235F94 == 2) {
            if (buttonsPressed & 0x200000) {
                temp_v0_2 = playerMode;
                playerMode = 3;
                prevPlayerMode = temp_v0_2;
                D_80235F2C(D_80235F2C);
                var_v0 = 1;
            } else {
                var_v0 = 0;
            }
            if (var_v0 == 0) {
                func_80232F64_code_80232008();
                func_80232FC0_code_80232008();
                goto block_9;
            }
        } else {
block_9:
            if (func_80235F94 == 3) {
                if (buttonsPressed & 0x200000) {
                    temp_v0_3 = playerMode;
                    playerMode = (u16) func_80235F94;
                    prevPlayerMode = temp_v0_3;
                    D_80235F2C((M2C_UNK (*)(M2C_UNK)) func_80235F94);
                    var_v0_2 = 1;
                } else {
                    var_v0_2 = 0;
                }
                if (var_v0_2 == 0) {
                    func_80232F64_code_80232008();
                    func_80232FC0_code_80232008();
                    goto block_16;
                }
            } else {
block_16:
                func_80171034_code_8015C000(0);
                func_80169EA8_code_8015C000(playerNode);
                func_80171928_code_8015C000();
                goto block_17;
            }
        }
    } else {
block_17:
        if (func_8016DF24_code_8015C000() != 0) {
            temp_v0_4 = playerMode;
            playerMode = 1;
            prevPlayerMode = temp_v0_4;
            D_80235F1C(D_80235F1C);
        }
    }
}
