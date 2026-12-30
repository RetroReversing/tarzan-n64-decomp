#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80091254 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;
    u8 pad4[0xFBC];
    u8 active;
    u8 busy;
    u8 padFC2[0x2C];
    u8 flags;
    u8 padFEF[9];
} Ent91254;

extern Ent91254 sSoundEntities[];

static inline s32 find_91254(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(Ent91254)) {
        if (*((u8 *)&sSoundEntities[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntities[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

/* Looks up a sound entity by id. A positive index marks it active; a negative index clears flag 0x08 on it. */ void activateSoundEntity(s32 soundId) {
    soundId = find_91254(soundId);
    if (soundId != -1) {
        if (soundId >= 0) {
            sSoundEntities[soundId].active = 1;
        } else {
            sSoundEntities[soundId & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

