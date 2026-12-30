#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    u8 unk0C[0x2];
    u16 flags;
    u8 pad10[0x4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x20];
    u32 unk40;
    u8 pad44[0x5C];
    s16 rotX;
    s16 rotY;
    u8 padA4[0x60];
    void *sfxOwner;
} ActorObj;

typedef struct {
    u8 pad0[0x38];
    ActorObj *obj;
    u8 pad3C[0xC];
    u16 state;
    u8 pad4A[0x2];
    s32 randVal;
    s32 timer;
} Actor;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s16 stepActorTrack(void *);
s32 getObjectHorizontalDistance(void *, void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);

extern void *playerAnchorNode;
extern ActorObj *playerNode;
extern s16 angleCosTable[];

/* Dive attack actor: waits for the player to come near, then runs its sequence and flies along a
 * random angle until its timer runs out or it leaves the bounds. */
void updateDiveAttackActor(Actor *actor) {
    ActorObj *actorObj;
    void *seqComp;
    s32 pitchAngle;
    s32 yawAngle;
    s16 *cosStep;
    s16 *cosTable;

    actorObj = actor->obj;
    if (actorObj != NULL) {
        seqComp = findComponentByTag(actor, 0x400);
        if (seqComp != NULL) {
            switch (actor->state) {
                case 0:
                    if (actorObj->y - playerNode->y < 0xC8) {
                        if (getObjectHorizontalDistance(actorObj->unk0C, playerAnchorNode) < 0x3E8) {
                            actor->randVal = Rand_Range(0xFFFFU);
                            actor->timer = 0x28;
                            actorObj->flags |= 0x8000;
                            setSequenceIndex(seqComp, 1);
                            actor->state = 6;
                        }
                    }
                    break;
                case 6:
                    if (stepActorTrack(actor) == 0x10F) {
                        switch (Rand_Range(4U)) {
                            case 1:
                                playSfxAt(0x33, &actorObj->sfxOwner, &actorObj->x);
                                break;
                            case 0:
                                playSfxAt(0x32, &actorObj->sfxOwner, &actorObj->x);
                                break;
                            case 2:
                                playSfxAt(0x34, &actorObj->sfxOwner, &actorObj->x);
                                break;
                            case 3:
                                playSfxAt(0x35, &actorObj->sfxOwner, &actorObj->x);
                                break;
                        }
                    }
                    pitchAngle = (actor->randVal & 0xFF) * 4;
                    yawAngle = (actor->randVal & 0xFF00) >> 4;
                    if (pitchAngle & 0x200) {
                        pitchAngle = 0x1000 - (pitchAngle & 0x1FF);
                    }
                    cosTable = angleCosTable;
                    cosStep = &cosTable[yawAngle * 2];
                    actorObj->x -= (cosStep[1] * 2) >> 7;
                    actorObj->z -= (cosStep[0] * 2) >> 7;
                    actorObj->y -= (cosTable[(pitchAngle & 0xFFF) * 2] * 2) >> 7;
                    actorObj->rotY = yawAngle;
                    actorObj->rotX = pitchAngle;
                    actorObj->unk40 = Rand_Range(0x14U);
                    actor->timer--;
                    if (actor->timer <= 0) {
                        freeActorWithLinkedFlag(actor);
                        return;
                    }
                    break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

