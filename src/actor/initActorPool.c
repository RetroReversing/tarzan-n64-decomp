#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void buildFreeActorList(void);
extern s32 *actorListHead;
extern s32 *actorPool;
extern s32 defaultActorTemplate;
extern s32 cameraFollowList;
extern s32 activeActorList;
extern char D_800A6B00[];
extern char scriptCmdHandlers[];
extern s32 *activeActorHead;
extern s32 playerActor;

typedef struct { s32 w[4]; } Blk4;

/* Resets the actor pool: clears the active list state, copies the default actor template into the first slot, marks it in use, runs buildFreeActorList, then zeroes entries 8-0x7F (8 bytes apart) of the tables at 0x800A6B00 and scriptCmdHandlers. */ /* Resets the actor pool: clears the active list state, copies the default actor template into the first slot, marks it in use, runs buildFreeActorList, then zeroes the two 16-entry tables at 0x800A6B00 and scriptCmdHandlers. */ void initActorPool(void) {
    s32 *poolBase;
    char *slotPtr;
    char *templatePtr;
    s32 tableOffset;

    poolBase = actorPool;
    activeActorList = 0;
    cameraFollowList = 0;
    playerActor = 0;
    activeActorHead = poolBase;
    actorListHead = poolBase;
    templatePtr = (char *)&defaultActorTemplate;
    slotPtr = (char *)poolBase;
    do {
        *(Blk4 *)slotPtr = *(Blk4 *)templatePtr;
        templatePtr += 0x10;
        slotPtr += 0x10;
    } while (templatePtr != (char *)&defaultActorTemplate + 0x50);
    *(s32 *)slotPtr = *(s32 *)templatePtr;
    *poolBase = 1;
    buildFreeActorList();
    tableOffset = 8;
    do {
        *(s32 *)(D_800A6B00 + tableOffset) = 0;
        *(s32 *)(scriptCmdHandlers + tableOffset) = 0;
        tableOffset += 8;
    } while (tableOffset < 0x80);
}

