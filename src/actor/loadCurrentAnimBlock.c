#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 romStart;
    s32 romEnd;
    u16 unk8;
    u16 unkA;
} UnkEntry;

void loadRomBlock(s32, s32, s32);
void unloadCurrentAnimBlock(void);
void startSceneTransition(s32 *);
s32 pushSceneGroup(s32, u16, s32 *, s32, s32);
s32 runSceneGroupEntry(u16, u16, s32, s32);
s32 heapAllocBlock(s32, s32);
extern s32 sceneGroupData;
extern s32 sceneGroupList;
extern UnkEntry *currentAnimTable;
extern s32 sceneGroupTable;
extern s32 animBlockPtr;
extern s32 animSceneEntry;
extern s32 D_9CE080;

/* Copies the current anim table's ROM block into the heap, then registers its scene group and entry. */ void loadCurrentAnimBlock(void) {
    s32 blockSize;
    s32 blockPtr;
    s32 *entryPtr;

    unloadCurrentAnimBlock();
    blockSize = currentAnimTable->romEnd - currentAnimTable->romStart;
    blockPtr = heapAllocBlock(blockSize, 0);
    animBlockPtr = blockPtr;
    loadRomBlock(blockPtr, currentAnimTable->romStart & 0x0FFFFFFF, blockSize);
    pushSceneGroup(sceneGroupList, currentAnimTable->unk8, &D_9CE080, sceneGroupTable, sceneGroupData);
    entryPtr = &animSceneEntry;
    *entryPtr = runSceneGroupEntry(currentAnimTable->unk8, currentAnimTable->unkA, animBlockPtr, 0);
    startSceneTransition(entryPtr);
}

