/* identical to func_80242060_code_80240000_112060 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x8];
    s32 x;
    u8 padC[0x4];
    s32 z;
} PlayerAnchor;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    u8 pad18[0x4];
    s32 z;
    u8 pad20[0x82];
    s16 yaw;
} Body;

typedef struct {
    u8 pad0[0x18];
    s16 state;
} Comp400;

typedef struct {
    u8 pad0[0x10];
    void (*callback)(void *, Body *, Comp400 *, s16, s32);
    s32 flags;
} Comp10M;

typedef struct {
    u8 pad0[0x38];
    Body *body;
    u8 pad3C[0x2];
    s16 hp;
    u8 pad40[0x8];
    u16 state;
} Actor;

u32 Rand_Range(u32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void explodeActor(void *, s32);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, void *, s32);
s32 setActorMoveSpeed(void *, s32, s32, s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);

extern PlayerAnchor *playerAnchorNode;
extern Body *contactActor;

void func_802463F4_code_80240000_E91A0(Actor *arg0) {
    Body *body;
    Comp400 *comp400;
    Comp10M *comp10M;
    s32 cState;
    s32 track;
    s32 flags = 0;

    body = arg0->body;
    if (body != NULL) {
        comp400 = findComponentByTag(arg0, 0x400);
        if (comp400 != NULL) {
            comp10M = findComponentByTag(arg0, 0x10000000);
            if (comp10M != NULL) {
                track = stepActorTrack(arg0);
                cState = comp400->state;
                if (comp10M->flags & 1) {
                    flags = setActorMoveSpeed(arg0, (s32)body, 0x26, 0x10) * 2;
                }
                if (comp10M->flags & 2) {
                    flags |= applyActorCommand(arg0, body, track) * 4;
                }
                if (isTouchingPlayer(body) != 0) {
                    recordHitScore((s32)arg0, 5);
                    contactActor = body;
                    flags |= 0x11;
                }
                if (checkActorHitBoxes(arg0) != 0) {
                    flags |= 8;
                    playSfxAt((Rand_Range(8U) & 1) ? 0x11 : 0x12, NULL, &body->x);
                }
                if (arg0->hp <= 0) {
                    explodeActor(arg0, 1);
                    return;
                }
                if (!(comp10M->flags & 1)) {
                    switch (arg0->state) {
                    case 0:
                    case 1:
                    case 15:
                    case 17:
                    case 18:
                    case 19:
                        body->yaw += (((arcTan2(body->x - playerAnchorNode->x, body->z - playerAnchorNode->z) - body->yaw) << 20) >> 20) / 4;
                        break;
                    }
                }
                switch (arg0->state) {
                case 19:
                    if (cState == 0) {
                        arg0->state = 0;
                    }
                    break;
                case 20:
                    if (cState == 0x10) {
                        arg0->state = 2;
                    }
                    break;
                default:
                    if (comp10M->callback != NULL) {
                        comp10M->callback(arg0, body, comp400, track, flags);
                    }
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
