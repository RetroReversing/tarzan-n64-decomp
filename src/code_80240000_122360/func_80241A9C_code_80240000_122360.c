#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} LocalVec3;

typedef struct {
    s16 cos;
    s16 sin;
} LocalAnglePair;

typedef struct {
    char pad0[0x8];
    LocalVec3 pos;
} LocalAnchor;

typedef struct {
    char pad0[0x14];
    LocalVec3 pos;
    char pad20[0x82];
    s16 angle;
    char padA4[0x60];
    s32 sfxOwner;
} LocalEntity;

typedef struct {
    char pad0[0xC];
    s32 state;
    void *seq;
    char pad14[0x44];
    s32 type;
    char pad5C[0x68];
    s32 prevState;
} LocalComp;

typedef struct {
    char pad0[0x38];
    LocalEntity *entity;
    char pad3C[0x2];
    s16 hp;
    char pad40[0xA];
    u16 active;
    s32 speed;
} LocalActor;

u32 Rand_Range(u32);
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void *, void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 func_8015C864_code_8015C000(void *, s32);
s32 func_80163F64_code_8015C000(void *);
s32 recordHitScore(void *, s32);
s32 func_80172110_code_8015C000(void *);
s32 steerAroundNearbyActors(void *, LocalVec3 *);
s32 func_802414D0_code_80240000_122360(LocalVec3 *);

extern s32 D_80245ADC[];
extern s32 D_80246254;
extern s32 D_80246270;
extern LocalAnglePair angleCosTable[];
extern LocalActor *cameraActor;
extern LocalAnchor *playerAnchorNode;
extern LocalEntity *playerNode;

