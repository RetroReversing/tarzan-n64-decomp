#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
extern void *activeViewDesc;
extern s8 blendFlags;
extern void *blendSourcePtr;
extern s32 blendWeight;
extern u8 initChildFromParent[];
extern s16 screenFadeTimer;
extern u8 updatePathSegmentProgress[];

typedef struct {
    s32 w[4];
} Copy16;

void func_80163B9C_code_80163B9C(void *arg0) {
    Copy16 sp18;
    s32 (*temp_v0)(void *);
    void *temp_a0;
    void *temp_a0_2;

    temp_a0 = *(void **)((s8 *)arg0 + 8);
    if (temp_a0 != NULL) {
        temp_v0 = *(s32 (**)(void *))((s8 *)temp_a0 + 0x20);
        if (temp_v0 != NULL) {
            temp_v0(temp_a0);
        }
    }
    sp18 = *(Copy16 *)(initChildFromParent + 0x60);
    blendSourcePtr = &sp18;
    blendFlags = 0;
    blendWeight = 0x1000 - screenFadeTimer;
    temp_a0_2 = *(void **)((s8 *)arg0 + 0);
    if (*(s32 *)((s8 *)temp_a0_2 + 0x14) != 0) {
        if (*(s32 *)((s8 *)arg0 + 4) != -1) {
            setupEntryViewport((s8 *)temp_a0_2 + 4, (s32)(updatePathSegmentProgress + 0x58), *(s32 *)((s8 *)arg0 + 4), (s8 *)(*(void **)((s8 *)activeViewDesc + 0x1C)) + 0x40, 0);
        }
        releaseStaleEntries((s8 *)(*(void **)((s8 *)arg0 + 0)) + 4, 1);
    }
}

