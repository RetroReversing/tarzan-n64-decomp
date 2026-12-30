#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[8];
    Vec3 pos;
} Obj;

s32 getHorizontalDistance(Vec3, Vec3);

/* Measures the horizontal (x/z) distance between two objects' positions. */ void getObjectHorizontalDistance(Obj *fromObj, Obj *toObj) {
    getHorizontalDistance(fromObj->pos, toObj->pos);
}

