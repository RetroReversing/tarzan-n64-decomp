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
s32 trackFindIndex(s32); /* matched callee */
extern s32 D_8005B110;
extern s32 D_8006011C;
extern s32 D_8006032C;
extern u16 D_80246240;
extern s16 D_80246242;
extern s16 D_80246248;
extern s32 D_8024624C;
extern s32 D_80246250;
extern s32 D_80246258;
extern s32 D_8024625C;
extern s16 D_80246264;
extern s32 D_80246268;
extern s16 D_8024626C;
extern s32 D_80246270;
extern s16 D_80246274;
extern s32 hudRowState;
extern s32 nearTargetTriggered;
extern s32 startupConfigVariant;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_80208EA8_var_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80208EA8_temp_v1;

void func_80208EA8(void) {
    void *temp_v1;
    void *var_v0;

    if (startupConfigVariant == 0) {
        var_v0 = D_8006011C + 0x40;
    } else {
        var_v0 = D_8006032C + 0x40;
    }
    (((Rec_func_80208EA8_var_v0 *) var_v0)->m14) = 0;
    D_80246258 = 0;
    playSfxAt(0, NULL, NULL);
    if (hudRowState != 0) {
        nearTargetTriggered = 1;
    }
    D_8005B110 = 1;
    D_80246270 = 0;
    D_80246268 = 0;
    D_80246250 = 0;
    D_8024625C = 0;
    D_8024624C = 1;
    D_80246240 = trackFindIndex(0x46);
    D_8024626C = trackFindIndex(0x47);
    temp_v1 = (D_80246240 * 4) + trackPathTable;
    D_80246248 = trackFindIndex(0x48);
    D_80246242 = (s16) M2C_FIELD(((unsigned char *)(temp_v1) + (((Rec_func_80208EA8_temp_v1 *) temp_v1)->m4)), s32 *, 8);
    D_80246264 = (s16) M2C_FIELD(((unsigned char *)(temp_v1) + (((Rec_func_80208EA8_temp_v1 *) temp_v1)->m4)), s32 *, 8);
    D_80246274 = (s16) M2C_FIELD(((unsigned char *)(temp_v1) + (((Rec_func_80208EA8_temp_v1 *) temp_v1)->m4)), s32 *, 8);
}
