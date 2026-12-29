#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void *activeActorList;
extern char D_80246AFC[];
extern int assetBlockBase;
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

void addToListHead(void **, void *);
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
void setActorTimerBlock(void *, s32);

/* Sets up the actor's component (flags, default values and tag), attaches it, then links the
 * actor into the active list and clears its two state halfwords. */
void initComponentActor(void *actor) {
    void *component;
    void *sibling;

    component = M2C_FIELD(actor, char **, 0x38);
    if (component != NULL) {
        s32 assetBase = assetBlockBase;
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0x140) = 0x100;
        M2C_FIELD(component, s32 *, 0x6C) = 0x14;
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBase + 0xDEC);
        attachToOwner(component);
        addToListHead((void **)&activeActorList, actor);
        initTaggedComponent((s32) actor, (void *)D_80246AFC);
        sibling = M2C_FIELD(actor, char **, 0x34);
        M2C_FIELD(actor, s16 *, 0x48) = 0;
        M2C_FIELD(actor, s16 *, 0x4A) = 0;
        if (sibling != NULL) {
            setActorTimerBlock(component, M2C_FIELD(M2C_FIELD(sibling, char **, 0x10), s32 *, 0x10));
        }
    }
}

