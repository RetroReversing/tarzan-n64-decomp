#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad[0x68];
    struct Node *next;
} Node;

extern Node *cameraState;
extern Node *assetBlockBase;

/* Counts the children linked to an owner: id 0x8000 starts from the camera state node, any other id from its asset block entry. */ s32 countOwnedChildren(s32 ownerId) {
    Node *node;
    s32 childCount;

    if (ownerId == 0x8000) {
        node = cameraState;
    } else {
        node = &assetBlockBase[ownerId];
    }
    childCount = 0;
    node = node->next;
    while (node != NULL) {
        node = node->next;
        childCount++;
    }
    return childCount;
}

