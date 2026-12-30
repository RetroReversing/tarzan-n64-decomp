#include "common_code_80240000_109C50.h"

typedef s32 M2C_UNK;
u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
M2C_UNK freeActor(void *);
void *findComponentByTag(void *, M2C_UNK);
s32 isActorOutOfBounds(void *);
M2C_UNK setSequenceIndex(void *, M2C_UNK);
s16 stepActorTrack(void *);
s32 isActorWithinCameraArc(void *, M2C_UNK);
M2C_UNK updatePathMover(void *, u16);
M2C_UNK recordHitScore(void *, M2C_UNK);
s32 isTouchingPlayer(void *);
typedef struct { s32 count; s32 offsets[1]; } TableA7A8; extern TableA7A8 * volatile trackPathTable;
extern s8 selectedEntryIndex;
extern void *contactActor;

typedef struct {
    char pad0[0x38];
    void *body;
    char pad3C[0xC];
    u16 state;
    u16 flags;
    s32 timer;
    s32 savedHeight;
} EnemyCtrl;

typedef struct {
    char pad0[0xE];
    u16 flags;
    char pad10[0x30];
    s32 bobOffset;
    char pad44[0x31];
    u8 turnPhase;
    char pad76[0x2A];
    s16 tilt;
    char padA2[0x6A];
    s32 linkedOffset;
    s32 linkedIndex;
    void *track;
    char pad118[0x24];
    s32 statusFlags;
} Actor;

typedef struct {
    char pad0[0x16];
    s16 height;
    s16 mode;
} AiNode;

typedef struct {
    char pad0[0xC];
    s32 baseOffset;
    char pad10[0x2];
    s16 bobLimit;
    s32 flags;
    u16 linkIndex;
    u16 linkEntry;
    char pad1C[0xC];
    s32 baseY;
    char pad2C[0x4];
    s32 flags2;
    u16 linkIndex2;
    u16 linkEntry2;
} TrackInfo;

typedef struct {
    char pad0[0xC];
    void (*onTick)(void *, void *);
    u16 pos;
    u16 speed;
    u16 maxPos;
    u16 range;
    char pad18[0xA];
    u16 phaseTimer;
    s32 vel;
} Mover;

#define TRACK_ENTRY_3C(idx, sub) ({ \
    s32 _off = (idx) * 4; \
    TableA7A8 *_t1 = trackPathTable; \
    s32 _off4 = _off + 4; \
    TableA7A8 *_t2 = trackPathTable; \
    s32 _rel = _t1->offsets[idx]; \
    u8 *_p = (u8 *) _t2 + _off4 + _rel; \
    *(s32 *) (_p + (sub) * 0x1C + 0x3C); \
})

/* Same code as updateEnemyAi (this copy lives in the code_80240000 overlay): per-frame AI for an
 * enemy that runs its state machine (wait, attack, bob, recover), moves it along its linked track,
 * and hands off to the death/exit handler. */
