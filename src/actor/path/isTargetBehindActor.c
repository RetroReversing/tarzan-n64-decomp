#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void angleToRotMatrix(s16 *, void *);
void mtxMulVec3(void *, s32 *, void *);

/* Checks whether target lies behind viewer: takes the offset from the viewer's node to the target's node, rotates it by
 * the viewer's inverse angles and returns 1 when the resulting z component is negative, 0 otherwise. */
u32 isTargetBehindActor(void *viewer, void *target) {
    union {
        unsigned char bytes[72];
        struct { s32 a[3]; } localPos;
        struct { unsigned char pad[16]; s32 value; } deltaX;
        struct { unsigned char pad[20]; s32 value; } deltaY;
        struct { unsigned char pad[24]; s32 value; } deltaZ;
        struct { unsigned char pad[32]; s16 value; } angleX;
        struct { unsigned char pad[34]; s16 value; } angleY;
        struct { unsigned char pad[36]; s16 value; } angleZ;
        struct { unsigned char pad[40]; s32 value; } matrix;
    } rel;

    rel.deltaX.value = *(s32 *)((s8 *)*(void **)((s8 *)target + 0x38) + 0x14) - *(s32 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0x14);
    rel.deltaY.value = *(s32 *)((s8 *)*(void **)((s8 *)target + 0x38) + 0x18) - *(s32 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0x18);
    rel.deltaZ.value = *(s32 *)((s8 *)*(void **)((s8 *)target + 0x38) + 0x1C) - *(s32 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0x1C);
    rel.angleX.value = (s16) (-*(u16 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0xA0) & 0xFFF);
    rel.angleY.value = (s16) (-*(u16 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0xA2) & 0xFFF);
    rel.angleZ.value = (s16) (-*(u16 *)((s8 *)*(void **)((s8 *)viewer + 0x38) + 0xA4) & 0xFFF);
    angleToRotMatrix(&rel.angleX.value, &rel.matrix.value);
    mtxMulVec3(&rel.matrix.value, &rel.deltaX.value, &rel.localPos.a[0]);
    return (u32) rel.localPos.a[2] >> 0x1F;
}
