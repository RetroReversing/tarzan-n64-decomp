#include "decompdecomp_sync_b2dd231c2d7b702b6403.h"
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

s32 * spawnActor(s32, s32, s32, u16, u16);
void * spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;

/* Sets up a pickup's flash effect: a flash node (0x18 bytes) and the owner's component values (flash tint 0x200E). Then spawns two flash actors at the component's position; the second one's stateTimer is set to 1. */
void setupPickupFlashEffect(SpawnedEnemy *owner) {
    FlashNode *flashNode;
    SpawnComponent *component;
    SpawnComponent *spawnSource;
    SpawnComponent *spawnSource2;
    s32 *actor;

    flashNode = spawnComponent(owner, 0x18, 0x10000000);
    if (flashNode != NULL) {
        owner->component->unkA6 = 0;
        component = owner->component;
        component->unkE = (u16) (component->unkE | 0xC00);
        owner->component->unk30 = 0x1000;
        owner->component->unk10 = (s32) (assetBlockBase + 0x14AC);
        owner->component->unkC = 0x200E;
        owner->component->unkB4 = 1;
        owner->component->unkA8 = 0xFFF;
        owner->component->unkAC = 0;
        owner->component->unkB0 = 0xFFF;
        flashNode->unkC = 0;
        flashNode->unk10 = 0;
        spawnSource = owner->component;
        spawnActor(spawnSource->unk14, spawnSource->unk18, spawnSource->unk1C, 0x84U, 0x11U);
        spawnSource2 = owner->component;
        actor = spawnActor(spawnSource2->unk14, spawnSource2->unk18, spawnSource2->unk1C, 0x84U, 0x11U);
        if (actor != NULL) {
            ((SpawnedEnemy *) actor)->stateTimer = 1;
        }
    }
}
