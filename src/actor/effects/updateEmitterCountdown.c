#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 flags;
    u8 pad18[0x4];
} EventEntry;

void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
void unlinkActorFromList(void *);
s32 isComponentOutsideBounds(void *);
void resolveCmdOperand(s32, s32);
void startPadRumble(s32, s32, s32);
void spawnRandomActorAt(s32, s32, s32);
void spawnTrailEffect(s32, s32, s32, s32, s32, s32, s32, s32);
void spawnFollowActor(s32, s32, s32, s32, s32, s32);
void playSfxAt(s32, s32, void *);
extern void *playerAnchorNode;
extern EventEntry *playerEventSource;

#define FLD(p, T, off) (*(T *)((u8 *)(p) + (off)))

/* Ticks an emitter actor's countdown at +0x4C; when it runs out, fires the follow-up effects, unlinks the actor, and frees it once it is outside bounds. */ void updateEmitterCountdown(void *actor) {
    u8 *tagNode;
    EventEntry *p;

    tagNode = findComponentByTag(actor, 0x200);
    if (tagNode != NULL) {
        if (FLD(actor, u16, 0x42) & 0x10) {
            spawnActor(FLD(playerAnchorNode, s32, 0x8), FLD(playerAnchorNode, s32, 0xC), FLD(playerAnchorNode, s32, 0x10), 0x14, 0x11);
            FLD(actor, s32, 0x4C) -= 1;
            if (FLD(actor, s32, 0x4C) <= 0) {
                if (FLD(actor, u8, 0x3D) == 7) {
                    resolveCmdOperand(FLD(tagNode, s32, 0x18), 0x2003);
                } else {
                    resolveCmdOperand(FLD(tagNode, s32, 0x18), 0x2001);
                }

                p = playerEventSource;
                do {
                    p--;
                } while (p->flags & 0x200);
                p++;
                while (p->flags & 0x200) {
                    p->flags |= 0x100;
                    p++;
                }
                playSfxAt(0x166, 0, tagNode + 0xC);
                unlinkActorFromList(actor);
                startPadRumble(0, 2, 0x14);
                spawnFollowActor(FLD(tagNode, s32, 0xC), FLD(tagNode, s32, 0x10), FLD(tagNode, s32, 0x14), 0x29, 0x2006, 0x400);
                spawnRandomActorAt(FLD(tagNode, s32, 0xC), FLD(tagNode, s32, 0x10), FLD(tagNode, s32, 0x14));
                spawnTrailEffect(FLD(tagNode, s32, 0xC) + 0x1E, FLD(tagNode, s32, 0x10) - 0x32, FLD(tagNode, s32, 0x14), 0x2A, 0x2012, 4, 8, 0x400);
            }
        }
        FLD(actor, u16, 0x42) &= 0xFFEF;
    }
    if (isComponentOutsideBounds(actor) != 0) {
        freeActor(actor);
    }
}

