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

void fadeOutDialogScene(void); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
extern u8 D_80049A74[];
extern s8 D_800DD253;
extern M2C_UNK D_800DD259;
extern s32 D_8016DC30;
extern s32 D_8016DC48;
extern s32 D_80172140;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;

void func_801661B8_code_801661B8(void) {
    s8 temp_v1;

    if (D_8016DC30 == 0) {
        if (inputSlotRaw & inputSlotMask & 0x8000) {
            playSfxAt(0xA1, NULL, NULL);
            temp_v1 = D_8016DC48 * 2;
            if ((D_8016DC48 * 2) < 0x19) {
                D_8016DC30 = 1;
                D_800DD253 = temp_v1;
                fadeOutDialogScene();
                startScreenFade(2U, 0x100);
                D_80172140 = 0x11;
            } else {
                D_80172140 = 0x26;
                startScreenFade(2U, 0x80);
                fadeOutDialogScene();
            }
        }
        if ((inputSlotRaw & inputSlotMask & 0x800) && (D_8016DC48 > 0)) {
            D_8016DC48 -= 1;
            playSfxAt(0x9D, NULL, NULL);
        }
        if ((inputSlotRaw & inputSlotMask & 0x400) && ((D_8016DC48 * 2) < 0x1A) && (((u8) M2C_FIELD(((unsigned char *)(&D_800DD259) + (M2C_FIELD(((unsigned char *)(D_80049A74) + (D_8016DC48 * 0x1E * 4)), s32 *, 0) * 2)), u8 *, 0) >> 7) != 0)) {
            D_8016DC48 += 1;
            playSfxAt(0x9D, NULL, NULL);
        }
    }
}
