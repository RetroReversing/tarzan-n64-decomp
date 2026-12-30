#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void attachToOwner(void *);
s32 initTaggedComponent(void *, void *);
extern s8 selectedEntryIndex;
extern s32 assetBlockBase;
extern char D_80249DAC[];

// Sets up the child node hanging off owner+0x38: marks the owner as having a
// child, initialises the node's state, and attaches it to the owner's list.
void initOwnerChildNode(void *owner) {
    s8 *node;
    s32 base;

    node = *(s8 **)((s8 *)owner + 0x38);
    *(s32 *)((s8 *)owner + 0x28) |= 0x1000;
    if (node != NULL) {
        base = assetBlockBase;
        *(s16 *)(node + 0xA6) = 1;
        *(s16 *)(node + 0x140) = 0;
        *(s32 *)(node + 0x10) = base + 0xEC4;
        if (selectedEntryIndex != 0xA) {
            attachToOwner(node);
        }
        initTaggedComponent(owner, D_80249DAC + 4);
        *(s16 *)((s8 *)owner + 0x48) = 0;
        *(s16 *)((s8 *)owner + 0x4A) = 0;
    }
}
