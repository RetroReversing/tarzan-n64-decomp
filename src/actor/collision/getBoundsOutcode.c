#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
    u16 f8;
    u16 fA;
    u16 fC;
    u16 fE;
} Bounds;

typedef struct {
    u8 pad[4];
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
} Pt;

/* Returns a bit set of the box edges that the point lies beyond: 0x200/0x100 and 0x800/0x400 for the x and z pairs, 0x2/0x1 and 0x8/0x4 for the y pair. */
s32 getBoundsOutcode(Bounds *box, Pt *point) {
    s32 outcode = 0;

    if (point->f6 <= box->f0) {
        outcode |= 0x200;
    }
    if (point->f6 >= box->f2) {
        outcode |= 0x100;
    }
    if (point->f7 <= box->f4) {
        outcode |= 0x800;
    }
    if (point->f7 >= box->f6) {
        outcode |= 0x400;
    }
    if (point->f4 <= box->f8) {
        outcode |= 0x2;
    }
    if (point->f4 >= box->fA) {
        outcode |= 0x1;
    }
    if (point->f5 <= box->fC) {
        outcode |= 0x8;
    }
    if (point->f5 >= box->fE) {
        outcode |= 0x4;
    }
    return outcode;
}

