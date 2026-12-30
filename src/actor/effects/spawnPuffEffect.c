#include "decompdecomp_sync_50d655fce53936df324a.h"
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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_802104FC;

s32 Rand_Range(s32);
s32 func_8000B3E8();
void *spawnComponent();
s32 func_8000BEA4();
s32 func_8000E9FC();
extern s32 assetBlockBase;
extern char activeSpriteList[];
extern char D_8024D74C[];
extern char D_8024D758[];

/* Spawns a short puff effect at the owner's position: allocates an effect component, links it to the owner's component, picks the sprite set from the parent's state, and gives it a random lifetime. */
void spawnPuffEffect(void *owner) {
    s32 stateType;
    void *ownerComp;
    void *parentState;
    void *effect;
    void *parent;
    void *ownerPos;

    M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x6C) = -0x40;
    effect = spawnComponent(owner, 0x4C, 0x10000000);
    if (effect != NULL) {
        ownerComp = M2C_FIELD(owner, void **, 0x38);
        if (ownerComp != NULL) {
            parent = M2C_FIELD(owner, void **, 0x34);
            if (parent != NULL) {
                parentState = M2C_FIELD(parent, void **, 0x10);
                if (M2C_FIELD(parentState, s32 *, 4) == 0) {
                    func_8000E9FC(owner, D_8024D74C);
                    M2C_FIELD(ownerComp, s32 *, 0x10) = (s32) (assetBlockBase + 0x24B4);
                    M2C_FIELD(effect, s32 *, 0x3C) = 0x200;
                    M2C_FIELD(effect, s32 *, 0x40) = 0x3C;
                    M2C_FIELD(effect, s32 *, 0x44) = 0x300;
                    M2C_FIELD(effect, s32 *, 0x48) = 0;
                    M2C_FIELD(owner, s16 *, 0x3E) = 0x100;
                }
                stateType = M2C_FIELD(parentState, s32 *, 4);
                if (stateType == 1) {
                    func_8000E9FC(owner, D_8024D758);
                    M2C_FIELD(ownerComp, s32 *, 0x10) = (s32) (assetBlockBase + 0xAF8);
                    M2C_FIELD(effect, s32 *, 0x3C) = 0x400;
                    M2C_FIELD(effect, s32 *, 0x40) = 0x28;
                    M2C_FIELD(effect, s32 *, 0x44) = 0x63C;
                    M2C_FIELD(effect, s32 *, 0x48) = stateType;
                    M2C_FIELD(owner, s16 *, 0x3E) = 0x180;
                }
            }
            M2C_FIELD(ownerComp, s16 *, 0xA6) = 1;
            M2C_FIELD(ownerComp, s16 *, 0x140) = 0;
            func_8000BEA4(ownerComp);
            ownerPos = M2C_FIELD(owner, void **, 0x38);
            *(Vec3i_802104FC *)((s8 *)effect + 0x10) = *(Vec3i_802104FC *)((s8 *)ownerPos + 0x14);
            M2C_FIELD(effect, s32 *, 0x1C) = Rand_Range(0x1000);
            M2C_FIELD(effect, s32 *, 0xC) = 0;
            M2C_FIELD(effect, s32 *, 0x34) = 4;
            M2C_FIELD(effect, s32 *, 0x38) = 0;
        }
    }
    func_8000B3E8(activeSpriteList, owner);
}
