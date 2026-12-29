#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *spawnActor();
s32 freeActor();
void *findComponentByTag();
s32 isComponentOutsideBounds();
s32 resolveCmdOperand();
s32 checkActorHitBoxes();
s32 spawnActorAtEnemyOffset();
s32 recordHitScore();
s32 isTouchingPlayer();
extern s32 cameraState;
extern void *contactActor;
extern s16 D_8024A276;

/* One-shot trigger: once its flag mask matches, spawns the linked child actor and points its camera at this actor; otherwise it checks for player contact and records the hit. */ void updateTriggerSpawnActor(void *actor) {
    void *record;
    
    void *triggerComp;
    void *child;
    void *childBodyComp;

    if (M2C_FIELD(actor, u16 *, 0x48) == 0) {
        if (D_8024A276 & M2C_FIELD(actor, s32 *, 0x4C)) {
            triggerComp = findComponentByTag(actor, (void *)0x200);
            if (triggerComp != NULL) {
                resolveCmdOperand(M2C_FIELD(triggerComp, s32 *, 0x18), 0x200A);
                spawnActorAtEnemyOffset(actor, 0, -0x180, 0);
                record = M2C_FIELD(actor, void **, 0x38);
                M2C_FIELD(actor, u16 *, 0x48) = 1U;
                if (record != NULL) {
                    child = spawnActor(M2C_FIELD(record, s32 *, 0x14), M2C_FIELD(record, s32 *, 0x18) - 0x180, M2C_FIELD(record, s32 *, 0x1C), 0x177, 0x11);
                    if (child != NULL) {
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s16 *, 0xC) = 0x2013;
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s32 *, 0x10) = (s32) cameraState;
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s32 *, 0xB4) = 1;
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s32 *, 0xA8) = 0x2000;
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s32 *, 0xAC) = 0x2000;
                        M2C_FIELD(M2C_FIELD(child, void **, 0x38), s32 *, 0xB0) = 0x2000;
                        childBodyComp = findComponentByTag(child, 0x10000000);
                        if (childBodyComp != NULL) {
                            M2C_FIELD(childBodyComp, s32 *, 0x34) = 0x7FFF;
                            M2C_FIELD(childBodyComp, s32 *, 0x524) = 0x200;
                        }
                    }
                }
            }
        }
    } else {
        record = M2C_FIELD(actor, void **, 0x38);
        if (record != NULL) {
            checkActorHitBoxes(actor);
            if (isTouchingPlayer(record) != 0) {
                recordHitScore(actor, 4);
                contactActor = record;
            }
        }
    }
    if (isComponentOutsideBounds(actor) != 0) {
        freeActor(actor);
    }
}

