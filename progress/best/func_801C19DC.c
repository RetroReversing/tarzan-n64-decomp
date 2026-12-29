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

u32 Rand_Range(u32); /* matched callee */
s32 applyActorCommand(void *, void *, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setActorMoveSpeed(void *, s32, s32, s32); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80241744_code_80240000_F2B90(void *);     /* extern */
M2C_UNK func_80241750_code_80240000_D1E20();           /* extern */
M2C_UNK func_80241730(void *);                      /* extern */

void func_801C19DC(void *arg0) {
    s16 temp_s0;
    s32 temp_s2;
    u32 temp_v0_2;
    void *temp_v0;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0x38);
    if ((temp_s2 != 0) && (temp_v0 = findComponentByTag(arg0, 0x400), (temp_v0 != NULL)) && (temp_s0 = stepActorTrack(arg0), setActorMoveSpeed(arg0, temp_s2, 0, 0), (applyActorCommand(arg0, (void *) temp_s2, (s32) temp_s0) != 0))) {
        temp_v0_2 = Rand_Range(8U);
        switch (temp_v0_2) {                        /* irregular */
        case 1:
            func_80241730(temp_v0);
            return;
        default:

            return;
        case 0:
            func_80241730(temp_v0);
            return;
        case 2:
            func_80241730(temp_v0);
            return;
        case 3:
            setSequenceIndex(temp_v0, 0xC);
            func_80241750_code_80240000_D1E20();
*(short *) ((char *) arg0 + 0x48) = 1;
            return;
        }
    }
 else if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
