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

void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK func_80165078_code_80165078(void *, M2C_UNK); /* extern */
extern s32 D_8016DC4C;
extern M2C_UNK D_80171E90;
extern s32 D_8017213C;
extern M2C_UNK angleCosTable;
extern M2C_UNK hudRowState;
extern s32 wobblePhase;

void func_8016509C_code_8016509C(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(((unsigned char *)(&D_80171E90) + (arg0 * 0xC)), M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x58);
    temp_v0_2 = temp_v0 + 0x800;
    M2C_FIELD(temp_s0, s32 *, 0x58) = temp_v0_2;
    if (((temp_v0_2 >> 8) >= 0x4E) || (D_8017213C != 0)) {
        D_8016DC4C |= 1 << arg0;
        if ((temp_v0 >> 8) < 0x4E) {
            var_a0 = 0xE7;
            if (((s32) M2C_FIELD(&hudRowState, u8 *, 5) >> arg0) & 1) {
                var_a0 = 0xE6;
            }
            playSfxAt(230, NULL, NULL);
        }
        M2C_FIELD(temp_s0, s32 *, 0x58) = (s32) (M2C_FIELD(temp_s0, u8 *, 0x5B) | 0x4E00);
    }
    func_80165078_code_80165078(temp_s0, 0x3C);
    if (((s32) M2C_FIELD(&hudRowState, u8 *, 5) >> arg0) & 1) {
        M2C_FIELD(temp_s0, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFBDE);
        return;
    }
    M2C_FIELD(temp_s0, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xE) | 0x421);
    M2C_FIELD(temp_s0, s32 *, 0x30) = (s32) (((s32) (M2C_FIELD(((unsigned char *)(&angleCosTable) + ((((wobblePhase << 8) + (arg0 * 0x190)) & 0xFFF) * 4)), s32 *, 0) << 0x10) >> 0x12) + 0x600);
}
