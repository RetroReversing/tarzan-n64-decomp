#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 func_8001A744(void *, s32);
extern s32 frameCounter;
extern s32 *cellEntryOffsets;
/* Walks the entry list in a loaded block and renders each actor once per frame, tracking the last frame each actor was drawn in. */ void renderEntryListOncePerFrame(void *block, s32 renderParam) {
    s32 entriesLeft;
    void *actor;
    s16 *entryCursor;
    entryCursor = (s16 *)((u8 *)block + (*(s32 *)((u8 *)block + 4) + 4));
    entriesLeft = *(s16 *)((u8 *)block + 2);
    entriesLeft--;
    if (entriesLeft != -1) {
        do {
            s32 *basePtr = &cellEntryOffsets[entryCursor[0]];
            block = (u8 *)basePtr + *basePtr;
            actor = (u8 *)block + ((entryCursor[1] * 0x74) + 0x10);
            if (*(s32 *)((u8 *)actor + 0x6C) != frameCounter) {
                *(s32 *)((u8 *)actor + 0x6C) = frameCounter;
                func_8001A744(actor, renderParam);
            }
            entryCursor += 2;
            entriesLeft -= 1;
        } while (entriesLeft != -1);
    }
}

