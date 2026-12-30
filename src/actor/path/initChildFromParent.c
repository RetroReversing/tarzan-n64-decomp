#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2(s32, s32);
typedef struct { s32 w[3]; } Vec3;
/* Copies the parent's position into the child, sets a launch speed and lifetime, and aims the child's heading from the parent's angle. */ void initChildFromParent(void *child, void *parent) {
    s32 angle;
    *(Vec3 *) child = *(Vec3 *) ((s8 *) parent + 0x14);
    *(s32 *)((s8 *)child + 0x14) = 0x800;
    *(s32 *)((s8 *)child + 0xC) = 0;
    *(s32 *)((s8 *)child + 0x10) = 0x100;
    *(s16 *)((s8 *)child + 0x52) = (s16) (-(s32) *(u16 *)((s8 *)parent + 0xA2) + 0x800);
    *(s16 *)((s8 *)child + 0x54) = 0;
    *(s32 *)((s8 *)child + 0x20) = 0x12C;
    if (arcTan2(*(s32 *)((s8 *)parent + 0x124), *(s32 *)((s8 *)child + 0x14)) & 0x800) {
        angle = arcTan2(*(s32 *)((s8 *)parent + 0x124), *(s32 *)((s8 *)child + 0x14)) | ~0x7FF;
    } else {
        angle = arcTan2(*(s32 *)((s8 *)parent + 0x124), *(s32 *)((s8 *)child + 0x14)) & 0x7FF;
    }
    *(s16 *)((s8 *)child + 0x50) = (s16) (angle + 0x111);
}

