#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 freeActor(char *);
void buildFreeActorList(void);
extern s32 actorPool;
extern u16 actorPoolCount;
extern s32 defaultActorTemplate;
extern char defaultActorTemplateEnd[];
extern u16 actorPoolStart;

typedef struct { s32 w[4]; } Blk4;

/* For each pool slot from actorPoolStart to actorPoolCount that freeActor accepts, copies defaultActorTemplate into it, then rebuilds the free list. */ void resetActorPool(void) {
    char *src;
    char *dst;
    s32 i;
    char *row;

    for (i = actorPoolStart; i < (s32) actorPoolCount; i += 1) {
        row = (char *)(actorPool + i * 0x54);
        if (freeActor(row) != 0) {
            src = (char *)&defaultActorTemplate;
            dst = row;
            do {
                *(Blk4 *)dst = *(Blk4 *)src;
                src += 0x10;
                dst += 0x10;
            } while (src != defaultActorTemplateEnd);
            *(s32 *)dst = *(s32 *)src;
        }
    }
    buildFreeActorList();
}

