s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 isInFrontArc(void *, void *);
void recordHitScore(void *, s32);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
extern s32 func_80235F94_code_80232010;
extern void *cameraActor;
extern s32 playerHurtActive;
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
    /* 0x10 */ void *seq;
} Comp;

void func_801E5F6C(Actor *arg0) {
    Comp *comp;
    s32 dx;
    s32 dz;
    s32 distSq;
    s32 tmp;
    s32 pos[3];

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        switch (comp->state) {
            case 0:
                stepActorTrack(arg0);
                dx = arg0->target->x - ((Actor *)playerNode)->x;
                dz = arg0->target->z - ((Actor *)playerNode)->z;
                
                tmp = (arcTan2(dx, dz) & 0xFFF) + 0x800;
                arg0->target->yaw += angleDelta(arg0->target->yaw, tmp) >> 1;
                
                distSq = dx * dx + dz * dz;
                if (isInFrontArc(arg0, cameraActor) != 0) {
                    if ((u32)(distSq - 1) <= 0x3FFFEU) {
                        comp->state = 1;
                        setSequenceIndex(comp->seq, 1);
                    }
                }
                break;
            case 1:
                arg0->target->yaw += angleDelta(
                    arg0->target->yaw,
                    (arcTan2(arg0->target->x - ((Actor *)playerNode)->x,
                             arg0->target->z - ((Actor *)playerNode)->z) & 0xFFF) + 0x800
                ) >> 1;
                if (getNodeWorldPos(arg0->target, 0x200, pos) != NULL) {
                    s32 dx1;
                    
                    dx1 = pos[0] - ((Actor *)playerNode)->x;
                    tmp = pos[2] - ((Actor *)playerNode)->z;
                    if ((u32)(dx1 * dx1 + tmp * tmp - 1) <= 0x9C3EU) {
                        playerHurtActive = 1;
                        func_80235F94_code_80232010 = 3;
                        recordHitScore(arg0, 7);
                    }
                }
                if (stepActorTrack(arg0) == 1) {
                    comp->state = 0;
                    setSequenceIndex(comp->seq, 0);
                }
                break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
