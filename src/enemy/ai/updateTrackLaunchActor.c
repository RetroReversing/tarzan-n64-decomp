#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 trackKey;
    s32 pathIndex;
    s32 unk08;
    s32 pathOffset;
    s32 liftStep;
    u8 pad14[8];
    u16 nextTimer;
    u16 stepRotX;
    u16 stepRotZ;
    u8 pad22[2];
} TrackStep;

s32 freeActor(void *);
s32 findTrackIndexOrNeg(s32);
void freeActorWithLinkedFlag(void *);
void unlinkActorFromList(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
extern s32 * volatile trackPathTable;
extern u8 updateBouncingDebris[];
extern s8 selectedEntryIndex;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Per-frame update for an actor that launches along a track path. State 0 waits for the trigger
 * flag, then applies the step and arms a timer; state 1 counts down, then switches the path entry
 * on; state 2 drifts the body by spin and lift each frame. Frees the actor when it leaves bounds. */
void updateTrackLaunchActor(void *actor) {
    void *body;
    TrackStep *step;
    s32 *pathItem;
    s32 slot;

    body = M2C_FIELD(actor, void **, 0x38);
    step = (TrackStep *)(updateBouncingDebris + 0x124 + M2C_FIELD(actor, u8 *, 0x3D) * 0x24);
    switch (M2C_FIELD(actor, u16 *, 0x48)) {
        case 0:
        default:
            if (M2C_FIELD(actor, u16 *, 0x42) & 0x80) {
                if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
                    M2C_FIELD(actor, u16 *, 0x48) = 1U;
                    playSfxAt(0xEB, NULL, (u8 *)body + 0x14);
                    M2C_FIELD(body, u16 *, 0xA0) += step->stepRotX;
                    M2C_FIELD(body, u16 *, 0xA4) += step->stepRotZ;
                    M2C_FIELD(body, s32 *, 0x18) += step->liftStep;
                    M2C_FIELD(actor, u16 *, 0x4A) = step->nextTimer;
                    slot = findTrackIndexOrNeg(step->trackKey);
                    {
                        s32 pathSlot = findTrackIndexOrNeg(step->trackKey);
                        s32 *tableA;
                        s32 *tableB;
                        do { slot = slot * 4; slot = slot + 4; } while (0);
                        tableA = trackPathTable;
                        tableB = trackPathTable;
                        pathItem = (s32 *)(((u8 *)tableB + slot + tableA[pathSlot + 1]) + (step->pathIndex * 0x1C + 0x30));
                    }
                    pathItem[1] += step->pathOffset;
                    unlinkActorFromList(actor);
                } else {
                    M2C_FIELD(actor, u16 *, 0x4A)--;
                }
            }
            break;
        case 1:
            if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
                M2C_FIELD(actor, u16 *, 0x48) = 2U;
                playSfxAt(0xEC, NULL, (u8 *)body + 0x14);
                slot = findTrackIndexOrNeg(step->trackKey);
                {
                    s32 pathSlot = findTrackIndexOrNeg(step->trackKey);
                    s32 *tableA;
                    s32 *tableB;
                    do { slot = slot * 4; slot = slot + 4; } while (0);
                    tableA = trackPathTable;
                    tableB = trackPathTable;
                    pathItem = (s32 *)(((u8 *)tableB + slot + tableA[pathSlot + 1]) + (step->pathIndex * 0x1C + 0x30));
                }
                pathItem[5] = (pathItem[5] | 0x100) & ~0x80;
                M2C_FIELD(actor, u16 *, 0x4A) = 8U;
            } else {
                M2C_FIELD(actor, u16 *, 0x4A)--;
            }
            break;
        case 2:
            M2C_FIELD(body, u16 *, 0xA0) += step->stepRotX;
            M2C_FIELD(body, u16 *, 0xA4) += step->stepRotZ;
            M2C_FIELD(actor, u16 *, 0x4A) += 6;
            M2C_FIELD(body, s32 *, 0x18) += M2C_FIELD(actor, u16 *, 0x4A);
            break;
    }
    if (selectedEntryIndex == 0xD) {
        if (isActorOutOfBounds(actor) != 0) {
            freeActorWithLinkedFlag(actor);
        }
    } else if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

