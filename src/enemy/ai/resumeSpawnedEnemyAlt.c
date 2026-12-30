#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void addToListHead(void **, void *);
void * initTaggedComponent(s32, void *);
s32 countActorsWithId(void *, u16);
void deactivateEntryById(M2C_UNK);
void freeEntryById(M2C_UNK);
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK playPlayerSfxAndEvent;

/* Activates a spawned enemy (overlay copy of resumeSpawnedEnemy). Sets its active flag. If stateFlags bit 0x8000 is set, it only releases entry 0x28 when fewer than two actors share its typeId. Otherwise it releases entry 0x28, sets up its component and state from its spawn record, and links it into activeActorList. */
void resumeSpawnedEnemyAlt(SpawnedEnemy *enemy) {
    SpawnComponent *component;
    SpawnRecord *record;
    SpawnParams *params;
    s32 behaviourOffset;

    enemy->flags28 |= 0x1004;
    if (enemy->stateFlags & 0x8000) {
        if (countActorsWithId(activeActorList, enemy->typeId) < 2) {
            freeEntryById(0x28);
        }
        return;
    }
    deactivateEntryById(0x28);
    component = enemy->component;
    if (component != NULL) {
        component->unkA6 = 1;
        component->unk10 = (s32) (assetBlockBase + 0x10E0);
        initTaggedComponent((s32) enemy, (unsigned char *)(&playPlayerSfxAndEvent) + 0x30);
        record = enemy->record;
        enemy->stateTimer = 0;
        enemy->stateParam = 0;
        enemy->unk4C = 0;
        enemy->unk50 = 0;
        if (record != NULL) {
            params = record->params;
            if (params != NULL) {
                if (params->behaviour != 0) {
                    component->unkB4 = 1;
                    behaviourOffset = params->behaviour * 0x10;
                    component->unkB0 = behaviourOffset;
                    component->unkAC = behaviourOffset;
                    component->unkA8 = behaviourOffset;
                }
            }
        }
        enemy->unk3E = 0x200;
    }
    addToListHead((void **) &activeActorList, enemy);
}
