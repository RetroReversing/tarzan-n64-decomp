#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern unsigned char sceneGroupsReady;

/* Returns bit 0 of the entry's u16 flags at +8, or 0 until the scene groups are ready; called through a table. */
int isSceneGroupEntryFlagSet(void *entry) {
    if (sceneGroupsReady != 0) {
        return (*(unsigned short *)((char *)entry + 8)) & 1;
    }
    return 0;
}

