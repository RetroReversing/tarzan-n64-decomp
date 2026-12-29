#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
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

s32 freeActor();
s32 initTaggedComponent();
s32 stepActorTrack();
extern s32 assetBlockBase;
extern char D_801739B4[];

/* Sets up the actor's component when it has one: stores the asset pointer, initialises the tagged
 * component from D_801739B4, steps the actor's track and sets the component's flags. Frees the actor
 * afterwards if its flag at +0x44 is set. */
void setupActorComponent(void *actor) {
    SpawnComponent *component;

    component = M2C_FIELD(actor, void **, 0x38);
    if (component != NULL) {
        component->unk10 = (s32) (assetBlockBase + 0x57C);
        initTaggedComponent(actor, D_801739B4);
        stepActorTrack(actor);
        M2C_FIELD(component, u16 *, 0xE) |= 0x1421;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}

