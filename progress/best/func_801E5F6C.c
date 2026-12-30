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
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801689F0_code_8015C000(void *, s32, void *); /* extern */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
extern s32 func_80235F94_code_80232010;
extern s32 cameraActor;
extern s32 playerHurtActive;
extern void *playerNode;

void func_801E5F6C(void *arg0) {
    int pad[2];
    s32 sp10;
    s32 sp18;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a1;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_s0 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_s0)) {                   /* irregular */
        case 0:
            stepActorTrack(arg0);
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_s1 = M2C_FIELD(temp_v0_2, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
            temp_s0_2 = M2C_FIELD(temp_v0_2, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
            temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a2, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a2, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), (arcTan2(temp_s1, temp_s0_2) & 0xFFF) + 0x800) >> 1));
            if (func_801689F0_code_8015C000(arg0, cameraActor, temp_a2) != 0) {
                var_a1 = 1;
                if ((u32) (((temp_s1 * temp_s1) + (temp_s0_2 * temp_s0_2)) - 1) <= 0x3FFFEU) {

block_12:
                    setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), var_a1);
M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                }
            }
            break;
        case 1:
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), (arcTan2(M2C_FIELD(temp_v0_3, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(temp_v0_3, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C)) & 0xFFF) + 0x800) >> 1));
            if (getNodeWorldPos(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200U, &sp10) != NULL) {
                temp_v1 = sp10 - M2C_FIELD(playerNode, s32 *, 0x14);
                temp_v0_4 = sp18 - M2C_FIELD(playerNode, s32 *, 0x1C);
                if ((u32) (((temp_v1 * temp_v1) + (temp_v0_4 * temp_v0_4)) - 1) <= 0x9C3EU) {
                    playerHurtActive = temp_s0;
                    func_80235F94_code_80232010 = 3;
                    func_8016DB90_code_8015C000(arg0, 7);
                }
            }
            var_a1 = 0;
            if (stepActorTrack(arg0) == 1) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
                goto block_12;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
