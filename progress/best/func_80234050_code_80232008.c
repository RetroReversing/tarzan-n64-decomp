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
void releaseBankSlot(void *, s32); /* matched callee */
M2C_UNK func_8016C75C_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_8016C82C_code_8015C000(M2C_UNK);       /* extern */
extern s32 D_8006011C;
extern s32 D_8006032C;
extern M2C_UNK D_80236580;
extern M2C_UNK (*D_8023658C)(M2C_UNK, void *);
extern s32 D_80236734;
extern s32 D_80236738;
extern s32 D_80236740;
extern s32 D_80236744;
extern s32 D_80236754;
extern s32 assetBlockBase;
extern void *cameraState;
extern void *hitSoundEmitterSlot;
extern void *playerAnchorNode;
extern s32 playerFlag2;
extern s16 playerHurtType;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern s32 startupConfigVariant;
extern s16 toggleButtonMask;

void func_80234050_code_80232008(void) {
    s32 *temp_v1;
    s32 *temp_v1_3;
    u16 temp_v1_2;
    void *var_v1;

    if (startupConfigVariant == 0) {
        var_v1 = D_8006011C + 0x40;
    } else {
        var_v1 = D_8006032C + 0x40;
    }
    M2C_FIELD(var_v1, s32 *, 0x14) = 1;
    temp_v1 = M2C_FIELD(cameraState, s32 **, 0x2C);
    *temp_v1 |= 2;
    M2C_FIELD(playerAnchorNode, u16 *, 2) = (u16) (M2C_FIELD(playerAnchorNode, u16 *, 2) | 0x200);
    temp_v1_2 = playerMode;
    M2C_FIELD(playerAnchorNode, s32 *, 4) = (s32) (assetBlockBase + 0x2F4);
    M2C_FIELD(playerAnchorNode, s16 *, 0) = 0xA;
    M2C_FIELD(playerNode, s32 *, 0x70) = 0;
    D_80236740 = 0;
    D_80236744 = 0;
    playerHurtType = 5;
    playerMode = 2;
    prevPlayerMode = temp_v1_2;
    D_8023658C(D_8023658C, playerNode);
    M2C_FIELD(((unsigned char *)(&D_80236580) + (playerMode * 8)), M2C_UNK (**)(), 0)();
    D_80236754 = 0;
    D_80236734 = 0;
    temp_v1_3 = M2C_FIELD(cameraState, s32 **, 0x2C);
    M2C_FIELD(temp_v1_3, s32 *, 0x44) = 0x80;
    M2C_FIELD(temp_v1_3, s32 *, 0x50) = 0;
    M2C_FIELD(playerNode, s32 *, 0x6C) = -0x40;
    toggleButtonMask = 0;
    D_80236738 = 0;
    releaseBankSlot(cameraState, 2);
    func_8016C82C_code_8015C000(2);
    func_8016C82C_code_8015C000(6);
    func_8016C75C_code_8015C000(0x42);
    playerFlag2 = 0;
    playSfxAt(0x1B0, &hitSoundEmitterSlot, (unsigned char *)(playerNode) + 0x14);
}
