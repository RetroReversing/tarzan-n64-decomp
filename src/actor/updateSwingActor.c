#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 isActorOutOfBounds(void *);
extern void freeActor(void *);
extern s16 angleCosTable[];
extern s16 angleSinTable[];
extern s16 D_8005F51A;
extern s32 wobblePhase;
typedef struct { s32 x, y, z; } Pos3;

/* Sways a swinging actor's rest position with wobblePhase, copies that offset into each child
 * actor's position, and frees the actor once it is out of bounds. */
void updateSwingActor(void *actor) {
    int pad[2];
    void *swingComp;
    void *child;
    void *childComp;
    s32 wobbleScale, phase;
    swingComp = *(void **)((s8 *)actor + 0x38);
    if (swingComp != NULL) {
        phase = wobblePhase;
        wobbleScale = (angleSinTable[(phase << 5) & 0x1FE0] + angleCosTable[(phase << 4) & 0x1FF0]) >> 7;
        *(s32 *)((s8 *)swingComp + 0x14) = *(s32 *)((s8 *)swingComp + 0x48) + ((wobbleScale * angleSinTable[0x1CE3]) >> 12);
        *(s32 *)((s8 *)swingComp + 0x1C) = *(s32 *)((s8 *)swingComp + 0x50) + ((wobbleScale * D_8005F51A) >> 12);
        for (child = *(void **)((s8 *)actor + 0x18); child != NULL; child = *(void **)((s8 *)child + 0x18)) {
            childComp = *(void **)((s8 *)child + 0x38);
            if (childComp != NULL) {
                do {
                    *(Pos3 *)((s8 *)childComp + 0x14) = *(Pos3 *)((s8 *)swingComp + 0x14);
                } while (0);
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

