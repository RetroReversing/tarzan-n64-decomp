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

void * findComponentByTag(void *, s32); /* matched callee */
M2C_UNK func_8016612C_code_8015C000();              /* extern */
M2C_UNK func_80168750_code_8015C000(void *);        /* extern */
M2C_UNK func_801690AC_code_8015C000(void *, s32);   /* extern */
M2C_UNK func_80169CE0_code_8015C000(s32, s32, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_8024179C_code_80240000_11C3C0(s32);    /* extern */
extern s32 D_8024594C;
extern M2C_UNK D_802459C8;
extern s32 D_802459F0;
extern void *cameraActor;
extern u16 playerMode;
extern s32 playerNode;

void updateCameraAttachments(void) {
    void *temp_v0;
    void *temp_v0_2;

    if (D_802459F0 == 0) {
        if (D_8024594C != 0) {
            func_8024179C_code_80240000_11C3C0(D_8024594C);
        }
        D_802459F0 = 1;
    }
    func_8016612C_code_8015C000();
    func_80168750_code_8015C000(cameraActor);
    M2C_FIELD(((unsigned char *)(&D_802459C8) + (playerMode * 8)), M2C_UNK (**)(), 0)();
    temp_v0 = findComponentByTag(cameraActor, 0x10000018);
    if (temp_v0 != NULL) {
        func_801690AC_code_8015C000(temp_v0, M2C_FIELD(cameraActor, s32 *, 0x38) + 0x14);
        func_80169CE0_code_8015C000(playerNode, M2C_FIELD(temp_v0, s32 *, 0x10), 1, (unsigned char *)(temp_v0) + 0x18, 0x80);
    }
    temp_v0_2 = findComponentByTag(cameraActor, 0x10000019);
    if (temp_v0_2 != NULL) {
        func_801690AC_code_8015C000(temp_v0_2, M2C_FIELD(cameraActor, s32 *, 0x38) + 0x14);
        func_80169CE0_code_8015C000(playerNode, M2C_FIELD(temp_v0_2, s32 *, 0x10), 0, (unsigned char *)(temp_v0_2) + 0x18, 0x80);
    }
}
