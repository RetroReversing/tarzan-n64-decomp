#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 cameraState;

void func_802412E4_code_80240008_FCDC8(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = *(void **)((s8 *)arg0 + 0x38);
    *(u16 *)((s8 *)temp_v1 + 0xE) |= 0x800;
    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x10) = cameraState;
    temp_v0 = *(void **)((s8 *)arg0 + 0x34);
    if (temp_v0 != NULL) {
        switch (*(u32 *)((s8 *)*(void **)((s8 *)temp_v0 + 0x10) + 4)) {
        case 0:
            *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xC) = 0x2001;
            break;
        case 1:
            *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xC) = 0x2002;
            break;
        case 2:
            *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xC) = 0x2000;
            break;
        }
    }
}

