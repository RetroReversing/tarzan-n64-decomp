s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 isInFrontArc(void *, void *);
void setSequenceIndex(void *, s32);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
extern void *cameraActor;
extern void *playerNode;

typedef struct Actor {
    /* 0x00 */ u8 pad00[0x14];
    /* 0x14 */ s32 x;
    /* 0x18 */ s32 y;
    /* 0x1C */ s32 z;
    /* 0x20 */ u8 pad20[0x18];
    /* 0x38 */ struct Actor *target;
    /* 0x3C */ u8 pad3C[0x66];
    /* 0xA2 */ s16 yaw;
} Actor;

typedef struct Comp {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ s32 state;
    /* 0x10 */ u8 pad10[0x08];
    /* 0x18 */ void *seq;
    /* 0x1C */ u8 pad1C[0x58];
    /* 0x74 */ s32 unk74;
} Comp;

void func_801E5750(Actor *arg0) {
    Comp *comp;
    s32 step;
    s32 pos[3];
    s32 *spawned;
    Comp *spawnComp;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
            case 0:
                stepActorTrack(arg0);
                arg0->target->yaw += angleDelta(
                    arg0->target->yaw,
                    arcTan2(arg0->target->x - ((Actor *)playerNode)->x,
                            arg0->target->z - ((Actor *)playerNode)->z) & 0xFFF
                ) >> 1;
                if (isInFrontArc(arg0, cameraActor) != 0) {
                    comp->state = 2;
                    setSequenceIndex(comp->seq, 2);
                }
                break;
            case 2:
                step = stepActorTrack(arg0);
                arg0->target->yaw += angleDelta(
                    arg0->target->yaw,
                    arcTan2(arg0->target->x - ((Actor *)playerNode)->x,
                            arg0->target->z - ((Actor *)playerNode)->z) & 0xFFF
                ) >> 1;
                if (step == 3) {
                    if (getNodeWorldPos(arg0->target, 0x100, pos) != 0) {
                        spawned = spawnActor(pos[0], pos[1], pos[2], 0x90, 0x11);
                        if (spawned != NULL) {
                            spawnComp = findComponentByTag(spawned, 0x10000000);
                            if (spawnComp != NULL) {
                                spawnComp->unk74 = 0x88;
                            }
                        }
                    }
                }
                if (step == 1) {
                    comp->state = 6;
                }
                break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
