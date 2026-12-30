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
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
extern s32 assetBlockBase;
void attachToOwner(void *node);
s32 freeActor(Obj *arg0);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 setupEffectActor;

typedef struct {
    char pad0[0x6C];
    s32 m6C;
    char pad70[0x36];
    s16 mA6;
} Rec_finishSimpleEffect_temp_a0;
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_finishSimpleEffect_arg0;

/* Finishes a simple effect: if the actor has a component, copies the owner's timer into it, marks it, attaches it to its owner, and sets up its tag; frees the actor when its flag at +0x44 is set. */
void finishSimpleEffect(Obj *actor) {
    Obj *component;
    Obj *owner;

    component = actor->childList;
    if (component != NULL) {
        owner = actor->parent;
        if (owner != NULL) {
            (((Rec_finishSimpleEffect_temp_a0 *) component)->m6C) = (s32) M2C_FIELD(owner->prev, s32 *, 8);
        }
        (((Rec_finishSimpleEffect_temp_a0 *) component)->mA6) = 1;
        component->prev = assetBlockBase + 0xCA8;
        attachToOwner(component);
        initTaggedComponent((s32) actor, (unsigned char *)(&setupEffectActor) + 0x24);
    }
    if ((((Rec_finishSimpleEffect_arg0 *) actor)->m44) != 0) {
        freeActor(actor);
    }
}
