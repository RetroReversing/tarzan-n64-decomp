#include "common.h"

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
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj;
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s16 stepActorTrack(void *actor);
extern char sidestepVariantTable[];
extern s32 sidestepRow;
extern void *activeSpriteList;
extern s32 updatePlayerSidestep;

typedef struct {
    char pad0[0x28];
    s32 flags28;
    char pad2C[0xC];
    void *fx38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0xC];
    s32 m4C;
} SidestepActor;

typedef struct {
    char pad0[0xE];
    u16 flags;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x54];
    s32 m70;
    char pad74[0x32];
    s16 mA6;
} SidestepFx;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    void *m10;
    char pad14[0x40];
    s32 m54;
    s32 m58;
    s32 m5C;
} SidestepComp;

/* Sets up a sidestep effect on an actor: picks the effect's variant from the current row of
 * sidestepVariantTable, spawns its component and tagged child, and adds the actor to the active
 * sprite list. */
void initSidestepEffectActor(SidestepActor *actor) {
    SidestepFx *fx;
    SidestepComp *comp;
    Obj *child;
    s32 variant;

    fx = actor->fx38;
    if (fx != NULL) {
        actor->m3E = 0x230;
        actor->flags28 |= 0x1000;
        fx->mA6 = 0;
        comp = spawnComponent(actor, 0xC8, 0x10000000);
        if (comp != NULL) {
            comp->m54 = 0;
            fx->flags |= 0x200;
            variant = M2C_FIELD(((unsigned char *)(sidestepVariantTable) + (sidestepRow * 0x10)), s16 *, 0);
            comp->m58 = variant;
            switch (variant) {
            case 1:
                fx->m10 = (s32) (assetBlockBase + 0x258C);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0x90);
                fx->m70 = 0;
                actor->m4C = 0x1C;
                break;
            case 4:
                fx->m10 = (s32) (assetBlockBase + 0x23DC);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0x9C);
                fx->m70 = 0;
                actor->m4C = 0x1E;
                break;
            case 5:
                fx->m10 = (s32) (assetBlockBase + 0x2448);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0xB4);
                fx->m70 = 0;
                actor->m4C = 0x28;
                break;
            case 6:
                fx->m10 = (s32) (assetBlockBase + 0x2520);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0xA8);
                fx->m70 = 0;
                actor->m4C = 0x1C;
                break;
            case 3:
                fx->m10 = (s32) (assetBlockBase + 0x26D0);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0xCC);
                fx->m70 = 0;
                actor->m4C = 0x28;
                break;
            default:
                fx->m10 = (s32) (assetBlockBase + 0x2664);
                child = initTaggedComponent((s32) actor, (unsigned char *)(&updatePlayerSidestep) + 0xC0);
                fx->m70 = 0;
                actor->m4C = 0x30;
                break;
            }
            attachToOwner(fx);
            comp->unkC = 0xA;
            comp->m5C = 0;
            comp->m10 = child;
            if (child != NULL) {
                setSequenceIndex(child, 1);
                stepActorTrack(actor);
            }
            fx->m18 = 0;
        }
        addToListHead(&activeSpriteList, actor);
    }
}
