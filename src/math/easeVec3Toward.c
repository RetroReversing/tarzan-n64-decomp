#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 v[3]; } Vec3;

/* Moves current toward target by 1/(2^shift) of the gap each call with rounding; copies target outright when snap is set. */ void easeVec3Toward(Vec3 *current, Vec3 *target, s32 shift, s32 snap) {
    s32 roundBias;
    Vec3 *dstVec;
    Vec3 *srcVec;

    dstVec = current;
    srcVec = target;
    if (snap != 0) {
        *dstVec = *srcVec;
        return;
    }
    roundBias = 1 << shift;
    dstVec->v[0] = dstVec->v[0] + (((srcVec->v[0] - dstVec->v[0]) + roundBias) >> shift);
    dstVec->v[1] = dstVec->v[1] + (((srcVec->v[1] - dstVec->v[1]) + roundBias) >> shift);
    dstVec->v[2] = dstVec->v[2] + (((srcVec->v[2] - dstVec->v[2]) + roundBias) >> shift);
}

