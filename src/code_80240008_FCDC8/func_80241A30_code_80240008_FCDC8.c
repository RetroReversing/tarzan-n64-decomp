#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
extern s32 cameraState;

void func_80241A30_code_80240008_FCDC8(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *p;

    *(u16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xE) |= 0x800;
    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x10) = cameraState;
    temp_v0 = spawnComponent(arg0, 0x18, 0x10000000);
    if ((temp_v0 != NULL) && (temp_v0_2 = *(void **)((s8 *)arg0 + 0x34), (temp_v0_2 != NULL))) {
        p = *(void **)((s8 *)temp_v0_2 + 0x10);
        *(s32 *)((s8 *)temp_v0 + 0xC) = 0;
        switch (*(s32 *)((s8 *)p + 4)) {
        case 0:
            *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xC) = 0x2003;
            *(s32 *)((s8 *)temp_v0 + 0x10) = 0;
            *(s32 *)((s8 *)temp_v0 + 0x14) = 0x180;
            break;
        case 1:
            *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xC) = 0x2004;
            *(s32 *)((s8 *)temp_v0 + 0x10) = 1;
            *(s32 *)((s8 *)temp_v0 + 0x14) = -0x180;
            break;
        }
    }
}

