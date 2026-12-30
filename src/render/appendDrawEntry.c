#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern void *drawEntryWritePtr;
extern s32 projectionScale;

typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    u16 mA;
    u16 mC;
} Rec_func_8001A880_D_80086718;
typedef struct {
    char pad0[0xE];
    s16 mE;
    s16 m10;
    char pad12[0x2];
    s32 m14;
} Rec_func_8001A880_temp_v1;

/* Writes one 0x18-byte draw entry at drawEntryWritePtr and advances the pointer; depth is clamped to -3..3 buckets. */ void appendDrawEntry(s32 dlPtr, s32 srcName, s16 texIndex, s32 sortTag, u16 uCoord, u16 vCoord, s32 depth) {
    s32 depthBucket;
    void *entry;

    depthBucket = depth;
    (((Rec_func_8001A880_D_80086718 *) drawEntryWritePtr)->m0) = dlPtr;
    (((Rec_func_8001A880_D_80086718 *) drawEntryWritePtr)->m4) = srcName;
    (((Rec_func_8001A880_D_80086718 *) drawEntryWritePtr)->m8) = texIndex;
    (((Rec_func_8001A880_D_80086718 *) drawEntryWritePtr)->mA) = uCoord;
    (((Rec_func_8001A880_D_80086718 *) drawEntryWritePtr)->mC) = vCoord;
    if (depthBucket != 0) {
        depthBucket = depth / 20;
        if (depthBucket < -3) {
            depthBucket = -3;
        }
        if (depthBucket >= 4) {
            depthBucket = 3;
        }
    }
    entry = drawEntryWritePtr; do { } while (0);
    (((Rec_func_8001A880_temp_v1 *) entry)->mE) = (s16) depthBucket;
    (((Rec_func_8001A880_temp_v1 *) entry)->m14) = (s32) (sortTag | 1);
    drawEntryWritePtr = entry + 0x18;
    (((Rec_func_8001A880_temp_v1 *) entry)->m10) = (s16) projectionScale;
}

