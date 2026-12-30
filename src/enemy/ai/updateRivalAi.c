#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 f14;
} Inner;

typedef struct {
    u8 pad0[0x38];
    Inner *f38;
} Obj;

typedef struct {
    u8 pad0[0x75];
    u8 f75;
} Unk75;

typedef struct {
    u8 pad0[0x0C];
    s32 f0C;
} Arg2;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
} Arg3;

s32 actorDistSqToCamera(void *);
u32 randomU32Next(void);
s32 playSfxAt(s32, s32, s32);
s16 func_8000EC54(void *);
void func_80240B08_code_80240000(s32);
void func_80240B14_code_80240000(s32, s32);

extern u16 playerMode;
extern Obj *cameraActor;
extern Unk75 *rivalActor;
extern s16 D_8024A244;
extern s16 D_8024A246;
static inline s32 is_ge3(void) { return D_8024A246 >= 3; }
extern s32 lastTrackStep;
extern Obj *raceHudObj;
extern s16 playerEventLocked;

static inline s32 f75_is(u8 v) { return rivalActor->f75 == v; }

/* Picks the rival's next AI state, animation and sound from its turn flag and distance to the player, then applies them. */ void updateRivalAi(s32 arg0, s32 arg1, Arg2 *arg2, Arg3 *arg3) {
    s32 animId;
    s32 aiState;
    s32 sfxId;
    s32 rivalDist;
    s16 shouldTurn;

    playerEventLocked = 0;
    func_80240B08_code_80240000(2);
    sfxId = -1;
    shouldTurn = 0;
    if ((raceHudObj->f38->f14 > cameraActor->f38->f14) ? f75_is(0) : (rivalActor->f75 == 0xFF)) {
        shouldTurn = 1;
    }
    { Unk75 *p = rivalActor; u8 f = p->f75; if (f == 0xFF && (p != 0)) { if (f & 1) { rivalDist = actorDistSqToCamera(raceHudObj);
        if (is_ge3()) {
            D_8024A246 = 0;
            D_8024A244 = 0;
            goto fallback;
        } } else { rivalDist = actorDistSqToCamera(raceHudObj);
        if (is_ge3()) {
            D_8024A246 = 0;
            D_8024A244 = 0;
            goto fallback;
        } } } else { rivalDist = actorDistSqToCamera(raceHudObj);
        if (is_ge3()) {
            D_8024A246 = 0;
            D_8024A244 = 0;
            goto fallback;
        } } }
    aiState = 0x1E;
    if (shouldTurn != 0) {
        animId = 0xE;
        if (randomU32Next() & 1) {
            animId = 0x10;
        }
    } else if (rivalDist <= 0x12768F) {
        if (playerMode == 0x3D) {
            aiState = 0x24;
            animId = 0x16;
            if (randomU32Next() & 1) {
                sfxId = 0x149;
            }
        } else if (rivalDist <= 0x270FF) {
            aiState = 0x11;
            animId = (-(randomU32Next() & 1) & 0xF) | 5;
        } else {
            aiState = 0x1F;
            animId = 0xD;
            sfxId = 0x145;
            if (randomU32Next() & 1) {
                sfxId = 0x146;
            }
            arg3->f10 = 0x12;
        }
    } else {
fallback:
        if (randomU32Next() & 1) {
            sfxId = 0x151;
            if (randomU32Next() & 1) {
                sfxId = 0x152;
            }
        }
        aiState = 0x15;
        animId = 3;
    }
    if (sfxId >= 0) {
        playSfxAt(sfxId, 0, arg1 + 0x14);
    }
    if (aiState >= 0) {
        arg2->f0C = aiState;
    }
    if ((animId >= 0) && (lastTrackStep != animId)) {
        func_80240B14_code_80240000(arg0, animId);
    }
    func_8000EC54((void *)arg0);
}

