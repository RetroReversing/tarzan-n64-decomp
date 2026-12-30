#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void * initTaggedComponent(s32, void *); /* matched callee */
s32 setActorTrack(s32, s32); /* matched callee */
void updateTrackMotion(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern s32 initEffectEmitter;
extern s32 func_80245B60_code_80240000;

typedef struct {
    s32 x;
    s32 y;
} Pair10C;

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u8 padE[2];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 pad20[0x38];
    s32 f58;
    u8 pad5C[0x10];
    s32 f6C;
    u8 pad70[5];
    s8 f75;
    u8 pad76[0x30];
    s16 fA6;
    u8 padA8[0x60];
    s32 f108;
    Pair10C f10C;
    s32 f114;
} TzComp;

typedef struct {
    u8 pad0[0x38];
    TzComp *comp;
    u8 pad3C[0xC];
    s16 f48;
} TzActor;

typedef struct {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 pad20[0xE8];
    s32 f108;
    Pair10C f10C;
    s32 f114;
} TzPlayer;

typedef struct {
    u8 pad0[0x50];
    s32 f50;
    u8 pad54[4];
    TzActor *f58;
    u8 pad5C[4];
    s32 f60;
} TzGlobals;

extern TzPlayer *playerNode;

/* Initialises an actor that copies the player's position and motion state (playerNode fields) into its component and starts it on a track. */ void initPlayerCopyActor(TzActor *arg0) {
    TzComp *playerComp = arg0->comp;

    playerComp->f10C.y = playerNode->f10C.y;
    {
        s32 prev = playerNode->f10C.x;
        ((TzGlobals *)&initEffectEmitter)->f58 = arg0;
        playerComp->f10C.x = prev;
    }
    playerComp->f10C = playerNode->f10C;
    playerComp->f114 = playerNode->f114;
    playerComp->f108 = playerNode->f108;
    playerComp->f14 = playerNode->f14;
    playerComp->f18 = playerNode->f18;
    playerComp->f1C = playerNode->f1C;
    playerComp->f75 = 0;
    updateTrackMotion(playerComp, -0xD00);
    playerComp->f6C = 0;
    playerComp->fC = 1;
    playerComp->fA6 = 0;
    playerComp->f18 += playerComp->f58;
    playerComp->f10 = assetBlockBase + 0x1CB0;
    initTaggedComponent((s32) arg0, (u8 *)&func_80245B60_code_80240000 + 0xF8);
    setActorTrack((s32) arg0, 2);
    arg0->f48 = 0x16;
    ((TzGlobals *)&initEffectEmitter)->f50 = 0;
    ((TzGlobals *)&initEffectEmitter)->f60 = 0;
}

