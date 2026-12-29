#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Unlinks a file load request from its previous list (if linked) and pushes it onto listHead. */ void attachFileLoadRequest(void *request, void **listHead) {
    void **prevHead;

    prevHead = M2C_FIELD(request, void ***, -0x1C);
    if (prevHead != (void **)-1) {
        *prevHead = NULL;
    }
    M2C_FIELD(request, s16 *, -0x20) = 0;
    M2C_FIELD(request, void ***, -0x1C) = listHead;
    *listHead = request;
}

