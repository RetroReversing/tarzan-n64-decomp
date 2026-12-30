#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 bindEntryListTables();
extern char cameraState[];
extern char *cellBspHeader;

/* Returns the first bounds entry whose X and Z range contains the point, or NULL if none does. Entry offsets are relative to the table. */ void *findBoundsEntryAtPoint(s32 *point) {
    s32 *header;
    s32 *offsetCursor;
    s32 remaining;
    s32 *bounds;

    bindEntryListTables(cameraState);
    header = (s32 *)(cellBspHeader + (*(s32 *)(cellBspHeader + 0x14) + 0x14));
    for (offsetCursor = header + 1, remaining = *header; --remaining != -1; offsetCursor++) {
        bounds = (s32 *)(*offsetCursor + (u32)offsetCursor);
        if (point[0] >= bounds[0] && point[0] <= bounds[3] && point[2] >= bounds[2] && point[2] <= bounds[5]) {
            return bounds;
        }
    }
    return NULL;
}