void func_80241A9C_code_80240000_122360(LocalActor *actor) {
    LocalEntity *ent;
    LocalComp *comp;
    void *seq;
    s32 track;

    D_80246254 = playerAnchorNode->pos.z;
    if (D_80246270 != 0) {
        if (D_80246254 > 0x2000) {
            D_80246254 = 0x1800;
        } else if (D_80246254 < 0x500) {
            D_80246254 = 0x1800;
        } else {
            D_80246270 = 0;
        }
    }

    ent = actor->entity;
    if (ent == NULL) {
        return;
    }
    comp = findComponentByTag(actor, 0x10000000);
    if (comp == NULL) {
        return;
    }
    seq = comp->seq;
    ent->pos.y = 0;

    if (func_80163F64_code_8015C000(actor) != 0) {
        switch (comp->type) {
        case 1:
            playSfxAt(0x1C9, &ent->sfxOwner, &ent->pos);
            break;
        case 3:
            playSfxAt(0x1D4, &ent->sfxOwner, &ent->pos);
            break;
        case 5:
            playSfxAt(0x1C9, &ent->sfxOwner, &ent->pos);
            break;
        case 4:
            playSfxAt(0x1D4, &ent->sfxOwner, &ent->pos);
            break;
        case 2:
        case 6:
            playSfxAt(0x1D9, &ent->sfxOwner, &ent->pos);
            break;
        }
        actor->active = 0;
        setSequenceIndex(seq, 8);
        comp->prevState = comp->state;
        comp->state = 9;
    }

    if (actor->hp < 0) {
        switch (Rand_Range(6)) {
        case 1:
            playSfxAt(0x1BF, NULL, &ent->pos);
            break;
        case 2:
            playSfxAt(0x1C5, NULL, &ent->pos);
            break;
        case 3:
            playSfxAt(0x1CA, NULL, &ent->pos);
            break;
        case 4:
            playSfxAt(0x1D1, NULL, &ent->pos);
            break;
        case 5:
            playSfxAt(0x1D5, NULL, &ent->pos);
            break;
        default:
            playSfxAt(0x1B9, NULL, &ent->pos);
            break;
        }
        func_8015C864_code_8015C000(actor, 2);
        return;
    }

    track = stepActorTrack(actor);
    if (track == 5) {
        actor->active = 1;
    }

    switch (comp->state) {
    case 10: {
        LocalVec3 target;
        if (steerAroundNearbyActors(actor, &target) == 0) {
            s32 speed;
            s32 dx;
            s32 dz;
            s32 distSq;
            LocalAnglePair *ap;
            speed = 0;

            ent->angle += angleDelta(ent->angle, (arcTan2(target.x - ent->pos.x, target.z - ent->pos.z) & 0xFFF) + 0x800) >> 3;
            if (actor->active) speed = actor->speed;
            ap = &angleCosTable[ent->angle & 0xFFF];
            ent->pos.x -= (speed * ap->sin) >> 12;
            ap = &angleCosTable[ent->angle & 0xFFF];
            ent->pos.z -= (speed * ap->cos) >> 12;

            distSq = playerAnchorNode->pos.x;
            dx = distSq - ent->pos.x;
            dz = playerAnchorNode->pos.z - ent->pos.z;
            distSq = dx * dx + dz * dz;
            if (distSq <= 0x49DA4) {
                dz = D_80246254 - ent->pos.z;
                dx = dx * dx + dz * dz;
                if (playerAnchorNode->pos.y < -0x200) {
                    comp->state = 11;
                    setSequenceIndex(seq, 0);
                } else if (dx <= 0x27100) {
                    actor->active = 0;
                    comp->state = 8;
                    setSequenceIndex(seq, 4);
                }
            }
        } else {
            actor->active = 0;
            comp->state = 11;
            setSequenceIndex(seq, 0);
        }
        if (func_802414D0_code_80240000_122360(&ent->pos) != 0) {
            s32 ex;
            s32 dx;
            ex = ent->pos.x;
            dx = playerAnchorNode->pos.x - ex;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx < 0x800) {
                actor->active = 0;
                comp->state = 11;
                setSequenceIndex(seq, 0);
            }
        }
        if (func_80172110_code_8015C000(ent) != 0) {
            recordHitScore(actor, 8);
            actor->active = 0;
            setSequenceIndex(seq, 8);
            comp->prevState = comp->state;
            comp->state = 9;
        }
        break;
    }
    case 8: {
        s32 dist;
        s32 dx;
        s32 dy;
        s32 dz;
        s32 angle;
        dx = ent->pos.x - playerAnchorNode->pos.x;
        dy = ent->pos.y - playerAnchorNode->pos.y;
        dz = ent->pos.z - playerAnchorNode->pos.z;

        if (track == 7) {
            dist = dx * dx + dy * dy + dz * dz; if (dist <= 0x270FF) {
                recordHitScore(actor, 0xE);
            }
        }
        angle = arcTan2(dx, dz) & 0xFFF;
        if (dy < 0x1F4) {
            do {
                        dist = intSqrt(dx * dx + dz * dz) >> 6;
            do { if (dist < 0x100) {
                do {
                LocalAnglePair *ap;
                s32 push;
                ap = &angleCosTable[angle];
                push = 0x100 - dist;
                playerNode->pos.x -= (push * ap->sin) >> 12;
                playerNode->pos.z -= (push * ap->cos) >> 12;
                } while (0);
            } } while (0);
            } while (0);
        }
        ent->angle += angleDelta(ent->angle, (arcTan2(playerNode->pos.x - ent->pos.x, playerNode->pos.z - ent->pos.z) + 0x800) & 0xFFF) >> 2;
        if (track == 11) {
            LocalEntity *myEnt;
            LocalEntity *camEnt;
            
            s32 cdz;
            myEnt = actor->entity;
            camEnt = cameraActor->entity;
            { s32 tx = camEnt->pos.x - myEnt->pos.x;
            cdz = camEnt->pos.z - myEnt->pos.z;
            dist = tx * tx + cdz * cdz; } if (dist > 0x49DA4 || playerAnchorNode->pos.y >= -0xFF) {
                actor->active = 0;
                setSequenceIndex(seq, 1);
                comp->state = 10;
            } else {
                setSequenceIndex(seq, D_80245ADC[Rand_Range(3)]);
            }
        }
        if (func_802414D0_code_80240000_122360(&ent->pos) != 0) {
            s32 ex;
            s32 adx;
            ex = ent->pos.x;
            adx = playerAnchorNode->pos.x - ex;
            if (adx < 0) {
                adx = -adx;
            }
            if (adx < 0x50) {
                actor->active = 0;
                comp->state = 11;
                setSequenceIndex(seq, 0);
            }
        }
        if (func_80172110_code_8015C000(ent) != 0) {
            recordHitScore(actor, 8);
        }
        break;
    }
    case 11: {
        LocalVec3 target;
        D_80246270 = 1;
        if (track == 11 && steerAroundNearbyActors(actor, &target) == 0) {
            s32 dx;
            s32 dz;
            s32 distSq;
            actor->active = 0;
            dx = playerAnchorNode->pos.x - ent->pos.x;
            dz = D_80246254 - ent->pos.z;
            distSq = dx * dx + dz * dz;
            if (playerAnchorNode->pos.y < -0x200) {
                if (distSq > 0x49DA4) {
                    setSequenceIndex(seq, 1);
                    comp->state = 10;
                }
            } else if (distSq <= 0x27100) {
                actor->active = 0;
                comp->state = 8;
                setSequenceIndex(seq, 4);
            } else {
                setSequenceIndex(seq, 1);
                comp->state = 10;
            }
        }
        if (func_80172110_code_8015C000(ent) != 0) {
            recordHitScore(actor, 8);
        }
        break;
    }
    case 9:
        if (track == 11) {
            actor->active = 0;
            comp->state = comp->prevState;
            if (comp->state == 10) {
                setSequenceIndex(seq, 1);
            }
            if (comp->state == 8) {
                setSequenceIndex(seq, 4);
            }
            comp->state = 11;
            setSequenceIndex(seq, 0);
        }
        if (func_80172110_code_8015C000(ent) != 0) {
            recordHitScore(actor, 8);
        }
        break;
    }
}
