#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, r; s32 pad8; s32 flags; } Light;
typedef struct { s32 x, y, z, r; } Sph;
typedef struct { char pad0[8]; s32 x, y, z; } Pos;
s32 getSegmentEntries(void *, Light **);
extern void *D_801921C8;
extern Pos *playerAnchorNode;
extern Sph anchoredSphereA;
extern Sph anchoredSphereB;

/* Rebuilds the two anchored hit spheres: each segment entry flagged 0x200 or 0x400 sets one sphere, centred on the player anchor plus the entry offset, with its squared radius. */ void cacheAnchoredHitSpheres(void) {
    Light *entry;
    s32 entryCount;
    s32 i;

    anchoredSphereA.r = 0;
    anchoredSphereB.r = 0;
    entryCount = getSegmentEntries(D_801921C8, &entry);
    if (entryCount != 0) {
        for (i = 0; i < entryCount; i++, entry++) {
            if (entry->flags & 0x200) {
                anchoredSphereA.x = playerAnchorNode->x + entry->x;
                anchoredSphereA.y = playerAnchorNode->y + entry->y;
                anchoredSphereA.z = playerAnchorNode->z + entry->z;
                anchoredSphereA.r = entry->r * entry->r;
            }
            if (entry->flags & 0x400) {
                anchoredSphereB.x = playerAnchorNode->x + entry->x;
                anchoredSphereB.y = playerAnchorNode->y + entry->y;
                anchoredSphereB.z = playerAnchorNode->z + entry->z;
                anchoredSphereB.r = entry->r * entry->r;
            }
        }
    }
}

