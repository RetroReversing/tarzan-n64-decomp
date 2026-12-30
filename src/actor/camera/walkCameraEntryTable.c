#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void *cameraState;

/* Walks the camera entry table at cameraState+0xC while each entry's count field at +0x24 stays at or above the running index; the result is not used. */ void walkCameraEntryTable(void) {
    s32 entryOffset;
    s32 index;
    void *entryTable;

    entryTable = *(void **)((s8 *)cameraState + 0xC);
    entryOffset = *(s32 *)((s8 *)entryTable + 0x24);
    if (entryOffset != 0) {
        index = 1;
        if (*(s32 *)((s8 *)(entryOffset + (s32)entryTable) + 0x24) > 0) {
            do {
                index += 1;
            } while (*(s32 *)((s8 *)(entryOffset + (s32)entryTable) + 0x24) >= index);
        }
    }
}

