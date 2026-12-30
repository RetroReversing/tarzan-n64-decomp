#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 w[5];
} Blk20;

typedef struct {
    s32 w[18];
} Blk72;

typedef struct {
    s32 id;
    Blk20 a;
    Blk72 b;
} Target;

extern Blk72 D_800DD23C;
extern s8 bonusTickCounter;

void func_801613B4_code_801613B4(Target *arg0) {
    s8 *p;

    D_800DD23C = arg0->b;
    p = &bonusTickCounter;
    if (*p & 1) {
        (*p)++;
    }
    *(Blk20 *)&D_800DD23C = arg0->a;
}

