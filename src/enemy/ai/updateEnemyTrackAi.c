#include "common_code_801C0380_0EAA88.h"

extern s32 abs(s32);
typedef struct TrackSub {
    u8 pad0[0x14];
    s32 flags14;
} TrackSub;

typedef struct TrackPath {
    u8 pad0[4];
    s32 off;
} TrackPath;

typedef struct Body {
    u8 pad0[0x75];
    u8 facing;
    u8 pad76[0x2C];
    u16 yaw;
    u8 padA4[0x68];
    s32 unk10C;
    s32 unk110;
    TrackSub *unk114;
    u8 pad118[0x24];
    s32 unk13C;
} Body;

typedef struct Actor {
    u8 pad0[0x38];
    Body *body;
    u8 pad3C[0xC];
    u16 state;
    u16 unk4A;
    s32 timer;
    s32 speed;
} Actor;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 moveActorTowardTarget(void *);
void setSequenceIndex(void *, s32);
void steerActorMotion(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(void *);

extern s32 D_802499F0;
extern Body *contactActor;
extern u16 playerMode;
extern Body *playerNode;
extern s32 trackPathTable;

/* Per-frame AI for one enemy on its track: sets speed from the track, steers it, and runs its state machine (idle, turn, chase, attack) against the player. */ void updateEnemyTrackAi(Actor *enemy) {
    Body *body;
    void *comp;
    s32 track;
    s32 bodyX;
    TrackSub *sub;
    s32 playerDelta;
    s32 facing;
    s32 sawPlayer;
    s32 dead = 0;

    body = enemy->body;
    if (body != NULL) {
        comp = findComponentByTag(enemy, 0x400);
        if (comp != NULL) {
            track = stepActorTrack(enemy);
            switch (track) {
            case 0x105:
                enemy->speed = 0x14;
                break;
            case 0x106:
                enemy->speed = 0x30;
                break;
            case 6:
                if (dead) {
                    if (facing) {
                        enemy->speed = 0;
                        enemy->state = 0;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                        break;
                    }
                }
                enemy->speed -= 4;
                if (enemy->speed < 0) {
                    enemy->speed = 0;
                }
                break;
            case 4:
                enemy->speed = 0;
                break;
            }
            steerActorMotion(enemy, enemy->speed);
            moveActorTowardTarget(body);
            bodyX = body->unk10C;
            sub = body->unk114;
            playerDelta = playerNode->unk10C - bodyX;
            if (body->facing != 0) {
                facing = (u32)playerDelta >> 0x1F;
            } else {
                facing = playerDelta > 0;
            }
            if (body->unk110 != playerNode->unk110) {
                facing = 0;
                playerDelta = 0x7FFFFFFF;
            }
            sawPlayer = checkActorHitBoxes(enemy);
            if (isTouchingPlayer(body) != 0) {
                recordHitScore(enemy, 0x100C);
                contactActor = body;
            }
            switch (enemy->state) {
            case 0:
                if (sawPlayer != 0) {
                    if (facing != 0) {
                        enemy->state = 4;
                        setSequenceIndex(comp, 5);
                    } else {
                        enemy->state = 2;
                        setSequenceIndex(comp, 4);
                    }
                    enemy->timer = Rand_Range(0xA) + 0xA;
                } else if (playerMode == 0x2C) {
                    if (--enemy->timer == 0) {
                        if (facing != 0) {
                            enemy->state = 4;
                            setSequenceIndex(comp, 5);
                        } else {
                            enemy->state = 2;
                            setSequenceIndex(comp, 4);
                        }
                        enemy->timer = Rand_Range(0xA) + 0xA;
                    }
                } else {
                    if (--enemy->timer == 0) {
                        s32 atEnd;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                        if (body->facing != 0) {
                            atEnd = body->unk10C < 0x64;
                        } else {
                            atEnd = (*(s32 *)((u8 *)trackPathTable + body->unk110 * 4 + *(s32 *)((u8 *)trackPathTable + body->unk110 * 4 + 4) + 8) - body->unk10C) < 0x64;
                        }
                        if (atEnd != 0) {
                            enemy->state = 2;
                            setSequenceIndex(comp, 4);
                        } else if (Rand_Range(2) != 0) {
                            enemy->state = 4;
                            setSequenceIndex(comp, 5);
                        } else {
                            enemy->state = 5;
                            setSequenceIndex(comp, 8);
                        }
                    } else {
                        setSequenceIndex(comp, 1);
                    }
                }
                break;
            case 3:
                if (dead) {
                    if (facing) {
                        enemy->speed = 0;
                        enemy->state = 0;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                        setSequenceIndex(comp, 0);
                        break;
                    }
                }
                if (sub->flags14 & 2) {
                    enemy->speed = 0;
                    enemy->state = 0;
                    enemy->timer = Rand_Range(0x14) + 0xA;
                    setSequenceIndex(comp, 0);
                } else if (body->unk13C & 2) {
                    enemy->speed = 0;
                    enemy->state = 0;
                    enemy->timer = Rand_Range(0x14) + 0xA;
                    setSequenceIndex(comp, 0);
                }
                break;
            case 2:
                if (track == 0x107) {
                    body->facing = ~body->facing;
                    body->yaw ^= 0x800;
                    enemy->state = 0;
                    setSequenceIndex(comp, 0);
                }
                break;
            case 4:
                if (track == 8) {
                    enemy->state = 5;
                    setSequenceIndex(comp, 8);
                }
                break;
            case 5:
                if (dead) {
                    if (facing) {
                        enemy->speed = 0;
                        enemy->state = 0;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                        setSequenceIndex(comp, 0);
                        break;
                    }
                }
                if (sub->flags14 & 1) {
                    D_802499F0 = 1;
                }
                if (body->facing != 0) {
                    if (bodyX < 0x600) {
                        enemy->state = 7;
                        setSequenceIndex(comp, 0xB);
                        break;
                    }
                } else if (body->unk13C & 2) {
                    if (enemy->unk4A != 0) {
                        enemy->state = 8;
                        enemy->timer = Rand_Range(8) + 0xA;
                        setSequenceIndex(comp, 0x14);
                    } else {
                        enemy->state = 6;
                        setSequenceIndex(comp, 0x1B);
                    }
                    break;
                }
                if (facing == 0) {
                    if (abs(playerDelta) >= 0x401) {
                        enemy->state = 6;
                        setSequenceIndex(comp, 0x1B);
                    }
                }
                break;
            case 6:
                if (dead) {
                    if (facing) {
                        enemy->speed = 0;
                        enemy->state = 0;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                        break;
                    }
                }
                if (track == 0x107) {
                    body->facing = ~body->facing;
                    body->yaw ^= 0x800;
                    enemy->state = 5;
                }
                break;
            case 7:
                if (dead) {
                    if (facing) {
                        enemy->speed = 0;
                    }
                }
                if (sub->flags14 & 1) {
                    D_802499F0 = 1;
                }
                if (track == 9) {
                    enemy->state = 9;
                    enemy->timer = 0xA;
                    setSequenceIndex(comp, 0x1E);
                }
                break;
            case 9:
                if (track == 8) {
                    if (facing != 0) {
                        if (dead) {
                            enemy->speed = 0;
                            enemy->state = 0;
                            enemy->timer = Rand_Range(0x14) + 0xA;
                            setSequenceIndex(comp, 0);
                            break;
                        }
                        if (body->facing != 0 && bodyX < 0x600) {
                            break;
                        }
                        enemy->state = 5;
                        setSequenceIndex(comp, 8);
                    } else {
                        if (enemy->timer != 0) {
                            enemy->timer--;
                        }
                        if (playerDelta == 0x7FFFFFFF) {
                            if (enemy->timer == 0) {
                                if (bodyX >= 0x601 || body->facing == 0) {
                                    enemy->state = 0;
                                    enemy->timer = Rand_Range(0x14) + 0xA;
                                    setSequenceIndex(comp, 0);
                                } else {
                                    enemy->timer = Rand_Range(0x14) + 0xA;
                                }
                            }
                        } else {
                            enemy->state = 0xA;
                            setSequenceIndex(comp, 4);
                        }
                    }
                }
                break;
            case 10:
                if (track == 0x107) {
                    if (facing != 0) {
                        if (body->facing == 0 || bodyX >= 0x600) {
                            enemy->state = 5;
                            setSequenceIndex(comp, 8);
                        } else {
                            body->facing = ~body->facing;
                            body->yaw ^= 0x800;
                            enemy->state = 9;
                            setSequenceIndex(comp, 0x1E);
                        }
                    } else {
                        body->facing = ~body->facing;
                        body->yaw ^= 0x800;
                        enemy->state = 9;
                        setSequenceIndex(comp, 0x1E);
                    }
                }
                break;
            case 8:
                if (track == 8) {
                    if (enemy->timer != 0 && --enemy->timer != 0) {
                        setSequenceIndex(comp, 0x15);
                    } else {
                        enemy->speed = 0;
                        enemy->state = 0;
                        enemy->timer = Rand_Range(0x14) + 0xA;
                    }
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
