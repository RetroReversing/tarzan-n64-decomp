#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *findPathNode(s32 arg0, s32 arg1);
extern s32 *trackPathTable;

struct Sub {
    s8 pad[0x14];
    s32 flags;
    u16 next;
    u16 pad2;
};

struct Node {
    u16 unk0;
    u16 count;
    s32 len;
    s32 pad[3];
    struct Sub subs[1];
};

#define GET_NODE(i) ((struct Node *)((s8 *)&(*(s32 * volatile *)&trackPathTable)[(i) + 1] + trackPathTable[(i) + 1]))

/* Walks the track path from the actor's current node by distance (forward when the
 * direction byte at 0x75 is set, otherwise backward) and returns 1 when the node
 * reached has flag 0x800 or 0x100 set. */
s32 isPathFlagAhead(s32 unused, void *actor, s32 distance) {
    s32 nodeIdx;
    s32 offset;
    s32 nodeLen;
    s32 nodeFlags;
    struct Node *pathNode;
    struct Sub *subEntry;

    nodeIdx = *(s32 *)((s8 *)actor + 0x110);
    pathNode = GET_NODE(nodeIdx);
    if (*(u8 *)((s8 *)actor + 0x75) != 0) {
        nodeLen = pathNode->len;
        offset = *(s32 *)((s8 *)actor + 0x10C) + distance;
        while (nodeLen < offset) {
            subEntry = &pathNode->subs[pathNode->count];
            offset -= nodeLen;
            if (!(subEntry->flags & 0xC000)) {
                return 0;
            }
            nodeIdx = subEntry->next;
            pathNode = GET_NODE(nodeIdx);
            nodeLen = pathNode->len;
        }
    } else {
        offset = *(s32 *)((s8 *)actor + 0x10C) - distance;
        while (offset < 0) {
            if (!(*(s32 *)((s8 *)pathNode + 0x44) & 0xC000)) {
                return 0;
            }
            nodeIdx = *(u16 *)((s8 *)pathNode + 0x48);
            pathNode = GET_NODE(nodeIdx);
            offset = pathNode->len - (distance - *(s32 *)((s8 *)actor + 0x10C));
        }
    }
    nodeFlags = *(s32 *)((s8 *)findPathNode(nodeIdx, offset) + 0x14);
    if (nodeFlags & 0x800) {
        return 1;
    }
    if (nodeFlags & 0x100) {
        return 1;
    }
    return 0;
}

