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

typedef struct {
    char pad0[0x38];
    void *body;
} ActorCtrl;

typedef struct {
    char pad0[0x75];
    u8 turnPhase;
} ActorBody;

s32 func_8000AD60(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
void recordHitScore(s32, s32); /* matched callee */
s32 isTouchingPlayer(void *); /* matched callee */
extern void *contactActor;

/* Per-frame contact check for an actor: when its body touches the player, it records
 * that actor as the contact actor and flips its facing; then it runs the frame updates
 * and frees the actor once it leaves the play area. */
void updateActorContact(ActorCtrl *ctrl) {
    ActorBody *body;

    body = ctrl->body;
    if (body != NULL) {
        if (isTouchingPlayer(body) != 0) {
            recordHitScore((s32) ctrl, 7);
            contactActor = body;
            body->turnPhase = ~body->turnPhase;
        }
        stepActorTrack(ctrl);
        steerActorMotion((char *) ctrl, 0x40);
    }
    if (isActorOutOfBounds(ctrl) != 0) {
        func_8000AD60(ctrl);
    }
}

