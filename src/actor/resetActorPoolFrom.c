#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void buildFreeActorList(void);
extern s32 actorPool;
extern u16 actorPoolCount;
extern s32 defaultActorTemplate;
extern char defaultActorTemplateEnd[];
extern u16 actorPoolStart;

typedef struct { s32 w[4]; } Blk4;

/* Resets actor slots from actorPoolStart up to actorPoolCount by copying the 0x54-byte default actor template into each slot, then rebuilds the free list. */
void resetActorPoolFrom(void) {
    char *src;
    char *dst;
    s32 i;

    for (i = actorPoolStart; i < (s32) actorPoolCount; i += 1) {
        src = (char *)&defaultActorTemplate;
        dst = (char *)(i * 0x54 + actorPool);
        do {
            *(Blk4 *)dst = *(Blk4 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != defaultActorTemplateEnd);
        *(s32 *)dst = *(s32 *)src;
    }
    buildFreeActorList();
}

