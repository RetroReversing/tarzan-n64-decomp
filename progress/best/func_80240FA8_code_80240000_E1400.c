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
s32 sampleTrackPathAtTime(s32, s32, s32); /* matched callee */
M2C_UNK func_80168750_code_8015C000(void *);        /* extern */
M2C_UNK func_801690AC_code_8015C000(void *, s32);   /* extern */
M2C_UNK func_80169CE0_code_8015C000();              /* extern */
M2C_UNK func_80240F44_code_80240000_E1400();        /* extern */
extern s32 D_80246F90;
extern s32 D_80246F94;
extern s32 D_80246FA0;
extern M2C_UNK D_802473B0;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;

void func_80240FA8_code_80240000_E1400(void) {
    s32 temp_a1;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;

    func_80168750_code_8015C000(cameraActor);
    M2C_FIELD(((unsigned char *)(&D_802473B0) + (playerMode * 8)), M2C_UNK (**)(), 0)();
    if (D_80246F90 != 0) {
        temp_v0 = findComponentByTag(cameraActor, 0x10000018);
        if (temp_v0 != NULL) {
            func_801690AC_code_8015C000(temp_v0, M2C_FIELD(cameraActor, s32 *, 0x38) + 0x14);
            if (D_80246F94 != 0) {
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x68) = -1;
                M2C_FIELD(temp_v0, s32 *, 0x64) = 0;
            }
            if ((M2C_FIELD(temp_v0, s32 *, 0x28) != 0) && (M2C_FIELD(temp_v0, s32 *, 0x4C) > 0x1FA4) && (M2C_FIELD(temp_v0, s32 *, 0x50) == 0)) {
                M2C_FIELD(temp_v0, s32 *, 0x68) = 1;
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x68) != 1) {
                func_80169CE0_code_8015C000(playerNode, M2C_FIELD(temp_v0, s32 *, 0x10), 1, (unsigned char *)(temp_v0) + 0x18);
            }
 else {
                temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x64);
                if (temp_a1 >= M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x30), s32 *, 4)) {
                    M2C_FIELD(temp_v0, s32 *, 0x68) = 0;
                }
 else {
                    temp_v0_2 = sampleTrackPathAtTime(M2C_FIELD(temp_v0, s32 *, 0x28), temp_a1, (s32) ((unsigned char *)(temp_v0) + 0x58));
                    if (temp_v0_2 != 0) {
                        M2C_FIELD(playerNode, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(playerNode, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(playerNode, s16 *, 0xA2), arcTan2(M2C_FIELD(temp_v0_2, s32 *, 0x1C) - M2C_FIELD(temp_v0_2, s32 *, 0), M2C_FIELD(temp_v0_2, s32 *, 0x24) - M2C_FIELD(temp_v0_2, s32 *, 8)) + 0x800) >> 1));
                    }
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0, s32 *, 0x58);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0, s32 *, 0x60);
                    M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) + 0x3C);
                }
            }
        }
        temp_v0_3 = findComponentByTag(cameraActor, 0x10000019);
        if (temp_v0_3 != NULL) {
            func_801690AC_code_8015C000(temp_v0_3, M2C_FIELD(cameraActor, s32 *, 0x38) + 0x14);
            func_80169CE0_code_8015C000(playerNode, M2C_FIELD(temp_v0_3, s32 *, 0x10), 0, (unsigned char *)(temp_v0_3) + 0x18, 0x52);
        }
        if (D_80246FA0 > 0) {
            D_80246FA0 -= 1;
        }
        func_80240F44_code_80240000_E1400();
    }
}
