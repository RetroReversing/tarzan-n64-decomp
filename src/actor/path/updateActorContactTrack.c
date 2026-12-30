#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
s32 isActorOutOfBounds(void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK recordHitScore(s8 *, M2C_UNK); /* extern */
s32 isTouchingPlayer(void *);            /* extern */
extern void *contactActor;

/* Per-frame update for an actor that rides a track: checks for contact with the player, steps it along its track and steers it, and frees the actor once it leaves the play area. */
void updateActorContactTrack(s8 *actor) {
    void *track;

    track = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (track != NULL) {
        if (isTouchingPlayer(track) != 0) {
            recordHitScore(actor, 7);
            contactActor = track;
            M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
        }
        stepActorTrack(actor);
        steerActorMotion(actor, 0x40);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
