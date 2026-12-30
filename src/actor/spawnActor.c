#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK freeActor(s32 *);
void *attachActorDataBlock(s32 *, M2C_UNK);
void *attachActorExtension(s32 *);
extern s32 *freeActorHead;
extern s32 defaultActorTemplate;
extern s32 actorTypeLimit;
extern s32 D_800E18A0;
extern s32 *activeActorHead;

typedef struct { s32 w[4]; } __repair_words4;

/* Takes a free actor slot, copies in the default template, links it into the active list and attaches the requested components; returns the actor, or NULL when it fails. */ s32 *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4) {
    s32 *actor;
    s32 *srcWord;
    s32 *dstWord;
    s32 *copyEnd;
    s32 *freeNode;
    s32 *nextFree;
    s32 *prevActor;
    s32 *typeTable;
    s32 *typeEntry;
    s32 typeOffset;
    void *component;

    actor = NULL;
    if (arg3 != 0 && arg3 < actorTypeLimit) {
        freeNode = freeActorHead;
        if (freeNode != NULL) {
            nextFree = M2C_FIELD(freeNode, s32 **, 0x10);
            freeActorHead = nextFree;
            if (nextFree != NULL) {
                M2C_FIELD(nextFree, s32 *, 0xC) = 0;
            }
            actor = freeNode;
        }
        if (actor != NULL) {
            srcWord = (s32 *)&defaultActorTemplate;
            copyEnd = srcWord + 0x14;
            dstWord = actor;
            do {
                *((__repair_words4 *)dstWord) = *((__repair_words4 *)srcWord);
                srcWord += 4;
                dstWord += 4;
            } while (srcWord != copyEnd);
            *dstWord = *srcWord;
            prevActor = activeActorHead;
            actor[0] = 1;
            M2C_FIELD(prevActor, s32 **, 0x10) = actor;
            M2C_FIELD(actor, s32 **, 0xC) = prevActor;
            typeTable = (s32 *)D_800E18A0;
            typeOffset = arg3 * 8;
            M2C_FIELD(actor, s16 *, 0x46) = arg3;
            typeEntry = (s32 *)((u8 *)typeOffset + (u32)typeTable);
            M2C_FIELD(actor, s32 *, 0x2C) = typeEntry[0];
            activeActorHead = actor;
            M2C_FIELD(actor, s32 *, 0x30) = typeEntry[1];
            if (arg4 & 1) {
                component = attachActorDataBlock(actor, 1);
                if (component != NULL) {
                    M2C_FIELD(component, s32 *, 0x14) = arg0;
                    M2C_FIELD(component, s32 *, 0x18) = arg1;
                    M2C_FIELD(component, s32 *, 0x1C) = arg2;
                } else if (arg4 & 0x10) {
                    freeActor(actor);
                    return NULL;
                } else {
                    return NULL;
                }
            }
            if (arg4 & 2) {
                component = attachActorExtension(actor);
                if (component != NULL) {
                    M2C_FIELD(component, s32 *, 0xC) = arg0;
                    M2C_FIELD(component, s32 *, 0x10) = arg1;
                    M2C_FIELD(component, s32 *, 0x14) = arg2;
                } else if (arg4 & 0x10) {
                    freeActor(actor);
                    return NULL;
                } else {
                    return NULL;
                }
            }
            ((void (*)(s32 *))M2C_FIELD(actor, s32 *, 0x2C))(actor);
            actor = (s32 *)((s32)actor & -(actor[0] != 0));
        }
    }
    return actor;
}

