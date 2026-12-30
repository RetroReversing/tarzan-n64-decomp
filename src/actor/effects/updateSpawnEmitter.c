#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_8000A7A0();
s32 func_8000AD60();
void *func_8000B9E8();
s32 func_8000E880();
s32 func_8016806C();

/* Per-frame update for a spawn emitter: while its countdown is above the cutoff it moves its linked object to the actor's position, and each time the countdown runs out it spawns an effect at the actor and resets the countdown to 3. Frees the actor when it leaves the bounds. */ void updateSpawnEmitter(void *actor) {
    s32 prevCount;
    void *emitter;
    void *spawnSource;
    void *trackObj;
    void *linkedObj;

    emitter = func_8000B9E8(actor, 0x10000000);
    if (emitter != NULL) {
        if (*(s32 *)((s8 *)emitter + 0x44) >= -0xF) {
            func_8016806C(*(void **)((s8 *)actor + 0x38), (s8 *)emitter + 0x24);
            prevCount = *(s32 *)((s8 *)emitter + 0x14);
            *(s32 *)((s8 *)emitter + 0x14) = prevCount - 1;
            if (prevCount < 0) {
                spawnSource = *(void **)((s8 *)actor + 0x38);
                func_8000A7A0(*(s32 *)((s8 *)spawnSource + 0x14), *(s32 *)((s8 *)spawnSource + 0x18), *(s32 *)((s8 *)spawnSource + 0x1C), 0x173, 0x11);
                *(s32 *)((s8 *)emitter + 0x14) = 3;
            }
        }
        linkedObj = *(void **)((s8 *)emitter + 0x10);
        if (linkedObj != NULL) {
            trackObj = *(void **)((s8 *)actor + 0x38);
            *(Vec3 *)((s8 *)linkedObj + 0x14) = *(Vec3 *)((s8 *)trackObj + 0x14);
        }
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

