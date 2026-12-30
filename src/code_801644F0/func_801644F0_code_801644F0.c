#include "common.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern s32 D_8005A1C0;

void func_801644F0_code_801644F0(void) {
    Pair p;

    p.a = 4;
    p.b = 3;
    *(Pair *)&D_8005A1C0 = p;
}
