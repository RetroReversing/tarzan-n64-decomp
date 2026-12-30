#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void *playSfxAt(s32, void **, void *);
void func_801EA8F8(void *arg0) {
    void *temp_a2;
    void *temp_v0;
    s32 temp_v1;
    void **temp_s1;
    void *temp_s0;

    temp_a2 = *(void **)((s8 *)arg0 + 0x38);
    if (temp_a2 != NULL) {
        *(s16 *)((s8 *)temp_a2 + 0xE) = 0;
        temp_v0 = *(void **)((s8 *)arg0 + 0x34);
        if (temp_v0 != NULL) {
            temp_v1 = *(s32 *)((s8 *)(*(void **)((s8 *)temp_v0 + 0x10)) + 4);
            switch (temp_v1) {
            case 1:
                playSfxAt(0x3B, (void **)((u8 *)temp_a2 + 0x104), (u8 *)temp_a2 + 0x14);
                break;
            case 2:
                temp_s1 = (void **)((u8 *)temp_a2 + 0x104);
                temp_s0 = (u8 *)temp_a2 + 0x14;
                playSfxAt(0x3B, temp_s1, temp_s0);
                playSfxAt(0x3C, temp_s1, temp_s0);
                break;
            }
        }
    }
    if (*(u16 *)((s8 *)arg0 + 0x44) != 0) {
        freeActor(arg0);
    }
}

