#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct NodeData {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x82];
    u16 mA2;
} NodeData;

typedef struct NodeSub {
    u8 pad0[0x34];
    NodeData *data;
} NodeSub;

typedef struct Node {
    u8 pad0[0x18];
    struct Node *next;
    u8 pad1C[0x1C];
    NodeSub *sub;
    u8 pad3C[0x0A];
    u16 tag;
} Node;

typedef struct Anchor {
    u8 pad0[0x08];
    s32 x;
    s32 y;
    s32 z;
} Anchor;

typedef struct Player {
    u8 pad0[0xA2];
    u16 mA2;
} Player;

extern s32 advanceAnimScript(void);
extern void *cameraActor;
extern void *playerAnchorNode;
extern void *playerNode;
extern u16 playerStatusFlags;

/* When the player-anchor flag is set, copies the position and mA2 of the camera actor's tag 0xCE child node into the player anchor and player node, then advances the animation script. */ void updatePlayerAnchorFromNode(void) {
    Node *node;
    void *tmp;

    if (playerStatusFlags & 0x2000) {
        for (node = ((Node *)cameraActor)->next; node != NULL; node = node->next) {
            if (node->tag == 0xCE) {
                tmp = node->sub;
                if (tmp != NULL) {
                    tmp = ((NodeSub *)tmp)->data;
                    if (tmp != NULL) {
                        ((Anchor *)playerAnchorNode)->x = ((NodeData *)tmp)->x;
                        ((Anchor *)playerAnchorNode)->y = ((NodeData *)tmp)->y;
                        ((Anchor *)playerAnchorNode)->z = ((NodeData *)tmp)->z;
                        ((Player *)playerNode)->mA2 = ((NodeData *)tmp)->mA2;
                    }
                }
            }
        }
    }
    advanceAnimScript();
}

