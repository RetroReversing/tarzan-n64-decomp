#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8009092C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80090FB8 in TWINE (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u16 hFC6;          /* 0xFC6 */
    u8 padFC8[0x24];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd sSoundEntities[];

/* Index of the idle entity with this id (the top bit is kept as a flag), or -1 if none matches. */
static inline s32 findSoundEntity(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntities[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntities[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

extern u8 sceneGroupsReady;

/* Returns the hFC6 field of the sound entity with this id, or 0 when sound groups are not ready
 * or no idle entity matches. */
s32 getSoundEntityParam(s32 id) {
    if (sceneGroupsReady != 0) {
        id = findSoundEntity(id);
        if (id != -1) {
            if (id >= 0) {
                return sSoundEntities[id].hFC6;
            }
        }
    }
    return 0;
}

