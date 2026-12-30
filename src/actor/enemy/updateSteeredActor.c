#include "common_code_801E38B8_102294.h"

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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK recordHitScore(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern void *contactActor;

void updateSteeredActor(s8 *arg0) {
    u8 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s1 != NULL) {
        if (findComponentByTag(arg0, 0x400) != NULL) {
            if (M2C_FIELD(arg0, u16 *, 0x48) != 0) {
                steerActorMotion(arg0, M2C_FIELD(arg0, s32 *, 0x4C));
            }
            temp_v0 = M2C_FIELD(temp_s1, u8 *, 0x74);
            if (temp_v0 != 0) {
                M2C_FIELD(temp_s1, u8 *, 0x74) = (u8) (temp_v0 - 1);
            }
            if (func_80172110_code_8015C000(temp_s1) != 0) {
                recordHitScore(arg0, 7);
                contactActor = temp_s1;
                if (M2C_FIELD(temp_s1, u8 *, 0x74) == 0) {
                    M2C_FIELD(temp_s1, u8 *, 0x74) = 0xAU;
                    M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s1, u8 *, 0x75);
                }
            }
            if (stepActorTrack(arg0) == 5) {
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) (Rand_Range(0xAU) + 5);
                M2C_FIELD(arg0, u16 *, 0x48) = 1U;
            }
        }
        temp_s0 = M2C_FIELD(temp_s1, M2C_UNK **, 0x34);
        if ((temp_s0 != NULL) && (getNodeWorldPos(temp_s1, 1U, (unsigned char *)(temp_s0) + 0x14) != NULL)) {
            M2C_FIELD(temp_s0, u16 *, 0xA2) = (u16) M2C_FIELD(temp_s1, u16 *, 0xA2);
            M2C_FIELD(temp_s0, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xA0) + (M2C_FIELD(arg0, s32 *, 0x4C) * 2));
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
