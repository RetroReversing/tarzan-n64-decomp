typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x34];
    s32 unk54;
    u8 pad58[0x4A];
    s16 yaw;
    u8 padA4[0x6C];
    s32 unk110;
} Node;

typedef struct {
    u8 pad0[0x38];
    Node *node;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Comp;

typedef struct {
    u8 pad0[0xC];
    void *script;
    u8 pad10[0x6];
    s16 unk16;
} TrackComp;

s32 angleDelta(s32, s32);
void *findComponentByTag(void *, s32);
s32 isWithinPairRange(void *, s32 *, void *, s32 *);
s16 stepActorTrack(void *);
void startInputAnimWithSfx(void);

extern s32 D_80243E00;
extern s32 D_80243E04;
extern u8 D_80244350[];
extern u8 func_80244358_code_80240000_142EF0[];
extern Actor *cameraActor;
extern void *playerNode;

/* Drives the chaser actor's state machine: it closes in on the camera, slides sideways and turns
 * its yaw to face the track, then swings back. Each state keeps the track script in step. */
void updateChaserTrackState(Actor *arg0) {
    s32 rangeA[10];
    s32 rangeB[10];
    TrackComp *trackComp;
    Comp *comp;
    s32 maxDist;

    maxDist = 0x02400000;
    rangeA[0] = 0x100;
    rangeB[0] = 0x100;
    trackComp = findComponentByTag(arg0, 0x400);
    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        arg0->node->unk110 = D_80243E00;
        comp->unk10 = arg0->node->unk54;
        arg0->node->unk110 = D_80243E04;
        comp->unk14 = arg0->node->unk54;
        if (isWithinPairRange(arg0->node, rangeA, playerNode, rangeB) != 0 && comp->unk20 == 0) {
            startInputAnimWithSfx();
            comp->unk20 = 1;
        }
        switch (comp->state) {
            case 7: {
                Node *a = arg0->node;
                Node *b = cameraActor->node;
                s32 dx = a->x - b->x;
                s32 dy = a->y - b->y;
                s32 dz = a->z - b->z;
                if (dx * dx + dy * dy + dz * dz < maxDist) {
                    comp->state = 1;
                }
                arg0->node->x = comp->unk14;
                stepActorTrack(arg0);
                break;
            }
            case 1:
                comp->unk18 = 0;
                if (comp->unk1C == 0) {
                    trackComp->script = D_80244350;
                    trackComp->unk16 = 0;
                    comp->unk1C = 1;
                }
                arg0->node->x -= 8;
                arg0->node->yaw = 0x400;
                if (comp->unk10 < 0) {
                    comp->state = 3;
                }
                stepActorTrack(arg0);
                break;
            case 2:
                comp->unk18 = 0;
                if (comp->unk1C == 0) {
                    trackComp->script = D_80244350;
                    trackComp->unk16 = 0;
                    comp->unk1C = 1;
                }
                arg0->node->x += 8;
                arg0->node->yaw = 0xC00;
                if (comp->unk14 > 0) {
                    comp->state = 4;
                }
                stepActorTrack(arg0);
                break;
            case 3:
                if (comp->unk18 == 0) {
                    trackComp->script = func_80244358_code_80240000_142EF0;
                    trackComp->unk16 = 0;
                    comp->unk18 = 1;
                    comp->unk1C = 0;
                }
                arg0->node->yaw += angleDelta(arg0->node->yaw, 0xC00) >> 3;
                if (stepActorTrack(arg0) & 1) {
                    comp->state = 2;
                }
                break;
            case 4:
                if (comp->unk18 == 0) {
                    trackComp->script = func_80244358_code_80240000_142EF0;
                    trackComp->unk16 = -1;
                    comp->unk18 = 1;
                    comp->unk1C = 0;
                }
                arg0->node->yaw += angleDelta(arg0->node->yaw, 0x400) >> 3;
                if (stepActorTrack(arg0) & 1) {
                    comp->state = 1;
                }
                break;
        }
    }
}
