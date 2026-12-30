#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
void func_80241CF0_code_80240000_101A70(s32 *);
extern s32 *linkedChildA;
extern s32 *linkedChildActorB;

/* Keeps two linked child actors on the target's left and right probe points: respawns a child when the target's step event fires, and copies the target's angle and state into both children. */ void updateTwinLinkedActor(void *actor) {
    Vec3i leftPos;
    Vec3i rightPos;
    s32 hasLeftPos;
    s32 hasRightPos;
    void *leftChildBody;
    void *rightChildBody;
    void *target;

    target = *(void **)((s8 *)actor + 0x38);
    if (target != NULL) {
        hasLeftPos = getNodeWorldPos(target, 1U, &leftPos) != NULL;
        hasRightPos = getNodeWorldPos(target, 2U, &rightPos) != NULL;
        switch (stepActorTrack(actor)) {
        case 8:
            if (linkedChildA != NULL) {
                func_80241CF0_code_80240000_101A70(linkedChildA);
                freeActor(linkedChildA);
                linkedChildA = NULL;
            }
            if (hasLeftPos != 0) {
                linkedChildActorB = spawnActor(leftPos.x, leftPos.y, leftPos.z, 0xF8U, 0x11U);
            }
            break;
        case 9:
            if (linkedChildActorB != NULL) {
                func_80241CF0_code_80240000_101A70(linkedChildActorB);
                freeActor(linkedChildActorB);
                linkedChildActorB = NULL;
            }
            if (hasRightPos != 0) {
                linkedChildA = spawnActor(rightPos.x, rightPos.y, rightPos.z, 0xF8U, 0x11U);
            }
            break;
        }
        if (linkedChildActorB != NULL) {
            leftChildBody = *(void **)((s8 *)linkedChildActorB + 0x38);
            if (leftChildBody != NULL) {
                if (hasLeftPos != 0) {
                    *(Vec3i *)((s8 *)leftChildBody + 0x14) = leftPos;
                }
                *(u16 *)((s8 *)leftChildBody + 0xA2) = *(u16 *)((s8 *)target + 0xA2);
                *(s32 *)((s8 *)leftChildBody + 0x110) = *(s32 *)((s8 *)target + 0x110);
                *(s32 *)((s8 *)leftChildBody + 0x10C) = *(s32 *)((s8 *)target + 0x10C);
            }
        }
        if (linkedChildA != NULL) {
            rightChildBody = *(void **)((s8 *)linkedChildA + 0x38);
            if (rightChildBody != NULL) {
                if (hasRightPos != 0) {
                    *(Vec3i *)((s8 *)rightChildBody + 0x14) = rightPos;
                }
                *(u16 *)((s8 *)rightChildBody + 0xA2) = *(u16 *)((s8 *)target + 0xA2);
                *(s32 *)((s8 *)rightChildBody + 0x110) = *(s32 *)((s8 *)target + 0x110);
                *(s32 *)((s8 *)rightChildBody + 0x10C) = *(s32 *)((s8 *)target + 0x10C);
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        if (linkedChildActorB != NULL) {
            freeActor(linkedChildActorB);
        }
        if (linkedChildA != NULL) {
            freeActor(linkedChildA);
        }
        freeActor(actor);
    }
}

