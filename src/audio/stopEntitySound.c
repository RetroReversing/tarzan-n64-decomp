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

/* Finds the idle sound entity slot for an id. Returns the slot, with bit 31 copied from id. */
static inline s32 findEntitySoundSlot(s32 id) {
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

void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 sceneGroupsReady;

/* Stops the sound for the given id: a positive slot is marked active, a negative slot clears
 * the flag bit 0x08. */
static inline void stopEntitySoundSlot(s32 soundId) {
    soundId = findEntitySoundSlot(soundId);
    if (soundId != -1) {
        if (soundId >= 0) {
            sSoundEntities[soundId].active = 1;
        } else {
            sSoundEntities[soundId & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

/* Stops an entity's sound while holding the worker lock. Does nothing until scene groups are ready. */
void stopEntitySound(s32 soundId) {
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        stopEntitySoundSlot(soundId);
        workerLockRelease();
    }
}

