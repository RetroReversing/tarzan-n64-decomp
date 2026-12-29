typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0xC];
    u8 *data;
    s32 idx;
    Vec3i vec;
    u8 pad20[0x14];
} PathQuery;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x38];
    s32 floorDist;
    u8 pad5C[0x46];
    u16 rotY;
    u8 padA4[0x68];
    s32 pathProgress;
    s32 pathIdx;
} Body;

typedef struct {
    u8 pad0[0x38];
    Body *body;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    void *seq;
    s32 m14;
    s32 timer;
    u8 pad1C[4];
    s32 sfxIdx;
} Comp;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void findNearestPathPoint(PathQuery *path, Vec3i *point);
s32 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
s16 stepActorTrack(void *actor);
s32 getFloorDistance(void *actor);
void updateActorGroundProbe(void *actor);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void setSequenceIndex(void *obj, s32 index);
void steerActorMotion(void *actor, s32 steerInput);
void freeActorWithLinkedFlag(void *actor);
s32 isActorOutOfBounds(void *actor);
s32 freeActor(void *actor);

extern s32 *trackPathTable;
extern Body *playerNode;
extern Actor *cameraActor;
extern s32 D_8024D674;
extern s32 D_8024D688;
extern s32 D_8024D694;
extern s32 D_8024D698;
extern s32 D_8024D6A8;
extern s32 D_8024E8FC[];

static inline s32 distSqXZ(Body *a, Body *b) {
    s32 dx = a->x - b->x;
    s32 dz = a->z - b->z;
    return dx * dx + dz * dz;
}

void func_802165E0(Actor *arg0) {
    Comp *comp;
    PathQuery pq;
    Body *body;
    s32 d;
    s32 progress;
    s32 idx;
    u8 *entry;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        idx = arg0->body->pathIdx;
        pq.data = (u8 *)trackPathTable + (idx * 4 + 4) + (*(volatile s32 **)&trackPathTable)[idx + 1];
        findNearestPathPoint(&pq, (Vec3i *)&playerNode->x);

        if (distSqXZ(arg0->body, playerNode) <= 0xFFFFF) {
            D_8024D674 = 1;
        }

        if ((D_8024D694 == 0) && (D_8024D688 == 0)) {
            if ((D_8024D6A8 != 0) && (D_8024D698 == 0)) {
                spawnActor(-0x898, 0x100, 0x19A00, 0x16D, 0x11);
            }
            D_8024D688 = 1;
        }

        switch (comp->state) {
        case 1:
            stepActorTrack(arg0);
            arg0->body->y += getFloorDistance(arg0->body);
            if (distSqXZ(cameraActor->body, arg0->body) <= 0x8FFFFF) {
                comp->m14 = 1;
                comp->state = 0;
            }
            break;

        case 0:
            stepActorTrack(arg0);
            updateActorGroundProbe(arg0->body);
            body = arg0->body;
            d = body->floorDist;
            if ((u32)(d + 0xFF) < 0x1FF) {
                body->y += d;
            }
            if (D_8024D674 != 0) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            if (comp->timer-- < 0) {
                comp->state = 3;
                playSfxAt(D_8024E8FC[comp->sfxIdx], NULL, NULL);
                comp->sfxIdx = (comp->sfxIdx + 1) & 7;
                setSequenceIndex(comp->seq, 2);
                comp->timer = 0xF0;
            }
            break;

        case 3:
            if (stepActorTrack(arg0) == 1) {
                comp->state = 0;
                setSequenceIndex(comp->seq, 1);
                return;
            }
            if (D_8024D674 != 0) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                return;
            }
            break;

        case 4:
            if (stepActorTrack(arg0) == 1) {
                comp->state = 2;
                setSequenceIndex(comp->seq, 0);
                arg0->body->rotY += 0x800;
                return;
            }
            break;

        case 2:
            progress = arg0->body->pathProgress;
            stepActorTrack(arg0);
            steerActorMotion(arg0, 0x28);
            arg0->body->y += getFloorDistance(arg0->body);
            entry = (u8 *)(arg0->body->pathIdx * 4 + (u32)trackPathTable);
            entry += *(s32 *)(entry + 4);
            if (progress >= *(s32 *)(entry + 8) - 0x200) {
                freeActorWithLinkedFlag(arg0);
                return;
            }
            break;
        }

        if (isActorOutOfBounds(arg0)) {
            freeActor(arg0);
        }
    }
}
