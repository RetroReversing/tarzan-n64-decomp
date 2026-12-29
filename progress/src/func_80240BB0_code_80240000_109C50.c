typedef struct Node {
    u8 pad0[0x14];
    s32 x;
    u8 pad18[0x5C];
    u8 unk74;
    u8 flag75;
    u8 pad76[0x2C];
    u16 flagsA2;
    u8 padA4[0x68];
    s32 unk10C;
    u8 pad110[0x2C];
    u32 unk13C;
} Node;

typedef struct Actor {
    u8 pad0[0x38];
    Node *node;
    u8 pad3C[0x6];
    u16 flags42;
    u8 pad44[0x4];
    u16 state;
    u8 pad4A[0x2];
    s32 speed;
    s32 kind;
} Actor;

typedef struct AnchorNode {
    u8 pad0[0x8];
    s32 x;
} AnchorNode;

extern AnchorNode *playerAnchorNode;
extern s32 contactActor;

void *findComponentByTag(Actor *actor, s32 tag);
s16 stepActorTrack(Actor *actor);
void func_801F10C0(Node *node, s32 *outFront, s32 *outBack);
s32 checkActorHitBoxes(Actor *actor);
void playSfxAt(s32 sfx, s32 a1, s32 *pos);
s32 Rand_Range(s32 max);
void setSequenceIndex(void *comp, s32 seq);
void steerActorMotion(Actor *actor, s32 speed);
s32 isTouchingPlayer(Node *node);
void recordHitScore(Actor *actor, s32 amount);
s32 isActorOutOfBounds(Actor *actor);
void freeActor(Actor *actor);

void func_80240BB0_code_80240000_109C50(Actor *actor) {
    Node *node;
    void *comp;
    s32 hit;
    s32 trackRes;
    s32 distFront;
    s32 distBack;
    s32 behind;

    node = actor->node;
    hit = 0;
    if (node != NULL) {
        comp = findComponentByTag(actor, 0x400);
        if (comp != NULL) {
            trackRes = stepActorTrack(actor);
            distFront = 0x7FFFF;
            distBack = 0x7FFFF;
            func_801F10C0(node, &distFront, &distBack);
            if (node->unk74 != 0) {
                node->unk74--;
            }
            if (checkActorHitBoxes(actor)) {
                hit = 1;
                if (node->unk74 == 0) {
                    switch (actor->kind) {
                    case 1:
                        playSfxAt(0x1FC, 0, &node->x);
                        break;
                    case 2:
                        playSfxAt(0x1FC, 0, &node->x);
                        break;
                    default:
                        playSfxAt(0x1F5, 0, &node->x);
                        break;
                    }
                    node->unk74 = 0x3C;
                }
            }
            switch (actor->state) {
            case 0:
                actor->state = 1;
                setSequenceIndex(comp, 0);
                break;
            case 1:
                if (hit) {
                    if (distFront > 0x480) {
                        actor->state = 3;
                        setSequenceIndex(comp, 4);
                    } else if (distBack > 0x480) {
                        actor->state = 2;
                        setSequenceIndex(comp, 1);
                    }
                } else if (trackRes == 8 && Rand_Range(3) == 0) {
                    if (distFront > 0x480) {
                        actor->state = 3;
                        setSequenceIndex(comp, 4);
                    } else if (distBack > 0x480) {
                        actor->state = 2;
                        setSequenceIndex(comp, 1);
                    }
                }
                break;
            case 2:
                if (trackRes == 4) {
                    node->flag75 = ~node->flag75;
                    node->flagsA2 ^= 0x800;
                    actor->state = 1;
                    setSequenceIndex(comp, 0);
                }
                break;
            case 4:
                if (trackRes == 4) {
                    node->flag75 = ~node->flag75;
                    node->flagsA2 ^= 0x800;
                    actor->state = 3;
                    setSequenceIndex(comp, 5);
                }
                break;
            case 3:
                if (actor->kind == 1 && node->flag75 == 0 && node->unk10C > 0x157C) {
                    actor->state = 4;
                    setSequenceIndex(comp, 9);
                } else if (node->unk13C & 2) {
                    actor->state = 4;
                    setSequenceIndex(comp, 9);
                } else if (hit) {
                    actor->state = 4;
                    setSequenceIndex(comp, 9);
                } else if (distFront < 0x300) {
                    if (distBack > 0x400) {
                        actor->state = 4;
                        setSequenceIndex(comp, 9);
                    } else {
                        actor->state = 1;
                        setSequenceIndex(comp, 6);
                    }
                }
                break;
            }
            if (actor->state == 3) {
                steerActorMotion(actor, actor->speed);
            } else {
                steerActorMotion(actor, 0);
            }
            if (actor->flags42 & 0x2000) {
                if (node->unk74 == 0) {
                    switch (actor->kind) {
                    case 1:
                        playSfxAt(0x1F6, 0, &node->x);
                        break;
                    case 2:
                        playSfxAt(0x1F6, 0, &node->x);
                        break;
                    default:
                        playSfxAt(0x1F0, 0, &node->x);
                        break;
                    }
                    node->unk74 = 0x3C;
                }
                actor->flags42 &= ~0x2000;
            }
            if (isTouchingPlayer(node)) {
                recordHitScore(actor, 5);
                contactActor = (s32)node;
                if (playerAnchorNode->x - node->x < 0) {
                    behind = node->flag75 != 0;
                } else {
                    behind = node->flag75 == 0;
                }
                switch (actor->state) {
                case 1:
                    if (behind) {
                        if (distBack > 0x800) {
                            actor->state = 2;
                            setSequenceIndex(comp, 1);
                        }
                    } else if (distFront > 0x500) {
                        actor->state = 3;
                        setSequenceIndex(comp, 4);
                    }
                    break;
                case 3:
                    if (behind) {
                        if (distBack > 0x600) {
                            actor->state = 4;
                            setSequenceIndex(comp, 9);
                        } else {
                            actor->state = 1;
                            setSequenceIndex(comp, 6);
                        }
                    }
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}
