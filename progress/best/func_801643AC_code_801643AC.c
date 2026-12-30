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

extern s32 D_800DD1F0;
extern s32 hudRowState;
extern s8 D_800DD253;
extern s32 animSceneEntry;
extern s32 D_80171E80;
extern s32 D_80172140;
void fadeOutDialogScene(void);
void func_80163904_code_80163904();
void startScreenFade(u16 fadeFlags, s16 fadeRate);
s8 func_8015EAD4_code_8015EAD4();
extern char D_8005A16C[];
extern char D_8005A170[];
extern char D_8005A174[];
extern s32 D_80168820;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801643AC_code_801643AC_buttonsPressed;
extern Rec_func_801643AC_code_801643AC_buttonsPressed buttonsPressed;

void func_801643AC_code_801643AC(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_80171E80 >= 0x3E9) {
        D_80171E80 = 0;
        D_80168820 = 0;
        temp_v0 = buttonsPressed.m4 + 1;
        buttonsPressed.m4 = temp_v0;
        if (temp_v0 >= 3) {
            buttonsPressed.m4 = 0;
        }
        D_800DD253 = func_8015EAD4_code_8015EAD4(M2C_FIELD(((unsigned char *)(D_8005A16C) + (buttonsPressed.m4 * 0xC)), s32 *, 0), 0);
        temp_v0_2 = buttonsPressed.m4 * 0xC;
        hudRowState = M2C_FIELD(((unsigned char *)(D_8005A170) + temp_v0_2), s32 *, 0);
        D_800DD1F0 = M2C_FIELD(((unsigned char *)(D_8005A174) + temp_v0_2), s32 *, 0);
        fadeOutDialogScene();
        startScreenFade(2U, 0x100);
        D_80172140 = 0x12;
    }
    func_80163904_code_80163904(arg0);
}
