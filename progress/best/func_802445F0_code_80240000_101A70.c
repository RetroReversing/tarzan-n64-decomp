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
void * initTaggedComponent(s32, void *); /* matched callee */
extern s32 D_802481E4;
extern s32 assetBlockBase;
extern M2C_UNK updateTrackEnemy;

void func_802445F0_code_80240000_101A70(void *arg0) {
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 var_v1;
    void *temp_s0;
    void *temp_v0;
    void *var_a1;
    void *var_s1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    if (temp_v0 != NULL) {
        if (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), u16 *, 2) & 0x100) {
            M2C_FIELD(arg0, u16 *, 0x4A) = 1U;
        }
 else {
            M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
        }
    }
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (temp_s0 != NULL) {
        temp_v1 = D_802481E4;
        M2C_FIELD(temp_s0, s16 *, 0xA6) = 1;
        M2C_FIELD(temp_s0, s16 *, 0x140) = 0;
        temp_a3 = assetBlockBase + 0x870;
        M2C_FIELD(temp_s0, s32 *, 0x10) = temp_a3;
        temp_a1 = temp_v1 + 1;
        D_802481E4 = temp_a1;
        if (M2C_FIELD(arg0, u16 *, 0x4A) & 1) {
            temp_v1_2 = (temp_v1 + 1) % 3;
            switch (temp_v1_2) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x8DC);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updateTrackEnemy) + 0xF8);
                var_v1 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                break;
            case 1:                                 /* switch 1 */
                var_a1 = (unsigned char *)(&updateTrackEnemy) + 0xF8;
                var_v0 = assetBlockBase + 0x8DC;
                goto block_26;
            default:                                /* switch 1 */
                M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x8DC);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updateTrackEnemy) + 0xF8);
                var_v0_2 = 3;
                goto block_27;
            }
        }
 else {
            var_v0_3 = temp_a1;
            if (temp_a1 < 0) {
                var_v0_3 = temp_v1 + 4;
            }
            temp_v1_3 = temp_a1 - ((var_v0_3 >> 2) * 4);
            switch (temp_v1_3) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x948);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updateTrackEnemy) + 0xEC);
                var_v1 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                break;
            case 1:                                 /* switch 2 */
                var_a1 = (unsigned char *)(&updateTrackEnemy) + 0xEC;
                var_v0 = assetBlockBase + 0x948;
block_26:
                M2C_FIELD(temp_s0, s32 *, 0x10) = var_v0;
                var_s1 = initTaggedComponent((s32) arg0, var_a1);
                var_v0_2 = 2;
block_27:
                M2C_FIELD(temp_s0, s32 *, 0x70) = var_v0_2;

                break;
            case 2:                                 /* switch 2 */
                M2C_FIELD(temp_s0, s32 *, 0x10) = temp_a3;
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updateTrackEnemy) + 0xE0);
                var_v1 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                break;
            default:                                /* switch 2 */
                var_a1 = (unsigned char *)(&updateTrackEnemy) + 0xE0;
                var_v0 = assetBlockBase + 0x870;
                goto block_26;
            }
        }
        M2C_FIELD(temp_s0, u16 *, 0xE) = var_v1;
        if (var_s1 != NULL) {
            M2C_FIELD(var_s1, s16 *, 0x16) = Rand_Range(9U);
        }
    }
}
