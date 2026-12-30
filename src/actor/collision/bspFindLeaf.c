#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 val;
    s32 left;
    s32 right;
} BspNode;

/* Walks a BSP tree from node, choosing the left or right child by comparing the point against each split plane, and returns the leaf value. */ s32 bspFindLeaf(Vec3i *point, BspNode *node) {
    s32 pos[3];
    s32 val;
    s32 d;

    pos[0] = point->x;
    pos[1] = point->y;
    pos[2] = point->z;
    while ((val = node->val) & 3) {
        d = val >> 2;
        switch ((u32)(val & 3)) {
        case 1:
            if (pos[0] >= d) {
                node = (BspNode *)((u8 *)node + (node->left + 4));
            } else {
                node = (BspNode *)((u8 *)node + (node->right + 8));
            }
            break;
        case 2:
            if (pos[1] >= d) {
                node = (BspNode *)((u8 *)node + (node->left + 4));
            } else {
                node = (BspNode *)((u8 *)node + (node->right + 8));
            }
            break;
        case 3:
            if (pos[2] >= d) {
                node = (BspNode *)((u8 *)node + (node->left + 4));
            } else {
                node = (BspNode *)((u8 *)node + (node->right + 8));
            }
            break;
        }
    }
    return node->val >> 2;
}

