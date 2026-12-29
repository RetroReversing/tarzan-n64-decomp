#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern unsigned char sceneGroupsReady;

/* Returns bit 0 of the entry's u16 flags at +8, or 0 until the scene groups are ready; called through a table. */
int isSceneGroupEntryFlagSet(void *entry) {
    if (sceneGroupsReady != 0) {
        return (*(unsigned short *)((char *)entry + 8)) & 1;
    }
    return 0;
}

