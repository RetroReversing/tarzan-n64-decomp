#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
typedef struct { u8 pad0[8]; s32 f8; s32 fc; s32 f10; } S_E0;
typedef struct S_Node S_Node;
struct S_Node {
    u8 pad0[0x14];
    Vec3 f14;
    u8 pad20[0x28];
    Vec3 f48;
    u8 pad54[0x0c];
    S_Node *f60;
};
typedef struct { u8 pad0[0x42]; u16 f42; } S_B8;

extern s32 probePlayerVerticalDelta(void);
extern u16 D_80192194;
extern S_Node *playerNode;
extern S_E0 *playerAnchorNode;
extern s32 playerHurtReactionPending;
extern u16 maxSnapDist;
extern S_B8 *D_801922B8;
extern S_Node *linkedNode;

int abs(int);

static inline void unlink_node(S_Node *n) {
    if (n->f60 != NULL) {
        n->f60->f60 = NULL;
        n->f60 = NULL;
    }
}

/* Tries to step the player onto its anchor: returns 0 if the vertical step is too big for the snap limit, otherwise moves the anchor and relinks the player to the linked node. */ s32 tryAnchorStep(void) {
    s32 snapLimit;
    s32 verticalDelta;

    snapLimit = abs(playerAnchorNode->f8 - playerNode->f48.x);
    if (snapLimit < 0x10) {
        snapLimit += 0x10;
    } else {
        snapLimit += 0x8;
    }
    snapLimit += abs(playerAnchorNode->f10 - playerNode->f48.z) + maxSnapDist;
    verticalDelta = probePlayerVerticalDelta();
    if (verticalDelta == 0x7FFFFFFF) {
        playerNode->f14 = playerNode->f48;
        return 1;
    }
    if (D_80192194 & 0x400) {
        playerHurtReactionPending = 1;
    }
    if (verticalDelta < 0) {
        snapLimit = ~snapLimit + 1;
        if (verticalDelta < snapLimit) {
            return 0;
        }
    } else {
        if (snapLimit < verticalDelta) {
            return 0;
        }
    }
    playerAnchorNode->fc += verticalDelta;
    if ((D_801922B8 != NULL) && (D_801922B8->f42 & 0x40)) {
        D_801922B8->f42 |= 0x80;
    }
    if (linkedNode != NULL) {
        S_Node *linked = linkedNode;
        S_Node *player = playerNode;
        do {
            unlink_node(player);
            unlink_node(linked);
            do { do { player->f60 = linked; } while (0); } while (0);
        } while (0);
        linked->f60 = player;
    }
    return 1;
}

