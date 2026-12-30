#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x14];
    s32 m14;
    Vec3 m18;
} Dst;

typedef struct {
    u8 pad0[0x14];
    Vec3 m14;
} Src;

typedef struct {
    u8 pad0[0x38];
    Src *m38;
} Arg;

s32 Rand_Range(s32);
Dst *spawnComponent(Arg *, s32, s32);

/* Spawns a 0x38-byte child owned by the actor, gives it a random value below 0x20 at +0x14 and copies the source position from owner->m38 into it. */ void spawnChildAtSourcePos(Arg *owner) {
    Dst *child;

    child = spawnComponent(owner, 0x38, 0x10000000);
    if (child != NULL) {
        child->m14 = Rand_Range(0x20);
        child->m18 = owner->m38->m14;
    }
}

