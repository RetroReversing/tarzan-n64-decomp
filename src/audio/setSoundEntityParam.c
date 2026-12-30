#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80091064 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x26];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd sSoundEntities[];

static inline s32 find_snd(s32 id) {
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

/* Finds the sound entity playing soundId (matched on its id, skipping busy slots). A plain index sets its hFC2 value; if the 0x80000000 bit is set it sets hFEC and flag 0x20 instead. */ /* Looks up the sound entity playing soundId (matched on its id, skipping busy slots) and sets its value: the 0x80000000 bit picks the second slot field and also sets flag 0x20. */ void setSoundEntityParam(s32 soundId, s16 value) {
    soundId = find_snd(soundId);
    if (soundId != -1) {
        if (soundId >= 0) {
            sSoundEntities[soundId].hFC2 = value;
        } else {
            soundId &= 0x7FFFFFFF;
            sSoundEntities[soundId].hFEC = value;
            sSoundEntities[soundId].flags |= 0x20;
        }
    }
}

