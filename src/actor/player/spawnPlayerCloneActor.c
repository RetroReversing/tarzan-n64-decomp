#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u16 flags;
    u8 pad2[6];
    Vec3 pos;
} SpawnInfo;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    s32 unk10;
    Vec3 unk14;
    u8 pad20[0x1C];
    Vec3 unk3C;
    Vec3 unk48;
    Vec3 unk54;
    u8 pad60[0x40];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u16 unkA6;
    u8 padA8[0x64];
    Pair unk10C;
    s32 unk114;
    u8 pad118[0x2A];
    u16 unk142;
} Actor;

typedef struct {
    u8 pad0[0x38];
    Actor *unk38;
} Obj;

Obj *spawnActor(s32, s32, s32, u16, u16);
void recordHitScore(s32, s32);
void launchPlayerAtAngle(s32, s32, s32, s32, u16, u16);
void startPlayerAnim(s32);

extern Obj *cameraFollowList[];
extern s32 assetBlockBase;
extern Actor *playerNode;
extern SpawnInfo *playerAnchorNode;
extern s32 D_8019223C;
extern s16 D_80192278;

/* Spawns a clone actor that copies the player's current position and animation state, makes it camera follow target 1, then launches the player at a fixed angle, starts its animation and records the score. */ void spawnPlayerCloneActor(void) {
    Obj *cloneObj;
    Actor *cloneActor;

    D_8019223C = 0x40;
    cloneObj = spawnActor(playerAnchorNode->pos.x, playerAnchorNode->pos.y, playerAnchorNode->pos.z, 4, 0x11);
    cloneActor = cloneObj->unk38;
    if (cloneActor != NULL) {
        cloneActor->unk14.x = playerAnchorNode->pos.x;
        cloneActor->unk14.y = playerAnchorNode->pos.y;
        cloneActor->unk14.z = playerAnchorNode->pos.z;
        cloneActor->unkE &= 0x7FFF;
        cloneActor->unk10 = (s32)assetBlockBase + 0x21C;
        cloneActor->unkC = playerAnchorNode->flags;
        cloneActor->unkA0 = playerNode->unkA0;
        cloneActor->unkA2 = playerNode->unkA2;
        cloneActor->unkA4 = playerNode->unkA4;
        cloneActor->unkA6 = playerNode->unkA6;
        cloneActor->unk10C = playerNode->unk10C;
        cloneActor->unk10C.y = playerNode->unk10C.y;
        cloneActor->unk10C.x = playerNode->unk10C.x;
        cloneActor->unk114 = playerNode->unk114;
        cloneActor->unk142 = playerNode->unk142;
        cloneActor->unk14 = playerNode->unk14;
        cloneActor->unk3C = playerNode->unk3C;
        cloneActor->unk48 = playerNode->unk48;
        cloneActor->unk54 = playerNode->unk54;
        cameraFollowList[1] = cloneObj;
    }
    launchPlayerAtAngle(0, 0, 0, 0, 0, 0x1E);
    startPlayerAnim(0x21);
    recordHitScore(0, 0x200);
    D_80192278 = 0x1E;
}

