#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80098710 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 nextSoundSerial;
extern s32 *soundHandlePoolBase;
extern char soundHandleNodes[];
extern s32 soundHandleList;
extern s32 *freeSoundHandles;

/* Resets the sound serial and handle list, then links every handle in the pool into the free list. */ void initSoundHandlePool(void) {
    s32 *nextHandle;
    s32 *prevHandle;
    s32 handleOffset;

    prevHandle = NULL;
    nextSoundSerial = 0;
    soundHandleList = 0;
    freeSoundHandles = &soundHandlePoolBase;
    nextHandle = &soundHandlePoolBase;
    handleOffset = 0;
    do {
        *(s32 *)(soundHandleNodes + handleOffset) = prevHandle;
        if (prevHandle != NULL) {
            *prevHandle = nextHandle;
        }
        prevHandle = nextHandle;
        handleOffset += 0x10;
        nextHandle = (s8 *) prevHandle + 0x10;
    } while (handleOffset < 0x200);
    *prevHandle = NULL;
}

