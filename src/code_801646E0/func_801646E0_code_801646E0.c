#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA8];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 pad1[0x144 - 0xB8];
} Obj;

void func_801646E0_code_801646E0(Obj *arg0, s32 arg1, s32 arg2) {
    s32 rem;
    for (rem = arg1 - 1; rem != -1; rem--) {
        arg0->d = 1;
        arg0->a = arg2;
        arg0->b = arg2;
        arg0->c = arg2;
        arg0++;
    }
}

