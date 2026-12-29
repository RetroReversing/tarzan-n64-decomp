#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void freeActorWithLinkedFlag(void *);
void *spawnComponent(s32, s32, s32);
s32 allocEffectElements(void *, s32, s32);
extern s32 assetBlockBase;

/* Sets up a trail actor: points its body at the spark model, spawns a trail emitter component with 16 effect elements, and clears each element. Frees the actor if the elements can't be allocated. */
void initTrailEmitter(u8 *actor) {
    u8 *emitter;
    u8 *ptr;
    s32 i;
    s32 off;
    s32 elemBlock;
    s32 pad[2];

    *(u16 *)(*(u8 **)(actor + 0x38) + 0xE) |= 0x1000;
    *(u16 *)(*(u8 **)(actor + 0x38) + 0xE) &= 0x7FFF;
    *(s16 *)(*(u8 **)(actor + 0x38) + 0xA6) = 3;
    *(s32 *)(*(u8 **)(actor + 0x38) + 0x10) = assetBlockBase + 0x2370;
    *(s16 *)(*(u8 **)(actor + 0x38) + 0xC) = 0x2003;
    *(s32 *)(*(u8 **)(actor + 0x38) + 0xB4) = 1;
    *(s16 *)(*(u8 **)(actor + 0x38) + 0xA6) = 3;
    emitter = spawnComponent((s32)actor, 0x53C, 0x10000000);
    if (emitter != NULL) {
        *(s32 *)(emitter + 0x10) = 0;
        *(s32 *)(emitter + 0x2C) = 0;
        *(s32 *)(emitter + 0x10) = 0x10;
        elemBlock = allocEffectElements(actor, 1, 0x10);
        i = 0;
        if (elemBlock != 0) {
            *(s32 *)(emitter + 0x2C) = elemBlock;
            *(s32 *)(emitter + 0x14) = 4;
            *(s32 *)(emitter + 0x40) = 8;
            *(s32 *)(emitter + 0x18) = 1;
            *(s32 *)(emitter + 0x1C) = 0;
            *(s32 *)(emitter + 0x524) = 0x100;
            *(s32 *)(emitter + 0x34) = *(s32 *)(*(u8 **)(actor + 0x38) + 0x18);
            *(s32 *)(emitter + 0x20) = 0x5A;
            *(s32 *)(emitter + 0x28) = 0x14;
            *(s32 *)(emitter + 0x24) = 0x400;
            *(s32 *)(emitter + 0x38) = 0x40;
            *(s32 *)(emitter + 0x3C) = 0x400;
            *(s32 *)(emitter + 0x52C) = 0;
            if (*(s32 *)(emitter + 0x10) > 0) {
                off = 0;
                ptr = emitter;
                do {
                    *(s32 *)(ptr + 0x50) = 0;
                    ptr += 0x34;
                    *(s16 *)(*(u8 **)(emitter + 0x2C) + off + 0x12) = 0;
                    i++;
                    off += 0x28;
                } while (i < *(s32 *)(emitter + 0x10));
            }
        } else {
            freeActorWithLinkedFlag(actor);
        }
    }
}

