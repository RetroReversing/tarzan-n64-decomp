#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to runSceneGroupEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; u16 id; u16 busy; u8 pad8[0x14]; s32 o1C; s32 o20; s32 o24; } Bank;
s32 workerLockAcquire();
s32 workerLockRelease();
s32 allocSoundEntity();
extern u8 sceneGroupsReady;
extern s16 sceneGroupDepth;
extern u8 sceneGroupStack[];

/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */
/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */ s32 runSceneGroupEntry(s32 groupId, s32 entryId, s32 arg2, s32 arg3) {
    s32 sub;
    s32 groupIndex;
    s32 off;
    Bank *group;
    u8 *entryCursor;
    u8 *entryDataA;
    u8 *entryDataB;
    s32 curEntryId;
    s32 soundResult;

    if (sceneGroupsReady != 0) {
        groupIndex = 0;
        if (groupIndex < sceneGroupDepth) {
        groupId &= 0xFFFF;
        do {
            group = *(Bank **)((groupIndex << 2) + sceneGroupStack);
            if (group->id == groupId) {
                if (group->busy != 0) {
                    return -1;
                }
                entryCursor = (u8 *)group + (group->o24 + 8);
                entryDataB = (u8 *)group + (group->o1C + 8);
                entryDataA = (u8 *)group + (group->o20 + 8);
                while ((curEntryId = *(u16 *)entryCursor) != 0xFFFF) {
                    if (curEntryId == (entryId & 0xFFFF)) {
                        workerLockAcquire(curEntryId);
                        soundResult = allocSoundEntity(entryDataB, entryDataA, entryCursor, arg2, arg3);
                        workerLockRelease();
                        return soundResult;
                    }
                    entryCursor += 0x84;
                }
                return -1;
                break;
            }
            groupIndex++;
        } while (groupIndex < sceneGroupDepth);
        }
    }
    return -1;
}
