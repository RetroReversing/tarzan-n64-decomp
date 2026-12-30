#include "common_code_80240000_1285A0.h"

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
extern void *D_8019222C;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    u16 m48;
    u16 m4A;
    s32 m4C;
    s32 m50;
} Actor;

typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x30];
    s32 m40;
    char pad44[0x31];
    u8 m75;
    char pad76[0x2A];
    s16 mA0;
    char padA2[0x6A];
    s32 m10C;
    s32 m110;
    void *m114;
    char pad118[0x24];
    s32 m13C;
} Enemy;

typedef struct {
    char pad0[0x16];
    s16 m16;
    s16 m18;
} MotionComp;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x2];
    s16 m12;
    s32 m14;
    u16 m18;
    u16 m1A;
    char pad1C[0xC];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    u16 m34;
    u16 m36;
} RouteLink;

typedef struct {
    char pad0[0xC];
    void (*onStep)(Actor *, Enemy *);
    u16 m10;
    u16 m12;
    u16 m14;
    u16 m16;
    char pad18[0xA];
    u16 m22;
    s32 m24;
} PatrolComp;

#define GET_ENTRY_3C(idx, sub) ({ \
    s32 _off = (idx) * 4; \
    TableA7A8 *_t1 = trackPathTable; \
    s32 _off4 = _off + 4; \
    TableA7A8 *_t2 = trackPathTable; \
    s32 _rel = _t1->offsets[idx]; \
    u8 *_p = (u8 *) _t2 + _off4 + _rel; \
    *(s32 *) (_p + (sub) * 0x1C + 0x3C); \
})

