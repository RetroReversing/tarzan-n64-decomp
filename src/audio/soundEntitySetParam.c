#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to soundEntitySetParam in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

static inline s32 findEntitySlot(s32 id) {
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

static inline void setEntityParam(s32 entityId, s16 value) {
    entityId = findEntitySlot(entityId);
    if (entityId != -1) {
        if (entityId >= 0) {
            sSoundEntities[entityId].hFC2 = value;
        } else {
            entityId &= 0x7FFFFFFF;
            sSoundEntities[entityId].hFEC = value;
            sSoundEntities[entityId].flags |= 0x20;
        }
    }
}

/* Sets a sound entity's 16-bit parameter once the scene's sound groups are ready. Negative slot IDs mark a second table and also set flag 0x20. */
void soundEntitySetParam(s32 entityId, s16 value) {
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        setEntityParam(entityId, value);
        workerLockRelease();
    }
}