void updateEnemyAiCopy(EnemyCtrl *ctrl) {
    Actor *actor;
    AiNode *node;
    Mover *mover;
    TrackInfo *track;
    s32 eventId;
    s32 nodeMode;
    s32 remaining;
    u16 flags;
    s32 linkIdx;

    actor = ctrl->body;
    if (actor != NULL) {
        if (selectedEntryIndex == 0xD) {
            if (isActorWithinCameraArc(actor, 0x258) != 0) {
                actor->flags &= 0x7FFF;
            } else {
                actor->flags |= 0x8000;
            }
        }
        if (ctrl->state != 6 && (node = findComponentByTag(ctrl, 0x400), node != NULL)) {
            eventId = 0;
            if (ctrl->flags & 1) {
                eventId = stepActorTrack(ctrl);
                nodeMode = node->mode;
            } else {
                nodeMode = 0;
            }
            mover = findComponentByTag(ctrl, 0x10000000);
            if (mover != NULL) {
                if (eventId == 0x10F) {
                    switch (Rand_Range(4)) {
                    case 0:
                        playSfxAt(0x37, 0, (s8 *) actor + 0x14);
                        break;
                    case 1:
                        playSfxAt(0x38, 0, (s8 *) actor + 0x14);
                        break;
                    case 2:
                        playSfxAt(0x39, 0, (s8 *) actor + 0x14);
                        break;
                    case 3:
                        playSfxAt(0x3A, 0, (s8 *) actor + 0x14);
                        break;
                    }
                }
                if (mover->onTick != NULL) {
                    mover->onTick(ctrl, actor);
                }
                if ((ctrl->flags & 0x10) && isTouchingPlayer(actor) != 0) {
                    recordHitScore(ctrl, 0x2006);
                    contactActor = actor;
                }
                track = actor->track;
                if (track != NULL) {
                    if (track->flags & 4) {
                        ctrl->flags |= 0x80;
                    }
                    if (mover->pos < mover->maxPos) {
                        actor->tilt = (s16) (~((mover->maxPos - mover->pos) * 8) & 0xFFF);
                    }
                    switch (ctrl->state) {
                    case 0: /* waiting for a timer, then pick an attack */
                        remaining = ctrl->timer - 1;
                        ctrl->timer = remaining;
                        if (remaining < 0) {
                            u32 roll = Rand_Range(4);
                            if (roll < 2) {
                                setSequenceIndex(node, 7);
                            } else if (roll < 4) {
                                setSequenceIndex(node, 4);
                            }
                            ctrl->state = 4;
                            ctrl->timer = 0;
                        }
                        break;
                    case 4: /* hover, then drop to the saved height */
                        if (eventId == 0x100 && ctrl->timer == 0) {
                            ctrl->timer = Rand_Range(0x14) + 0xF;
                            ctrl->savedHeight = node->height - 3;
                        } else if (ctrl->timer >= 2) {
                            node->height = ctrl->savedHeight;
                            ctrl->timer--;
                        }
                        if (nodeMode == 1) {
                            ctrl->state = 0;
                            ctrl->timer = Rand_Range(0x1E) + 0x28;
                        }
                        break;
                    case 1: /* bobbing motion */
                        {
                            s32 bobLimit = track->bobLimit;
                            if (bobLimit != 0 && mover->range != 0) {
                                if (actor->bobOffset > 0) {
                                    mover->vel = -mover->vel;
                                    actor->bobOffset = 0;
                                }
                                if (-actor->bobOffset > bobLimit) {
                                    mover->vel = -mover->vel;
                                    if (ctrl->flags & 0x200) {
                                        mover->range = 0;
                                        mover->vel = 0;
                                    }
                                    actor->bobOffset = -bobLimit;
                                }
                                updatePathMover(ctrl, mover->pos);
                                actor->bobOffset += mover->vel;
                                mover->phaseTimer--;
                                if (mover->phaseTimer == 0) {
                                    s32 range;
                                    if (mover->vel == 0) {
                                        mover->vel = mover->range - Rand_Range(mover->range * 2);
                                        range = 0x64;
                                    } else {
                                        range = 0xC8;
                                        mover->vel = 0;
                                    }
                                    mover->phaseTimer = Rand_Range(range) + 0x32;
                                }
                            } else {
                                updatePathMover(ctrl, mover->pos);
                            }
                        }
                        if (!(ctrl->flags & 8)) {
                            remaining = ctrl->timer - 1;
                            ctrl->timer = remaining;
                            if (remaining < 0) {
                                ctrl->timer = Rand_Range(0xC8) + 0xB4;
                                ctrl->state = 2;
                            }
                        }
                        break;
                    case 2: /* wind down the position */
                        if (mover->pos != 0) {
                            mover->pos--;
                            updatePathMover(ctrl, mover->pos);
                        } else {
                            updatePathMover(ctrl, 0);
                            ctrl->state = 3;
                        }
                        break;
                    case 3: /* flip the facing */
                        actor->turnPhase = ~actor->turnPhase;
                        updatePathMover(ctrl, 0);
                        ctrl->state = 5;
                        break;
                    case 5: /* wind up the position again */
                        if (mover->pos < mover->maxPos) {
                            mover->pos += mover->speed;
                            updatePathMover(ctrl, mover->pos);
                        } else {
                            updatePathMover(ctrl, mover->maxPos);
                            ctrl->state = 1;
                        }
                        break;
                    }
                    flags = ctrl->flags;
                    if ((flags & 2) && (actor->statusFlags & 2)) {
                        if (flags & 4) {
                            freeActorWithLinkedFlag(ctrl);
                            return;
                        }
                        freeActor(ctrl);
                        return;
                    }
                    linkIdx = actor->linkedIndex;
                    if (track != NULL) {
                        if (actor->turnPhase == 0) {
                            if ((track->flags & 0xC000) && track->linkIndex != linkIdx && (track->flags & 1)) {
                                s32 idx = track->linkIndex;
                                if (!(Rand_Range(0x40) & 7)) {
                                    actor->linkedOffset = TRACK_ENTRY_3C(idx, track->linkEntry) + (linkIdx = actor->linkedOffset - track->baseOffset);
                                    actor->linkedIndex = idx;
                                }
                            }
                        } else if (!(track->flags & 0x2000)) {
                            if ((track->flags2 & 0xC000) && (track->flags2 & 2) && track->linkIndex2 != linkIdx) {
                                s32 idx = track->linkIndex2;
                                if (!(Rand_Range(0x40) & 7)) {
                                    actor->linkedOffset = TRACK_ENTRY_3C(idx, track->linkEntry2) - (linkIdx = track->baseY - actor->linkedOffset);
                                    actor->linkedIndex = idx;
                                }
                            }
                        }
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (isActorOutOfBounds(ctrl) != 0) {
        freeActor(ctrl);
    }
}
