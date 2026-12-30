#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

/* Per-frame update for an actor steered through a linked partner: applies steering while its 0x400 component is present, ticks the partner's countdown and flips its flag when the contact fires, and frees the actor once it leaves bounds. */ void updateSteeredActor(s8 *actor) {
    u8 countdown;
    void *linkedActor;
    void *partner;

    partner = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (partner != NULL) {
        if (findComponentByTag(actor, 0x400) != NULL) {
            if (M2C_FIELD(actor, u16 *, 0x48) != 0) {
                steerActorMotion(actor, M2C_FIELD(actor, s32 *, 0x4C));
            }
            countdown = M2C_FIELD(partner, u8 *, 0x74);
            if (countdown != 0) {
                M2C_FIELD(partner, u8 *, 0x74) = (u8) (countdown - 1);
            }
            if (func_80172110_code_8015C000(partner) != 0) {
                recordHitScore(actor, 7);
                contactActor = partner;
                if (M2C_FIELD(partner, u8 *, 0x74) == 0) {
                    M2C_FIELD(partner, u8 *, 0x74) = 0xAU;
                    M2C_FIELD(partner, u8 *, 0x75) = (u8) ~M2C_FIELD(partner, u8 *, 0x75);
                }
            }
            if (stepActorTrack(actor) == 5) {
                M2C_FIELD(actor, s32 *, 0x50) = (s32) (Rand_Range(0xAU) + 5);
                M2C_FIELD(actor, u16 *, 0x48) = 1U;
            }
        }
        linkedActor = M2C_FIELD(partner, M2C_UNK **, 0x34);
        if ((linkedActor != NULL) && (getNodeWorldPos(partner, 1U, (unsigned char *)(linkedActor) + 0x14) != NULL)) {
            M2C_FIELD(linkedActor, u16 *, 0xA2) = (u16) M2C_FIELD(partner, u16 *, 0xA2);
            M2C_FIELD(linkedActor, u16 *, 0xA0) = (u16) (M2C_FIELD(linkedActor, u16 *, 0xA0) + (M2C_FIELD(actor, s32 *, 0x4C) * 2));
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

