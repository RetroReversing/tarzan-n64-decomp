#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void freeActorWithLinkedFlag(void *);
extern void *spawnActor(s32, s32, s32, s32, s32);
extern void *findComponentByTag(void *, s32);
extern s32 initTrailEmitter(void *);
extern s32 cameraState;
extern s32 assetBlockBase;

/* Spawns a trail effect actor at (posX, posY, posZ) and fills in its emitter and component parameters. blockIndex 0x8000 points the emitter at cameraState; otherwise it points into the asset block table. Returns 0 on success, 1 if any step fails (the actor is freed). */
s32 spawnTrailEffect(s32 posX, s32 posY, s32 posZ, s32 blockIndex, s32 emitterParam, s32 componentParam, s32 componentParam2, s32 yOffset) {
    char *emitter;
    char *effectActor;
    char *component;

    effectActor = spawnActor(posX, posY, posZ, 0x1C, 0x11);
    if (effectActor == 0) {
        return 1;
    }
    initTrailEmitter(effectActor);
    emitter = *(char **)(effectActor + 0x38);
    if (emitter != 0) {
        if (blockIndex == 0x8000) {
            *(s32 *)(emitter + 0x10) = cameraState;
        } else {
            *(s32 *)(emitter + 0x10) = assetBlockBase + (blockIndex * 0x6C);
        }
        *(s16 *)(emitter + 0xC) = (s16) emitterParam;
        component = findComponentByTag(effectActor, 0x10000000);
        if (component != 0) {
            *(s32 *)(component + 0x14) = componentParam;
            *(s32 *)(component + 0x40) = componentParam2;
            *(s32 *)(component + 0x34) = posY + yOffset;
            goto ok;
        }
    }
    freeActorWithLinkedFlag(effectActor);
    return 1;
ok:
    return 0;
}
