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

u32 Rand_Range(u32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK func_8016612C_code_8015C000();              /* extern */
extern M2C_UNK D_80245C64;
extern M2C_UNK D_80245C94;
extern M2C_UNK D_80245C88;
extern M2C_UNK D_80245C94;
extern M2C_UNK D_80245CAC;
extern s32 D_80246DA0;
extern s32 D_80246DA4;
extern s32 D_80246DAC;
extern void *D_80246DB0;
extern s32 D_80246DB4;
extern s32 D_80246DBC;
extern s32 D_80246DC0;
extern s32 D_80246DC8;
extern s32 D_80246DD0;
extern s32 D_80246DD4;
extern s32 D_80246DD8;
extern u16 playerMode;
extern u16 playerStatusFlags;

extern M2C_UNK D_80245C70;
void func_802400B8_code_80240008(void) {
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_v0;
    s32 var_a0;

    func_8016612C_code_8015C000();
    if (M2C_FIELD(D_80246DB0, u16 *, 0x48) != 0x16) {
        if (D_80246DD0 > 0) {
            D_80246DD0 -= 1;
        }
 else {
            switch (D_80246DC8) {                   /* irregular */
            default:
                if (D_80246DD8 == 0) {
                    temp_v0 = D_80246DA4 - 1;
                    D_80246DA4 = temp_v0;
                    if (temp_v0 == 0) {
                        temp_a3 = (D_80246DB4 + 1 + Rand_Range(5U)) % 6;
                        D_80246DB4 = temp_a3;
                        playSfxAt(M2C_FIELD(((unsigned char *)(&D_80245C94) + (temp_a3 * 4)), s32 *, 0), NULL, NULL);
block_15:
                        D_80246DA4 = Rand_Range(0x258U) + 0xF0;
                    }
                }
                break;
            case 3:
                temp_a3_2 = (D_80246DD4 + 1 + Rand_Range(2U)) % 3;
                var_a0 = M2C_FIELD(((unsigned char *)(&D_80245C64) + (temp_a3_2 * 4)), s32 *, 0);
                D_80246DD4 = temp_a3_2;
block_14:
                D_80246DC8 = 0;
                playSfxAt(var_a0, NULL, NULL);
                goto block_15;
            case 4:
                temp_a3_3 = (D_80246DC0 + 1 + Rand_Range(5U)) % 6;
                var_a0 = M2C_FIELD(((unsigned char *)(&D_80245C70) + (temp_a3_3 * 4)), s32 *, 0);
                D_80246DC0 = temp_a3_3;
playSfxAt(var_a0, 0, 0);
                goto block_14;
            case 5:
                temp_a3_4 = (D_80246DAC + 1 + Rand_Range(2U)) % 3;
                D_80246DAC = temp_a3_4;
                playSfxAt(M2C_FIELD(((unsigned char *)(&D_80245C88) + (temp_a3_4 * 4)), s32 *, 0), NULL, NULL);
                D_80246DC8 = 0;
                D_80246DA4 = 0x7512;
                break;
            case 7:
                playSfxAt(M2C_FIELD(((unsigned char *)(&D_80245CAC) + (D_80246DBC * 4)), s32 *, 0), NULL, NULL);
                if (D_80246DBC < 4) {
                    D_80246DBC += 1;
                }
                D_80246DC8 = 0;
                break;
            }
        }
    }
    if ((D_80246DA0 != 1) && (playerStatusFlags & 0x8000)) {
        if (playerMode != 7) {
            D_80246DC8 = 5;
        }
        D_80246DA0 = 1;
        D_80246DD8 = 2;
    }
}
