#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80169EA8_code_8015C000(s32);
s32 func_8016DF24_code_8015C000(void);
s32 func_80171928_code_8015C000(void);
void func_80232E48_code_80232008(void);
void func_80232F64_code_80232008(void);
void func_80232FC0_code_80232008(void);
extern void (*D_80235F1C)(void);
extern void (*D_80235F2C)(void);
extern void (*D_80235F34)(void);
extern s32 buttonsPressed;
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;

void func_802337C8_code_80232008(void) {
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (buttonsPressed & 0x200000) {
        temp_v0 = playerMode;
        playerMode = 3;
        prevPlayerMode = temp_v0;
        D_80235F2C();
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    if (var_v0 == 0) {
        func_80232E48_code_80232008();
        func_80232F64_code_80232008();
        func_80232FC0_code_80232008();
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            temp_v0_2 = playerMode;
            playerMode = 4;
            prevPlayerMode = temp_v0_2;
            D_80235F34();
        }
        if (func_8016DF24_code_8015C000() != 0) {
            temp_v0_3 = playerMode;
            playerMode = 1;
            prevPlayerMode = temp_v0_3;
            D_80235F1C();
        }
    }
}

