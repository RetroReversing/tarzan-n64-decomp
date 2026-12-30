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
s32 func_80163F64_code_8015C000(void *);
s32 recordHitScore(void *, s32);
s32 func_80172110_code_8015C000(void *);

extern s32 D_802499F0;
extern Body *contactActor;
extern u16 playerMode;
extern Body *playerNode;
extern s32 trackPathTable;

void func_801D1578(Actor *arg0) {
    Body *body;
    void *comp;
    s32 track;
    s32 posX;
    TrackSub *sub;
    s32 diff;
    s32 facing;
    s32 trig;
    s32 dead = 0;

    body = arg0->body;
    if (body != NULL) {
        comp = findComponentByTag(arg0, 0x400);
        if (comp != NULL) {
            track = stepActorTrack(arg0);
            switch (track) {
            case 0x105:
                arg0->speed = 0x14;
                break;
            case 0x106:
                arg0->speed = 0x30;
                break;
            case 6:
                if (dead) {
                    if (facing) {
                        arg0->speed = 0;
                        arg0->state = 0;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                        break;
                    }
                }
                arg0->speed -= 4;
                if (arg0->speed < 0) {
                    arg0->speed = 0;
                }
                break;
            case 4:
                arg0->speed = 0;
                break;
            }
            steerActorMotion(arg0, arg0->speed);
            moveActorTowardTarget(body);
            posX = body->unk10C;
            sub = body->unk114;
            diff = playerNode->unk10C - posX;
            if (body->facing != 0) {
                facing = (u32)diff >> 0x1F;
            } else {
                facing = diff > 0;
            }
            if (body->unk110 != playerNode->unk110) {
                facing = 0;
                diff = 0x7FFFFFFF;
            }
            trig = func_80163F64_code_8015C000(arg0);
            if (func_80172110_code_8015C000(body) != 0) {
                recordHitScore(arg0, 0x100C);
                contactActor = body;
            }
            switch (arg0->state) {
            case 0:
                if (trig != 0) {
                    if (facing != 0) {
                        arg0->state = 4;
                        setSequenceIndex(comp, 5);
                    } else {
                        arg0->state = 2;
                        setSequenceIndex(comp, 4);
                    }
                    arg0->timer = Rand_Range(0xA) + 0xA;
                } else if (playerMode == 0x2C) {
                    if (--arg0->timer == 0) {
                        if (facing != 0) {
                            arg0->state = 4;
                            setSequenceIndex(comp, 5);
                        } else {
                            arg0->state = 2;
                            setSequenceIndex(comp, 4);
                        }
                        arg0->timer = Rand_Range(0xA) + 0xA;
                    }
                } else {
                    if (--arg0->timer == 0) {
                        s32 atEnd;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                        if (body->facing != 0) {
                            atEnd = body->unk10C < 0x64;
                        } else {
                            atEnd = (*(s32 *)((u8 *)trackPathTable + body->unk110 * 4 + *(s32 *)((u8 *)trackPathTable + body->unk110 * 4 + 4) + 8) - body->unk10C) < 0x64;
                        }
                        if (atEnd != 0) {
                            arg0->state = 2;
                            setSequenceIndex(comp, 4);
                        } else if (Rand_Range(2) != 0) {
                            arg0->state = 4;
                            setSequenceIndex(comp, 5);
                        } else {
                            arg0->state = 5;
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
                        arg0->speed = 0;
                        arg0->state = 0;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                        setSequenceIndex(comp, 0);
                        break;
                    }
                }
                if (sub->flags14 & 2) {
                    arg0->speed = 0;
                    arg0->state = 0;
                    arg0->timer = Rand_Range(0x14) + 0xA;
                    setSequenceIndex(comp, 0);
                } else if (body->unk13C & 2) {
                    arg0->speed = 0;
                    arg0->state = 0;
                    arg0->timer = Rand_Range(0x14) + 0xA;
                    setSequenceIndex(comp, 0);
                }
                break;
            case 2:
                if (track == 0x107) {
                    body->facing = ~body->facing;
                    body->yaw ^= 0x800;
                    arg0->state = 0;
                    setSequenceIndex(comp, 0);
                }
                break;
            case 4:
                if (track == 8) {
                    arg0->state = 5;
                    setSequenceIndex(comp, 8);
                }
                break;
            case 5:
                if (dead) {
                    if (facing) {
                        arg0->speed = 0;
                        arg0->state = 0;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                        setSequenceIndex(comp, 0);
                        break;
                    }
                }
                if (sub->flags14 & 1) {
                    D_802499F0 = 1;
                }
                if (body->facing != 0) {
                    if (posX < 0x600) {
                        arg0->state = 7;
                        setSequenceIndex(comp, 0xB);
                        break;
                    }
                } else if (body->unk13C & 2) {
                    if (arg0->unk4A != 0) {
                        arg0->state = 8;
                        arg0->timer = Rand_Range(8) + 0xA;
                        setSequenceIndex(comp, 0x14);
                    } else {
                        arg0->state = 6;
                        setSequenceIndex(comp, 0x1B);
                    }
                    break;
                }
                if (facing == 0) {
                    if (abs(diff) >= 0x401) {
                        arg0->state = 6;
                        setSequenceIndex(comp, 0x1B);
                    }
                }
                break;
            case 6:
                if (dead) {
                    if (facing) {
                        arg0->speed = 0;
                        arg0->state = 0;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                        break;
                    }
                }
                if (track == 0x107) {
                    body->facing = ~body->facing;
                    body->yaw ^= 0x800;
                    arg0->state = 5;
                }
                break;
            case 7:
                if (dead) {
                    if (facing) {
                        arg0->speed = 0;
                    }
                }
                if (sub->flags14 & 1) {
                    D_802499F0 = 1;
                }
                if (track == 9) {
                    arg0->state = 9;
                    arg0->timer = 0xA;
                    setSequenceIndex(comp, 0x1E);
                }
                break;
            case 9:
                if (track == 8) {
                    if (facing != 0) {
                        if (dead) {
                            arg0->speed = 0;
                            arg0->state = 0;
                            arg0->timer = Rand_Range(0x14) + 0xA;
                            setSequenceIndex(comp, 0);
                            break;
                        }
                        if (body->facing != 0 && posX < 0x600) {
                            break;
                        }
                        arg0->state = 5;
                        setSequenceIndex(comp, 8);
                    } else {
                        if (arg0->timer != 0) {
                            arg0->timer--;
                        }
                        if (diff == 0x7FFFFFFF) {
                            if (arg0->timer == 0) {
                                if (posX >= 0x601 || body->facing == 0) {
                                    arg0->state = 0;
                                    arg0->timer = Rand_Range(0x14) + 0xA;
                                    setSequenceIndex(comp, 0);
                                } else {
                                    arg0->timer = Rand_Range(0x14) + 0xA;
                                }
                            }
                        } else {
                            arg0->state = 0xA;
                            setSequenceIndex(comp, 4);
                        }
                    }
                }
                break;
            case 10:
                if (track == 0x107) {
                    if (facing != 0) {
                        if (body->facing == 0 || posX >= 0x600) {
                            arg0->state = 5;
                            setSequenceIndex(comp, 8);
                        } else {
                            body->facing = ~body->facing;
                            body->yaw ^= 0x800;
                            arg0->state = 9;
                            setSequenceIndex(comp, 0x1E);
                        }
                    } else {
                        body->facing = ~body->facing;
                        body->yaw ^= 0x800;
                        arg0->state = 9;
                        setSequenceIndex(comp, 0x1E);
                    }
                }
                break;
            case 8:
                if (track == 8) {
                    if (arg0->timer != 0 && --arg0->timer != 0) {
                        setSequenceIndex(comp, 0x15);
                    } else {
                        arg0->speed = 0;
                        arg0->state = 0;
                        arg0->timer = Rand_Range(0x14) + 0xA;
                    }
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