/* Per-frame patrol AI: runs the enemy's patrol/route state machine and steers it along its path. */
void updateEnemyPatrolAi(Actor *actor) {
    Enemy *enemy;
    MotionComp *motion;
    PatrolComp *patrol;
    RouteLink *link;
    s32 actionCode;
    s32 actionArg;
    s32 timer;
    u16 flags;
    s32 m110;

    enemy = actor->m38;
    if (enemy != NULL) {
        if (selectedEntryIndex == 0xD) {
            if (isActorWithinCameraArc(enemy, 0x258) != 0) {
                enemy->mE &= 0x7FFF;
            } else {
                enemy->mE |= 0x8000;
            }
        }
        if (actor->m48 != 6 && (motion = findComponentByTag(actor, 0x400), motion != NULL)) {
            actionCode = 0;
            if (actor->m4A & 1) {
                actionCode = stepActorTrack(actor);
                actionArg = motion->m18;
            } else {
                actionArg = 0;
            }
            patrol = findComponentByTag(actor, 0x10000000);
            if (patrol != NULL) {
                if (actionCode == 0x10F) {
                    switch (Rand_Range(4)) {
                    case 0:
                        playSfxAt(0x37, 0, (s8 *) enemy + 0x14);
                        break;
                    case 1:
                        playSfxAt(0x38, 0, (s8 *) enemy + 0x14);
                        break;
                    case 2:
                        playSfxAt(0x39, 0, (s8 *) enemy + 0x14);
                        break;
                    case 3:
                        playSfxAt(0x3A, 0, (s8 *) enemy + 0x14);
                        break;
                    }
                }
                if (patrol->onStep != NULL) {
                    patrol->onStep(actor, enemy);
                }
                if ((actor->m4A & 0x10) && isTouchingPlayer(enemy) != 0) {
                    recordHitScore(actor, 0x2006);
                    D_8019222C = enemy;
                }
                link = enemy->m114;
                if (link != NULL) {
                    if (link->m14 & 4) {
                        actor->m4A |= 0x80;
                    }
                    if (patrol->m10 < patrol->m14) {
                        enemy->mA0 = (s16) (~((patrol->m14 - patrol->m10) * 8) & 0xFFF);
                    }
                    switch (actor->m48) {
                    case 0:
                        timer = actor->m4C - 1;
                        actor->m4C = timer;
                        if (timer < 0) {
                            u32 roll = Rand_Range(4);
                            if (roll < 2) {
                                setSequenceIndex(motion, 7);
                            } else if (roll < 4) {
                                setSequenceIndex(motion, 4);
                            }
                            actor->m48 = 4;
                            actor->m4C = 0;
                        }
                        break;
                    case 4:
                        if (actionCode == 0x100 && actor->m4C == 0) {
                            actor->m4C = Rand_Range(0x14) + 0xF;
                            actor->m50 = motion->m16 - 3;
                        } else if (actor->m4C >= 2) {
                            motion->m16 = actor->m50;
                            actor->m4C--;
                        }
                        if (actionArg == 1) {
                            actor->m48 = 0;
                            actor->m4C = Rand_Range(0x1E) + 0x28;
                        }
                        break;
                    case 1:
                        {
                            s32 maxSwing = link->m12;
                            if (maxSwing != 0 && patrol->m16 != 0) {
                                if (enemy->m40 > 0) {
                                    patrol->m24 = -patrol->m24;
                                    enemy->m40 = 0;
                                }
                                if (-enemy->m40 > maxSwing) {
                                    patrol->m24 = -patrol->m24;
                                    if (actor->m4A & 0x200) {
                                        patrol->m16 = 0;
                                        patrol->m24 = 0;
                                    }
                                    enemy->m40 = -maxSwing;
                                }
                                updatePathMover(actor, patrol->m10);
                                enemy->m40 += patrol->m24;
                                patrol->m22--;
                                if (patrol->m22 == 0) {
                                    s32 range;
                                    if (patrol->m24 == 0) {
                                        patrol->m24 = patrol->m16 - Rand_Range(patrol->m16 * 2);
                                        range = 0x64;
                                    } else {
                                        range = 0xC8;
                                        patrol->m24 = 0;
                                    }
                                    patrol->m22 = Rand_Range(range) + 0x32;
                                }
                            } else {
                                updatePathMover(actor, patrol->m10);
                            }
                        }
                        if (!(actor->m4A & 8)) {
                            timer = actor->m4C - 1;
                            actor->m4C = timer;
                            if (timer < 0) {
                                actor->m4C = Rand_Range(0xC8) + 0xB4;
                                actor->m48 = 2;
                            }
                        }
                        break;
                    case 2:
                        if (patrol->m10 != 0) {
                            patrol->m10--;
                            updatePathMover(actor, patrol->m10);
                        } else {
                            updatePathMover(actor, 0);
                            actor->m48 = 3;
                        }
                        break;
                    case 3:
                        enemy->m75 = ~enemy->m75;
                        updatePathMover(actor, 0);
                        actor->m48 = 5;
                        break;
                    case 5:
                        if (patrol->m10 < patrol->m14) {
                            patrol->m10 += patrol->m12;
                            updatePathMover(actor, patrol->m10);
                        } else {
                            updatePathMover(actor, patrol->m14);
                            actor->m48 = 1;
                        }
                        break;
                    }
                    flags = actor->m4A;
                    if ((flags & 2) && (enemy->m13C & 2)) {
                        if (flags & 4) {
                            freeActorWithLinkedFlag(actor);
                            return;
                        }
                        freeActor(actor);
                        return;
                    }
                    m110 = enemy->m110;
                    if (link != NULL) {
                        if (enemy->m75 == 0) {
                            if ((link->m14 & 0xC000) && link->m18 != m110 && (link->m14 & 1)) {
                                s32 nextIdx = link->m18;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->m10C = GET_ENTRY_3C(nextIdx, link->m1A) + (m110 = enemy->m10C - link->mC);
                                    enemy->m110 = nextIdx;
                                }
                            }
                        } else if (!(link->m14 & 0x2000)) {
                            if ((link->m30 & 0xC000) && (link->m30 & 2) && link->m34 != m110) {
                                s32 nextIdx = link->m34;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->m10C = GET_ENTRY_3C(nextIdx, link->m36) - (m110 = link->m28 - enemy->m10C);
                                    enemy->m110 = nextIdx;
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
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
