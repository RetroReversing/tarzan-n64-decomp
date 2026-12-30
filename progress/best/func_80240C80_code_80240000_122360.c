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

u32 Rand_Range(u32); /* matched callee */
void appendActorChild(void *, void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 func_80240C20_code_80240000_122360(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern M2C_UNK D_8024508C;
extern s32 D_80246250;
extern s32 D_8024625C;
extern s32 D_80246268;
extern void *playerAnchorNode;
extern void *playerNode;

void func_80240C80_code_80240000_122360(void *arg0) {
    s32 *temp_v0_2;
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_v0;
    void *var_a0;
    void *var_s0;

    if (M2C_FIELD(playerNode, s32 *, 0x108) == 1) {
        var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        if (var_s0 != NULL) {
            var_a0 = var_s0;
            do {
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x18);
                if (M2C_FIELD(var_a0, u16 *, 0x46) == 0x14F) {
                    freeActor(var_a0);
                }
                var_a0 = var_s0;
            } while (var_s0 != NULL);
        }
    } else if ((M2C_FIELD(playerAnchorNode, s32 *, 0xC) >= -0x500) && (temp_v0 = func_80240C20_code_80240000_122360(arg0), D_80246268 = temp_v0, (temp_v0 == 0))) {
        if (M2C_FIELD(((unsigned char *)(&D_8024508C) + (D_80246250 * 0x10)), s16 *, 0) < 0) {
            D_80246250 = 6;
            return;
        }
        var_v0 = D_8024625C - 1;
        if (D_8024625C == 0) {
            var_a0_2 = -0x3B7;
            if (M2C_FIELD(playerAnchorNode, s32 *, 0x10) >= 0x1001) {
                var_a0_2 = -0x3E9;
                var_a2 = 0x5E0;
            } else {
                var_a2 = 0x1F50;
            }
            temp_v0_2 = spawnActor(var_a0_2, 0, var_a2, 0x14FU, 0x11U);
            if (temp_v0_2 != NULL) {
                appendActorChild(arg0, temp_v0_2);
                D_80246250 += 1;
                var_v0 = Rand_Range(0x3CU) + 0x3C;
                goto block_17;
            }
        } else {
block_17:
            D_8024625C = var_v0;
        }
    }
}
