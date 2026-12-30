#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_8016F448_code_8015C000(void);
void func_80171034_code_8015C000(s32);
void func_80170F00_code_8015C000(void);
s32 func_80171BAC_code_8015C000(void);
void func_8016DF24_code_8015C000(void);
extern void (*D_802365C4)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

void func_801AF058(void) {
    u16 temp_v0;

    if (func_8016F448_code_8015C000() == 0) {
        func_80171034_code_8015C000(0);
        func_80170F00_code_8015C000();
        if (func_80171BAC_code_8015C000() != 0) {
            temp_v0 = playerMode;
            playerMode = 9;
            prevPlayerMode = temp_v0;
            D_802365C4();
            return;
        }
        func_8016DF24_code_8015C000();
    }
}

