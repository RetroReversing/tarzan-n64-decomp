#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to releaseSceneGroupRef in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 data; u16 id; u16 pad; u16 ref; u16 pad2; } Entry;
typedef struct { u16 id; u16 a; u16 b; u16 c; u16 d; u16 e; } Entry2;
extern s32 keyTableCount; extern Entry D_8007D5EC[]; extern Entry2 D_8007D5F0[];
void workerLockAcquire(void); void workerLockRelease(void);

/* Drops one reference to the loaded scene group with the given id; removes the group from the table when no references remain. Returns 1 if removed. */
s32 releaseSceneGroupRef(u16 groupId) {
    s32 index;
    s32 shiftIndex;

    workerLockAcquire();
    for (index = 0; index < keyTableCount; index++) if (D_8007D5F0[index].id == groupId) break;
    if (index != keyTableCount) {
        if (--D_8007D5EC[index].ref == 0) {
            for (shiftIndex = index + 1; shiftIndex < keyTableCount; shiftIndex++) D_8007D5EC[shiftIndex - 1] = D_8007D5EC[shiftIndex];
            keyTableCount--; workerLockRelease(); return 1;
        }
    }
    workerLockRelease(); return 0;
}

