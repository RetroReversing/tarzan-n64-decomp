#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#define FLD(p, T, off) (*(T *)((u8 *)(p) + (off)))

void *spawnActor(s32 a, s32 b, s32 c, s32 d, s32 e);
s32 freeActor(void *a);
s32 freeActorWithLinkedFlag(void *a);
void *findComponentByTag(void *a, s32 b);
s32 isActorOutOfBounds(void *a);
s32 updateBounceComponent(void *a);
extern s8 selectedEntryIndex;
extern s32 assetBlockBase;

/* Per-frame update for a bouncing actor: when its bounce component finishes, spawns an effect actor in selectedEntryIndex 4 and frees the actor; otherwise applies the component's velocity and frees the actor once it leaves bounds. */ void updateBounceActorTick(void *arg0) {
    void *bounceComp;
    void *spawned;

    bounceComp = findComponentByTag(arg0, 0x20000000);
    if (bounceComp != NULL) {
        if (updateBounceComponent(arg0) != 0) {
            if (selectedEntryIndex == 4) {
                void *t = FLD(arg0, void *, 0x38);
                spawned = spawnActor(FLD(t, s32, 0x14), FLD(t, s32, 0x18) + 0x100, FLD(t, s32, 0x1C), 0x177, 0x11);
                if (spawned != NULL) {
                    FLD(FLD(spawned, void *, 0x38), s32, 0x10) = assetBlockBase + 0x2E68;
                    FLD(FLD(spawned, void *, 0x38), s16, 0xC) = 0x2054;
                    spawned = findComponentByTag(spawned, 0x10000000);
                    if (spawned != NULL) {

                        FLD(spawned, s32, 0x34) = FLD(FLD(arg0, void *, 0x38), s32, 0x18) + 0x200;
FLD(spawned, s32, 0x524) = 0x100;
                    }
                }
            }
            freeActorWithLinkedFlag(arg0);
            return;
        }
        FLD(FLD(arg0, void *, 0x38), u16, 0xA0) += FLD(bounceComp, u16, 0x54);
        FLD(FLD(arg0, void *, 0x38), u16, 0xA4) += FLD(bounceComp, u16, 0x56);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

