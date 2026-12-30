#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_8000B9E8(s32, M2C_UNK);
M2C_UNK func_80017AB8(s32);
M2C_UNK func_801690AC(void *, s32);
M2C_UNK applyPushbackOffset(s32, s32, M2C_UNK, void *, s32);
extern u8 D_800DD252;
extern s32 D_801736F4;
extern void *D_80192188;
extern u16 D_801921BC;
extern s32 cameraActor;
extern s32 cameraTarget;
extern M2C_UNK D_8024EB24;

int abs(int);
/* Per-frame camera step: runs the handler for the current player mode, refreshes the two camera-linked objects (0x10000018/19) and bumps coinCount when the coin-goal flag is set. */ void updateCameraModeDispatch(void) {
    s32 offsetA;
    s32 offsetB;
    void *cameraLinkA;
    void *cameraLinkB;

    ((void (*)()) *(&D_8024EB24 + D_801921BC * 2))();
    if (cameraTarget != 0) {
        cameraLinkA = func_8000B9E8(cameraActor, 0x10000018);
        if (cameraLinkA != NULL) {
            func_801690AC(cameraLinkA, cameraTarget + 0x14);
            offsetA = abs(M2C_FIELD(D_80192188, s32 *, 0x10));
            applyPushbackOffset(cameraTarget, M2C_FIELD(cameraLinkA, s32 *, 0x10), 0, cameraLinkA + 0x18, offsetA + 0x40);
            func_80017AB8(M2C_FIELD(cameraLinkA, s32 *, 0x10));
        }
        cameraLinkB = func_8000B9E8(cameraActor, 0x10000019);
        if (cameraLinkB != NULL) {
            func_801690AC(cameraLinkB, cameraTarget + 0x14);
            offsetB = abs(M2C_FIELD(D_80192188, s32 *, 0x10));
            applyPushbackOffset(cameraTarget, M2C_FIELD(cameraLinkB, s32 *, 0x10), 1, cameraLinkB + 0x18, offsetB + 0x40);
        }
    }
    if (D_801736F4 != 0) {
        D_801736F4 = 0;
        { u8 *p = &D_800DD252; *p += 1; }
    }
}

