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

/* Rebuilds the two anchored hit spheres: each segment entry flagged 0x200 or 0x400 sets one sphere, centred on the player anchor plus the entry offset, with its squared radius. */ /* Rebuilds the two anchored hit spheres: each segment entry flagged 0x200 or 0x400 sets one sphere, centred on the player anchor plus the entry offset, with its squared radius. */ void cacheAnchoredHitSpheres(void) {
    Light *segEntry;
    s32 segCount;
    s32 i;

    anchoredSphereA.r = 0;
    anchoredSphereB.r = 0;
    segCount = getSegmentEntries(D_801921C8, &segEntry);
    if (segCount != 0) {
        for (i = 0; i < segCount; i++, segEntry++) {
            if (segEntry->flags & 0x200) {
                anchoredSphereA.x = playerAnchorNode->x + segEntry->x;
                anchoredSphereA.y = playerAnchorNode->y + segEntry->y;
                anchoredSphereA.z = playerAnchorNode->z + segEntry->z;
                anchoredSphereA.r = segEntry->r * segEntry->r;
            }
            if (segEntry->flags & 0x400) {
                anchoredSphereB.x = playerAnchorNode->x + segEntry->x;
                anchoredSphereB.y = playerAnchorNode->y + segEntry->y;
                anchoredSphereB.z = playerAnchorNode->z + segEntry->z;
                anchoredSphereB.r = segEntry->r * segEntry->r;
            }
        }
    }
}

