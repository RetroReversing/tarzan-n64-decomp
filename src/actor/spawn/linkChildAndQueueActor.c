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

void addToListHead(void **, void *); /* matched callee */
void * allocActorFromTemplate(s32 *); /* matched callee */
void attachToOwner(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
extern s32 assetBlockBase;
extern void *cameraFollowList;
extern M2C_UNK updateEnemyBehaviorState;

/* Links an actor's child (if any) to the asset block and attaches it, queues the actor on the camera follow list, and frees it if its flag at +0x44 is set. */
void linkChildAndQueueActor(s32 *actor) {
    void *child;

    child = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBlockBase + 0x31C8);
        attachToOwner(child);
        initTaggedComponent((s32) actor, &updateEnemyBehaviorState);
        allocActorFromTemplate(actor);
        M2C_FIELD(child, s32 *, 0x6C) = -0x14;
    }
    addToListHead(&cameraFollowList, actor);
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}
