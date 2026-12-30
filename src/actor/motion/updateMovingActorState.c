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
void actorUpdateTransform(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
extern s32 D_80192268;

/* Per-frame update for a moving actor. Its track result picks a random sequence or moves the body by its velocity, and once the state flag is set it plays a sound and switches to the next sequence. Frees the actor when it leaves bounds. */ void updateMovingActorState(void *actor) {
    s16 trackResult;
    u32 randRoll;
    void *actorBody;
    void *motionComp;

    actorBody = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (actorBody != NULL) {
        motionComp = findComponentByTag(actor, 0x400);
        if (motionComp != NULL) {
            trackResult = stepActorTrack(actor);
            switch (trackResult) {                    /* switch 1; irregular */
            case 9:                                 /* switch 1 */
                randRoll = Rand_Range(5U);
                switch (randRoll) {                /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    setSequenceIndex(motionComp, 1);
                    break;
                case 2:                             /* switch 2 */
                    setSequenceIndex(motionComp, 4);
                    break;
                }
                break;
            case 10:                                /* switch 1 */
                M2C_FIELD(actor, u16 *, 0x48) = 8U;
                /* fallthrough */
            case 13:                                /* switch 1 */
                updateMovingObject(0xF, 0, actorBody);
                M2C_FIELD(actorBody, s32 *, 0x14) = (s32) (M2C_FIELD(actorBody, s32 *, 0x14) + M2C_FIELD(actorBody, s32 *, 0x54));
                M2C_FIELD(actorBody, s32 *, 0x1C) = (s32) (M2C_FIELD(actorBody, s32 *, 0x1C) + M2C_FIELD(actorBody, s32 *, 0x5C));
                break;
            case 4:                                 /* switch 1 */
                M2C_FIELD(actorBody, s32 *, 0x10C) = 0;
                actorUpdateTransform(actorBody);
                M2C_FIELD(actorBody, s32 *, 0x14) = (s32) (M2C_FIELD(actorBody, s32 *, 0x14) + M2C_FIELD(actorBody, s32 *, 0x54));
                M2C_FIELD(actorBody, s32 *, 0x18) = (s32) (M2C_FIELD(actorBody, s32 *, 0x18) + M2C_FIELD(actorBody, s32 *, 0x58));
                M2C_FIELD(actorBody, s32 *, 0x1C) = (s32) (M2C_FIELD(actorBody, s32 *, 0x1C) + M2C_FIELD(actorBody, s32 *, 0x5C));
                M2C_FIELD(actor, u16 *, 0x48) = 0U;
                break;
            }
            if ((M2C_FIELD(actor, u16 *, 0x48) == 1) && (D_80192268 != 0)) {
                M2C_FIELD(actor, u16 *, 0x48) = 2U;
                playSfxAt(0xF, NULL, (unsigned char *)(actorBody) + 0x14);
                setSequenceIndex(motionComp, 7);
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

