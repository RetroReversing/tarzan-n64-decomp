#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;          /* 0x00 */
    s32 pad04;          /* 0x04 */
    struct Obj *next;   /* 0x08 */
    s32 pad0C[0x0A];    /* 0x0C..0x33 */
    struct Obj *unk34;  /* 0x34 */
    struct Obj *unk38;  /* 0x38 */
} Obj;

void *allocOwnedBlock(Obj *arg0, s32 size, s32 flag, void *src);
extern Blk324 defaultDataBlock;

/* Allocates a 0x144-byte data block for the actor, copies defaultDataBlock into it, marks the actor with 0x100, and returns the block (NULL if the allocation failed). */ void *attachActorDataBlock(Obj *arg0, s32 blockFlags) {
    void *block;
    Obj *cur;
    Obj *node;

    block = allocOwnedBlock(arg0, 0x144, blockFlags | 0x100, &defaultDataBlock);
    if (block != NULL) {
        arg0->flags |= 0x100;
        *(Blk324 *)block = defaultDataBlock;
        cur = arg0->unk38;
        if (cur == NULL) {
            arg0->unk38 = block;
        } else {
            node = cur->next;
            while (node != NULL) {
                if (node->flags & 0x100) {
                    cur->unk34 = node;
                    cur = node;
                }
                node = node->next;
            }
        }
    }
    return block;
}

