#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct VineSeg {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x14];
    struct VineSeg *next;
} VineSeg;

typedef struct VineObj {
    u8 pad0[0x38];
    VineSeg *head;
} VineObj;

typedef struct {
    u8 pad0[0x8];
    s32 x;
    s32 y;
    s32 z;
} Anchor;

typedef struct {
    u8 pad0[0xA2];
    s16 heading;
    u8 padA4[0x9E];
    s16 height;
} PlayerNode;

typedef struct {
    s32 pad0;
    s32 *tbl;
} VineListTable;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
extern VineListTable vineList;
extern PlayerNode *playerNode;
extern Anchor *playerAnchorNode;

#define ABS(x) ((x) >= 0 ? (x) : -(x))

/* Finds the vine segment nearest the player that is above the player's grab height, close to the player's facing direction and steep enough to grab. Returns the vine object it belongs to, or NULL. */
VineObj *findNearestVineTarget(void) {
    VineObj *best;
    s32 bestDist;
    s32 i;
    VineObj *vine;
    VineSeg *seg;
    s32 dy;
    s32 dx;
    s32 dz;
    s32 dist;
    s32 angle;

    bestDist = 0x78EA01;
    best = NULL;
    i = 0;
    while (i < vineList.tbl[0]) {
        i++;
        vine = (VineObj *)vineList.tbl[i];
        seg = vine->head;
        while (seg != NULL) {
            dy = (playerAnchorNode->y + playerNode->height) - seg->y;
            if (dy < 0) {
                dx = playerAnchorNode->x - seg->x;
                dz = playerAnchorNode->z - seg->z;
                dist = dx * dx + dy * dy + dz * dz;
                angle = angleDelta(playerNode->heading, arcTan2(dx, dz));
                if (dist < bestDist && ABS(angle) < 0x100 && arcTan2(ABS(dx), ABS(dy)) >= 0x201) {
                    bestDist = dist;
                    best = vine;
                }
            }
            seg = seg->next;
        }
    }
    return best;
}

