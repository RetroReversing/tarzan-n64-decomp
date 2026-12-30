#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
} Pair;

extern s32 gAspectRatioWidth;

void func_801644F0_code_801644F0(void) {
    Pair p;

    p.a = 4;
    p.b = 3;
    *(Pair *)&gAspectRatioWidth = p;
}

