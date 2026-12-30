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

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801689F0_code_8015C000(void *, void *);    /* extern */
s32 isWithinQuarterTurn(s32 *, s32);        /* extern */
M2C_UNK func_8016AAB0_code_8015C000(void *, s32);   /* extern */
M2C_UNK triggerPlayerHitReaction(void *, M2C_UNK, s32); /* extern */
extern void *cameraActor;
extern s32 playerNode;
extern s8 selectedEntryIndex;
extern s32 trackPathTable;
extern void *cameraTrackedActor;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp30Record;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif


static __inline__ /* Returns the squared XZ distance between an actor and the camera actor. */ s32 actorDistSqToCamera_inline(void *actor) {
    s32 dx;
    s32 dz;
    void *cameraPos;
    void *actorPos;

    actorPos = M2C_FIELD(actor, void **, 0x38);
    cameraPos = M2C_FIELD(cameraActor, void **, 0x38);
    dx = M2C_FIELD(cameraPos, s32 *, 0x14) - M2C_FIELD(actorPos, s32 *, 0x14);
    dz = M2C_FIELD(cameraPos, s32 *, 0x1C) - M2C_FIELD(actorPos, s32 *, 0x1C);
    return (dx * dx) + (dz * dz);
}

/* Enemy state machine: 0 waits for the camera to come near, 1 and 2 chase and probe the player, 3 and 4 follow the track path and free the actor at its end. */
void updateProbingChaseEnemy(void *actor) {
    Sp18Record hitRecord;
    s32 hitFlags;
    s32 distSq;
    s32 trackPos;
    s32 trackPos2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 state;
    void *pathEntry;
    void *temp_a1_2;
    void *temp_a1_3;
    void *component;
    void *temp_v0_3;
    void *temp_v0_4;

    component = findComponentByTag(actor, 0x10000000);
    if (component != NULL) {
        state = M2C_FIELD(component, u32 *, 0xC);
        hitFlags = 0;
        switch (state) {
        case 0:
    distSq = actorDistSqToCamera_inline(actor);
            if (selectedEntryIndex != 4) {
                var_v0 = distSq > 0x0245430F;
            }
else {
                if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(actor, M2C_UNK **, 0x38), 0x200, (s32) &hitFlags, (s32) &hitRecord.unk0) != 0) {
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + hitRecord.unk0);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + hitRecord.unk8);
                }
                var_v0 = distSq > 0x0109968F;
            }
            if (var_v0 == 0) {
                M2C_FIELD(component, u32 *, 0xC) = 1U;
                setSequenceIndex(M2C_FIELD(component, M2C_UNK **, 0x18), 1);
            }
            goto block_41;
        case 1:
            func_8016AAB0_code_8015C000(actor, 0x14);
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(actor, M2C_UNK **, 0x38));
            stepActorTrack(actor);
            if (selectedEntryIndex == 4) {
                if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(actor, M2C_UNK **, 0x38), 0x200, (s32) &hitFlags, (s32) &hitRecord.unk0) != 0) {
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + hitRecord.unk0);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + hitRecord.unk8);
                    triggerPlayerHitReaction(actor, 6, playerNode);
                }
                if ((cameraTrackedActor != NULL) && (func_801689F0_code_8015C000(actor, cameraActor) != 0)) {
                    if (M2C_FIELD(component, s32 *, 0x30) == 0) {
                        M2C_FIELD(component, s32 *, 0x28) = 0x3C;
                    }
                    if (M2C_FIELD(component, s32 *, 0x30) == 1) {
                        M2C_FIELD(component, s32 *, 0x28) = 0xC8;
                    }
                    setSequenceIndex(M2C_FIELD(component, M2C_UNK **, 0x18), 1);
                    M2C_FIELD(component, u32 *, 0xC) = 2U;
                }
            }
            goto block_41;
        case 2:
            trackPos = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10C);
            if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(actor, M2C_UNK **, 0x38), 0x200, (s32) &hitFlags, (s32) &hitRecord.unk0) != 0) {
                M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + hitRecord.unk0);
                M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + hitRecord.unk8);
                triggerPlayerHitReaction(actor, 6, playerNode);
            }
            if (abs(M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x1C) - M2C_FIELD(M2C_FIELD(cameraTrackedActor, M2C_UNK **, 0x38), s32 *, 0x1C)) < 0x864) {
                M2C_FIELD(component, s32 *, 0x28) += 1;
            } else {
                M2C_FIELD(component, s32 *, 0x28) -= 1;
            }
            if ((M2C_FIELD(component, s32 *, 0x30) == 0) && (M2C_FIELD(component, s32 *, 0x28) >= 0x3D)) {
                M2C_FIELD(component, s32 *, 0x28) = 0x3C;
            }
            if ((M2C_FIELD(component, s32 *, 0x30) == 1) && (M2C_FIELD(component, s32 *, 0x28) >= 0xC9)) {
                M2C_FIELD(component, s32 *, 0x28) = 0xC8;
            }
            if (M2C_FIELD(component, s32 *, 0x28) < 0) {
                M2C_FIELD(component, s32 *, 0x28) = 0;
            }
            func_8016AAB0_code_8015C000(actor, M2C_FIELD(component, s32 *, 0x28));
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(actor, M2C_UNK **, 0x38));
            stepActorTrack(actor);
            temp_v0_3 = (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
            if (trackPos >= (M2C_FIELD(((unsigned char *)(temp_v0_3) + M2C_FIELD(temp_v0_3, s32 *, 4)), s32 *, 8) - 0x200)) {
                freeActorWithLinkedFlag(actor);
                return;
            }
            goto block_41;
        case 4:
            {
            Sp30Record routeSample;
            stepActorTrack(actor);
            routeSample.unk0 = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x14);
            routeSample.unk4 = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18);
            routeSample.unk8 = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x7D0;
            if (isWithinQuarterTurn(&routeSample.unk0, playerNode + 0x14) != 0) {
                M2C_FIELD(component, u32 *, 0xC) = 3U;
                playSfxAt(0xB8, NULL, NULL);
            }
            goto block_41;
            }
        case 3:
            trackPos2 = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10C);
            stepActorTrack(actor);
            func_8016AAB0_code_8015C000(actor, 0x3C);
            pathEntry = (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
            if (trackPos2 >= (M2C_FIELD(((unsigned char *)(pathEntry) + M2C_FIELD(pathEntry, s32 *, 4)), s32 *, 8) - 0x200)) {
freeActorWithLinkedFlag(actor);
                return;
            }
            goto block_41;
        default:
            goto block_41;
        }
    }
else {
block_41:
        if (isActorOutOfBounds(actor) != 0) {
            freeActor(actor);
        }
    }
}
