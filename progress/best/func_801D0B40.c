/* identical to updateActorTargetShake (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSfxAt();
s32 freeActor();
s32 isActorOutOfBounds();
extern char D_8024817C[];

void func_801D0B40(void *arg0) {
    s16 *temp_v1;
    s32 temp_a1;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_a2 != NULL) {
        if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
            if (M2C_FIELD(temp_a2, s32 *, 0x60) != 0) {
                playSfxAt(0x43, 0, temp_a2 + 0x14);
                M2C_FIELD(arg0, s32 *, 0x4C) = 9;
                M2C_FIELD(arg0, u16 *, 0x4A) = 1U;
            }
        } else {
            temp_a1 = M2C_FIELD(arg0, s32 *, 0x4C);
            temp_a1 = temp_a1 - 1;
            if (temp_a1 < 0) {
                M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
            } else {
                temp_v1 = (temp_a1 * 2) + D_8024817C;
                M2C_FIELD(temp_a2, s32 *, 0xA8) -= *temp_v1;
                M2C_FIELD(temp_a2, s32 *, 0xAC) += *temp_v1;
                M2C_FIELD(temp_a2, s32 *, 0xB0) -= *temp_v1;
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_a1;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
