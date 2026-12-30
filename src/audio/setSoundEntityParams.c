#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0xEA8];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x1E];
    s32 wFE4;          /* 0xFE4 */
    s32 wFE8;          /* 0xFE8 */
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd sSoundEntities[];

/* Finds the idle sound entity with this id; returns its index, with bit 31 kept from the id, or -1. */
static inline s32 findSoundEntity(s32 id) {
    u32 index = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 offset = 0;

    for (; index < 8; index++, offset += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntities[0].busy + offset) == 0 && *(s32 *)((u8 *)&sSoundEntities[0].id + offset) == key) {
            return index | (id & 0x80000000);
        }
    }
    return -1;
}

void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 sceneGroupsReady;

static inline void storeSoundEntityParams(s32 id, s32 param1, s32 param2) {
    id = findSoundEntity(id);
    if (id != -1) {
        if (id >= 0) {
            sSoundEntities[id].w110 = param1;
            sSoundEntities[id].w114 = param2;
        } else {
            id &= 0x7FFFFFFF;
            sSoundEntities[id].wFE4 = param1;
            sSoundEntities[id].wFE8 = param2;
            sSoundEntities[id].flags |= 0x10;
        }
    }
}

/* Stores two parameter words in the sound entity matched by id, under the worker lock. */
void setSoundEntityParams(s32 id, s32 param1, s32 param2) {
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        storeSoundEntityParams(id, param1, param2);
        workerLockRelease();
    }
}
