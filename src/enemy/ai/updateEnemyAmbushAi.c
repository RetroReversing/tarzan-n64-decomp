#include "common_code_80240000_F2B90.h"

typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct ActorPos {
    u8 pad00[0x14];
    Vec3i pos;
} ActorPos;

typedef struct Actor {
    u8 pad00[0x38];
    ActorPos *unk38;
    u8 pad3C[0xC];
    u16 unk48;
    u8 pad4A[0x2];
    s32 unk4C;
    s32 unk50;
} Actor;

extern Actor *cameraActor;

s32 playSfxAt(s32, s32, Vec3i *);
void freeActor(Actor *);
void freeActorWithLinkedFlag(Actor *);
s32 findComponentByTag(Actor *, u32);
s32 isActorOutOfBounds(Actor *);
s16 stepActorTrack(Actor *);
void func_80240BCC_code_80240000(Actor *, s32);
s32 func_80242A24_code_80240000(Actor *, s32, s32);

/* Enemy ambush AI: waits until the player is in its strike zone (the zone depends on the enemy kind in unk4C), then plays its sound and runs the attack phase sequence (unk50) through its animation steps, freeing itself once the sequence is done or it has wandered out of bounds. */
void updateEnemyAmbushAi(Actor *arg0) {
    ActorPos *pos;
    ActorPos *playerPos;
    s32 dx;
    s32 dy;
    s32 inRange;

    pos = arg0->unk38;
    findComponentByTag(arg0, 0x10000001);
    findComponentByTag(arg0, 0x800);
    playerPos = cameraActor->unk38;
    dx = playerPos->pos.x - pos->pos.x;
    dy = playerPos->pos.y - pos->pos.y;
    if (dy < 0) {
        dy = pos->pos.y - playerPos->pos.y;
    }

    inRange = 0;
    switch (arg0->unk4C) {
        default:
            inRange = (dx >= 0x201) & (dy < 0x330);
            break;
        case 1:
            if (dx >= -0x6A3 && dy < 0x4D0) {
                inRange = 1;
            }
            break;
        case 2:
            if (dx >= 0x201 && dy < 0x330) {
                inRange = 1;
            }
            break;
    }

    switch (arg0->unk4C) {
        default:
            switch (arg0->unk50) {
                case 0:
                    if (inRange) {
                        playSfxAt(0x14D, 0, &pos->pos);
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 1:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        arg0->unk48++;
                        if (arg0->unk48 >= 4) {
                            func_80240BCC_code_80240000(arg0, 0xA);
                            arg0->unk50++;
                        }
                    }
                    break;
                case 2:
                    func_80242A24_code_80240000(arg0, 0, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 4);
                        arg0->unk50++;
                    }
                    break;
                case 3:
                    func_80242A24_code_80240000(arg0, 0, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 9);
                        arg0->unk50++;
                    }
                    break;
                case 4:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 5:
                    if (func_80242A24_code_80240000(arg0, 0x40, inRange)) {
                        freeActorWithLinkedFlag(arg0);
                        return;
                    }
                    stepActorTrack(arg0);
                    break;
            }
            break;
        case 1:
            switch (arg0->unk50) {
                case 0:
                    if (inRange) {
                        playSfxAt(0x14D, 0, &pos->pos);
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 1:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        arg0->unk48++;
                        if (arg0->unk48 >= 4) {
                            playSfxAt(0x14A, 0, &pos->pos);
                            func_80240BCC_code_80240000(arg0, 2);
                            arg0->unk50++;
                        }
                    }
                    break;
                case 2:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 3:
                    if (func_80242A24_code_80240000(arg0, 0x40, inRange)) {
                        freeActorWithLinkedFlag(arg0);
                        return;
                    }
                    stepActorTrack(arg0);
                    break;
            }
            break;
        case 2:
            switch (arg0->unk50) {
                case 0:
                    if (inRange) {
                        playSfxAt(0x14D, 0, &pos->pos);
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 1:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        arg0->unk48++;
                        if (arg0->unk48 >= 4) {
                            func_80240BCC_code_80240000(arg0, 0xA);
                            arg0->unk50++;
                        }
                    }
                    break;
                case 2:
                    func_80242A24_code_80240000(arg0, 0, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 4);
                        arg0->unk50++;
                    }
                    break;
                case 3:
                    func_80242A24_code_80240000(arg0, 0, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 9);
                        arg0->unk50++;
                    }
                    break;
                case 4:
                    func_80242A24_code_80240000(arg0, 0x40, inRange);
                    if (stepActorTrack(arg0)) {
                        func_80240BCC_code_80240000(arg0, 1);
                        arg0->unk50++;
                    }
                    break;
                case 5:
                    if (func_80242A24_code_80240000(arg0, 0x40, inRange)) {
                        freeActorWithLinkedFlag(arg0);
                        return;
                    }
                    stepActorTrack(arg0);
                    break;
            }
            break;
    }

    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}
