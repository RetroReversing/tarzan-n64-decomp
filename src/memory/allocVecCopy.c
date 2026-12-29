#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

Vec *allocOwnedBlock(s32, s32, s32, Vec *);

/* Allocates an owned block with allocOwnedBlock and copies the source Vec into it; returns the block, or NULL if the allocation failed. */ Vec *allocVecCopy(s32 arg0, s32 arg1, s32 arg2, Vec *src) {
    Vec *block;

    block = allocOwnedBlock(arg0, arg1, arg2, src);
    if (block != NULL) {
        *block = *src;
    }
    return block;
}

