#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 checkSegmentPairCollision(void *, s32, void *, s32, s32 *, s32 *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 getFloorDistance(void *);
s32 intSqrt(s32);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void *, void *);
void setSequenceIndex(void *, s32);
void steerActorMotion(void *, s32);
s16 stepActorTrack(void *);
s32 func_80168A40_code_8015C000(s32 *, void *);
s32 recordHitScore(void *, s32);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} TzVec3i;

typedef struct {
    u8 pad0[0x0E];
    u16 flags;
    u8 pad10[0x04];
    TzVec3i pos;
} TzPlayer;

typedef struct {
    u8 pad0[0x14];
    TzVec3i pos;
    u8 pad20[0xE4];
    void *unk104;
    u8 pad108[0x04];
    s32 unk10C;
    s32 unk110;
} TzBody;

typedef struct {
    u8 pad0[0x38];
    TzBody *body;
} TzActor;

typedef struct {
    u8 pad0[0x0C];
    s32 state;
    s32 unk10;
    s32 mode;
    void *seq;
} TzComp;

extern s32 func_80235F94_code_80232010;
extern s32 playerHurtActive;
extern TzPlayer *playerNode;
extern s32 trackPathTable;

/* Runs a track enemy that waits for the player, chases and steers toward them, hurts the player on contact, and frees itself at the end of its track or when it leaves the play area. */ void updateTrackChaserEnemy(TzActor *actor) {
    TzComp *comp;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        dx = actor->body->pos.x - playerNode->pos.x;
        dy = actor->body->pos.y - playerNode->pos.y;
        dz = actor->body->pos.z - playerNode->pos.z;
        dist = intSqrt(dx * dx + dy * dy + dz * dz) >> 6;
        switch (comp->state) {
        case 0: {
            TzVec3i pos;
            pos.x = actor->body->pos.x;
            pos.y = actor->body->pos.y;
            pos.z = actor->body->pos.z - 0x100;
            if (func_80168A40_code_8015C000((s32 *)&pos, &playerNode->pos) != 0) {
                comp->state = 1;
            }
            break;
        }
        case 4: {
            TzVec3i pos;
            stepActorTrack(actor);
            pos.x = actor->body->pos.x;
            pos.y = actor->body->pos.y;
            pos.z = actor->body->pos.z + 0x300;
            if (func_80168A40_code_8015C000((s32 *)&pos, &playerNode->pos) != 0) {
                comp->state = 1;
            }
            break;
        }
        case 1:
            if (comp->mode == 0) {
                TzVec3i pos;
                if (dist > 0x7D0) {
                    steerActorMotion(actor, comp->unk10 + 0x14);
                } else {
                    steerActorMotion(actor, comp->unk10);
                }
                pos.x = actor->body->pos.x;
                pos.y = actor->body->pos.y;
                pos.z = actor->body->pos.z - 0xC8;
                if (func_80168A40_code_8015C000((s32 *)&pos, &playerNode->pos) == 0) {
                    playerHurtActive = 1;
                    func_80235F94_code_80232010 = 4;
                    playerNode->flags |= 0x200;
                    comp->unk10 = 0;
                }
            }
            if (comp->mode == 1 || comp->mode == 2) {
                TzVec3i pushOut;
                s32 outcode;
                s32 trackPos;
                s32 entry;

                trackPos = actor->body->unk10C;
                steerActorMotion(actor, comp->unk10);
                if (checkSegmentPairCollision(playerNode, 0x200, actor->body, 0x200, &outcode, (s32 *)&pushOut) != 0) {
                    playerHurtActive = 1;
                    func_80235F94_code_80232010 = 3;
                    recordHitScore(actor, 4);
                    if (comp->mode == 1) {
                        playSfxAt(0xEF, &actor->body->unk104, &actor->body->pos);
                        setSequenceIndex(comp->seq, 5);
                        comp->state = 5;
                        comp->unk10 += 0xA;
                    }
                }
                entry = (actor->body->unk110 * 4) + trackPathTable;
                if (trackPos >= *(s32 *)(entry + *(s32 *)(entry + 4) + 8) - 0x200) {
                    freeActorWithLinkedFlag(actor);
                    return;
                }
            }
            actor->body->pos.y += getFloorDistance(actor->body);
            stepActorTrack(actor);
            break;
        case 5: {
            s32 trackPos;
            s32 entry;

            trackPos = actor->body->unk10C;
            steerActorMotion(actor, comp->unk10);
            entry = (actor->body->unk110 * 4) + trackPathTable;
            if (trackPos >= *(s32 *)(entry + *(s32 *)(entry + 4) + 8) - 0x200) {
                freeActorWithLinkedFlag(actor);
                return;
            }
            actor->body->pos.y += getFloorDistance(actor->body);
            stepActorTrack(actor);
            break;
        }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

