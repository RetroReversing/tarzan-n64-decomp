#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80163AD0_code_80163AD0(void *);
void setupEntryViewport(void *, s32, s32, void *, s32);
extern s32 D_801687E4;
extern void *activeViewDesc;
extern u8 D_801684C0[];
extern u8 D_801684F0[];

void func_8016431C_code_8016431C(void *arg0) {
    func_80163AD0_code_80163AD0(arg0);
    setupEntryViewport(D_801684F0, (s32) D_801684C0, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    if (D_801687E4 != 1) {
        setupEntryViewport(D_801684F0, (s32) D_801684C0, 6, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    }
}

