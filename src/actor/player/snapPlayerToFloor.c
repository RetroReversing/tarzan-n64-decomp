#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 probePlayerVerticalDelta(void);
void pushPlayerFromWalls(void);

typedef struct S_Pos {
    u8 pad0[0x8];
    s32 x;
    s32 y;
    s32 z;
} S_Pos;

typedef struct S_Obj {
    u8 pad0[0x48];
    s32 x;
    s32 y;
    s32 z;
    u8 pad54[0xC];
    struct S_Obj *f60;
    u8 pad64[0xA4];
    s32 f108;
} S_Obj;

typedef struct S_1EC {
    u8 pad0[0x14];
    s32 f14;
} S_1EC;

extern S_Obj *playerNode;
extern S_Pos *playerAnchorNode;
extern S_1EC *D_801921EC;
extern s32 prevVerticalDelta;
extern s16 targetMode;
extern u16 maxSnapDist;
extern S_Obj *linkedNode;

int abs(int);

static inline void unlink_node(S_Obj *n) {
    if (n->f60 != NULL) {
        n->f60->f60 = NULL;
        n->f60 = NULL;
    }
}

static inline void link_obj(S_Obj *a, S_Obj *b) {
    unlink_node(a);
    unlink_node(b);
    a->f60 = b;
    b->f60 = a;
}

/* Snaps the player's anchor to the floor: probes the vertical delta, moves the anchor by it (or links/unlinks the held node), pushes the player out of walls, and returns 1 if the player moved. */ s32 snapPlayerToFloor(void) {
    s32 offX;
    s32 offY;
    s32 offZ;
    s32 prevDelta;
    s32 vertDelta;

    prevDelta = prevVerticalDelta;
    offX = abs(playerAnchorNode->x - playerNode->x);
    offY = abs(playerAnchorNode->y - playerNode->y);
    offZ = abs(playerAnchorNode->z - playerNode->z);
    vertDelta = probePlayerVerticalDelta();
    prevVerticalDelta = vertDelta;
    if (vertDelta != 0x7FFFFFFF) {
        if (vertDelta == 0) {
            if (linkedNode != NULL) {
                S_Obj *a = linkedNode;
                S_Obj *b = playerNode;
                do {
                    unlink_node(b);
                    unlink_node(a);
                    do { do { b->f60 = a; } while (0); } while (0);
                } while (0);
                a->f60 = b;
            }
        } else if (vertDelta < 0) {
            if (maxSnapDist == 0x400) {
                playerAnchorNode->y += vertDelta;
            } else {
                offX = offY + offX + offZ + maxSnapDist;
                offX = ~offX + 1;
                if ((vertDelta >= offX) || (prevDelta >= 0)) {
                    playerAnchorNode->y += vertDelta;
                    if (linkedNode != NULL) {
                        link_obj(playerNode, linkedNode);
                    }
                } else {
                    return 0;
                }
            }
            pushPlayerFromWalls();
        } else {
            return 0;
        }

        if (playerNode->f108 == 1) {
            if (D_801921EC != NULL && D_801921EC->f14 != 0) {
                targetMode = D_801921EC->f14;
            }
        }
        return 1;
    }
    return 0;
}

