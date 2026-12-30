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

void func_801612E8_code_801612E8(void); /* matched callee */
void initActorDefaults(void *); /* matched callee */
void initCameraState(u8 *, s32); /* matched callee */
void loadAssetObjectFromRecord(void *); /* matched callee */
void waitForViewGfxIfActive(void); /* matched callee */
M2C_UNK func_801646E0_code_801646E0(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80165030_code_80165030(s32);           /* extern */
M2C_UNK func_80165BF0_code_80165BF0(s32);           /* extern */
extern s32 D_800DD21C;
extern s32 D_800DD228;
extern s32 D_8016B740;
extern s32 D_8016B76C;
extern s32 D_8016DC44;
extern s32 D_8016DC4C;
extern s32 D_8016DC60;
extern void *D_80171E88;
extern s32 D_80171ED8;
extern s32 D_80171EDC;
extern s32 D_80171EE0;
extern s32 D_801720F4;
extern s32 D_80172138;
extern s32 D_8017213C;
extern s32 D_80172144;
extern void *activeViewDesc;
extern u8 camTargetPosX;
extern M2C_UNK camTargetPosZ;
extern s8 coinCount;
extern M2C_UNK hudRowState;
extern M2C_UNK isBearingInBackHalf;
extern M2C_UNK isPosInProbeZone;
extern M2C_UNK isPosInProbeZoneStrict;
extern s32 score;
extern M2C_UNK updateCameraForActor;
extern M2C_UNK updatePlayerFrame;
extern M2C_UNK updateProbeActor;

void func_80164B74_code_80164B74(void) {
    s32 *var_s3;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s2_2;
    void *temp_s0;
    void *var_s0;
    void *var_s1;
    void *var_s4;

    if (D_800DD21C & 1) {
        M2C_FIELD(&hudRowState, s8 *, 5) = 0x3F;
    }
    loadAssetObjectFromRecord((unsigned char *)(&isBearingInBackHalf) + 8);
    func_801612E8_code_801612E8();
    D_8016DC44 = 0;
    D_80171ED8 = 1;
    D_80171E88 = (unsigned char *)(&updateProbeActor) + 0xA8;
    initCameraState(&camTargetPosX, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x20);
    var_s3 = (unsigned char *)(&isPosInProbeZoneStrict) + 0x14;
    M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = 0x384;
    if (D_80171EDC != 0) {
        var_s3 = (unsigned char *)(&isPosInProbeZone) + 0x90;
    }
    var_s4 = (unsigned char *)(&updateCameraForActor) + 0x138;
    var_s2 = 0;
    var_s1 = var_s3 + 3;
    var_s0 = (unsigned char *)(var_s4) + 0xB4;
    __repair_rows: {
        initActorDefaults(var_s4);
        M2C_FIELD(var_s0, s16 *, -0xA6) = (s16) M2C_FIELD(var_s1, s32 *, 8);
        if ((M2C_FIELD(var_s1, s32 *, 4) & 0x7000) == 0x3000) {
            M2C_FIELD(var_s0, s32 *, -0x60) = (s32) M2C_FIELD(var_s0, u8 *, -0x5D);
            M2C_FIELD(var_s0, s32 *, -0x5C) = (s32) M2C_FIELD(var_s0, u8 *, -0x59);
            M2C_FIELD(var_s0, s32 *, -0x58) = (s32) M2C_FIELD(var_s0, u8 *, -0x55);
            M2C_FIELD(var_s0, s32 *, -0xA0) = (s32) (M2C_FIELD(var_s0, u8 *, -0x9D) | (*var_s3 << 8));
            M2C_FIELD(var_s0, s32 *, -0x9C) = (s32) (M2C_FIELD(var_s0, u8 *, -0x99) | (M2C_FIELD(var_s1, s32 *, -8) << 8));
        } else {
            M2C_FIELD(var_s0, s32 *, -0x60) = (s32) (M2C_FIELD(var_s0, u8 *, -0x5D) | (*var_s3 << 8));
            M2C_FIELD(var_s0, s32 *, -0xA0) = 0;
            M2C_FIELD(var_s0, s32 *, -0x9C) = 0;
            M2C_FIELD(var_s0, s32 *, -0x58) = (s32) M2C_FIELD(var_s0, u8 *, -0x55);
            M2C_FIELD(var_s0, s32 *, -0x5C) = (s32) (M2C_FIELD(var_s0, u8 *, -0x59) | (M2C_FIELD(var_s1, s32 *, -8) << 8));
        }
        M2C_FIELD(var_s0, s32 *, -0x98) = (s32) M2C_FIELD(var_s1, s32 *, -4);
        var_s4 += 0x144;
        var_s3 += 6;
        var_s2 += 1;
        M2C_FIELD(var_s0, u8 **, 0x4C) = &camTargetPosX;
        M2C_FIELD(var_s0, s16 *, -0xA8) = (s16) M2C_FIELD(var_s1, s32 *, 4);
        temp_v1 = M2C_FIELD(var_s1, s32 *, 0);
        var_s1 += 0x18;
        M2C_FIELD(var_s0, s32 *, 0) = 1;
        M2C_FIELD(var_s0, s16 *, -0xE) = 0;
        M2C_FIELD(var_s0, s32 *, -0xA4) = temp_v1;
        var_s0 += 0x144;
    }
if (var_s2 < 0x1C) goto __repair_rows;
    var_s2_2 = 0;
    do {
        func_80165030_code_80165030(var_s2_2);
        var_s2_2 += 1;
    } while (var_s2_2 < 6);
    if (D_800DD228 != 0) {
        D_800DD228 = 0;
    } else if ((M2C_FIELD(&hudRowState, u8 *, 4) & 0xF) != 0xF) {
        D_800DD228 = 0;
    } else {
        D_800DD228 = 1;
    }
    temp_s0 = (unsigned char *)(&updatePlayerFrame) + 0x188;
    func_801646E0_code_801646E0(temp_s0, 4, 0x600);
    func_801646E0_code_801646E0((unsigned char *)(temp_s0) - 0x11B8, 4, 0x380);
    func_801646E0_code_801646E0((unsigned char *)(temp_s0) - 0xCA8, 4, 0x380);
    if (D_80171EDC != 0) {
        D_801720F4 = 0;
    } else {
        D_801720F4 = 1;
    }
    D_80171EE0 = 0x20;
    D_80172144 = 0;
    D_8016DC4C = 0;
    D_8017213C = 0;
    D_8016DC60 = 0;
    D_8016B740 = score;
    D_80172138 = (s32) coinCount;
    D_8016B76C = (s32) coinCount;
    func_80165BF0_code_80165BF0(score);
    waitForViewGfxIfActive();
}
