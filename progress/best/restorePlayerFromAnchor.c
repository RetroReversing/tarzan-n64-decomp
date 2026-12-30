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

s32 freeActor(void *); /* matched callee */
void * getActorSegmentWorldPos(char *, void *, s32); /* matched callee */
void updateMirroredComponent(void *, s32); /* matched callee */
M2C_UNK func_8016B3A0_code_8015C000(M2C_UNK);       /* extern */
s16 func_8016F0C8_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80234050_code_80232008(void *, void *, s32); /* extern */
extern M2C_UNK arcTanTable;
extern M2C_UNK func_802445F0_code_80240000_101A70;
extern void *playerAnchorNode;
extern void *playerMeter;
extern void *playerNode;
extern s16 playerStatusFlags;
extern u16 playerTargetHeading;
extern s16 targetMode;

void restorePlayerFromAnchor(void *arg0) {
    s32 temp_a2;
    s8 *temp_s0;
    void *temp_a0;
    void *temp_v1;

    temp_s0 = M2C_FIELD(arg0, s8 **, 0x38);
    if (temp_s0 != NULL) {
        temp_v1 = M2C_FIELD(temp_s0, M2C_UNK **, 0x34);
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, u16 *, 0xA2) = (u16) M2C_FIELD(temp_s0, u16 *, 0xA2);
            getActorSegmentWorldPos(temp_s0, (unsigned char *)(temp_v1) + 0x14, 7);
        }
        if ((M2C_FIELD(arg0, u16 *, 0x48) == 2) && (M2C_FIELD(temp_s0, s32 *, 0x110) != -1)) {
            updateMirroredComponent(arg0, 0xA0);
            temp_a0 = M2C_FIELD(temp_s0, M2C_UNK **, 0x114);
            M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x18) + M2C_FIELD(temp_s0, s32 *, 0x58));
            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s32 *, 0x14) & 1)) {
                playerStatusFlags = 0;
                M2C_FIELD(&arcTanTable, s32 *, 0x408) = 0;
                M2C_FIELD(playerMeter, s8 *, 0xD) = 0;
                M2C_FIELD(playerNode, s32 *, 0x1C) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x20) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x2C) = 0;
                targetMode = func_8016F0C8_code_8015C000(playerNode, (unsigned char *)(&func_802445F0_code_80240000_101A70) + 0x20);
                playerTargetHeading = M2C_FIELD(playerAnchorNode, u16 *, 0xA2);
                temp_a2 = M2C_FIELD(playerAnchorNode, s32 *, 0xC);
                M2C_FIELD(playerNode, s32 *, 0x48) = (s32) M2C_FIELD(playerAnchorNode, s32 *, 8);
                M2C_FIELD(playerNode, s32 *, 0x50) = (s32) M2C_FIELD(playerAnchorNode, s32 *, 0x10);
                M2C_FIELD(playerNode, s32 *, 0x4C) = temp_a2;
                func_80234050_code_80232008(playerAnchorNode, playerNode, temp_a2);
                func_8016B3A0_code_8015C000(1);
                freeActor(arg0);
            }
        }
    }
}
