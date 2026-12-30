#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s16 arcTanTable[];

/* Returns the angle of (x, y) on a 4096-unit circle, using arcTanTable for the octant lookup. */ s32 arcTan2(s32 y, s32 x) {
    if (y == 0 && x == 0) {
        return 0;
    }
    if (y == (s32)0x80000000) {
        y = (s32)0x80000001;
    }
    if (x == (s32)0x80000000) {
        x = (s32)0x80000001;
    }
    if (y >= 0) {
        if (x >= 0) {
            if (y < x) {
                return arcTanTable[(y << 9) / x];
            } else {
                return 0x400 - arcTanTable[(x << 9) / y];
            }
        } else {
            x = -x;
            if (y >= x) {
                return arcTanTable[(x << 9) / y] + 0x400;
            } else {
                return 0x800 - arcTanTable[(y << 9) / x];
            }
        }
    } else {
        y = -y;
        if (x < 0) {
            x = -x;
            if (y < x) {
                return arcTanTable[(y << 9) / x] + 0x800;
            } else {
                return 0xC00 - arcTanTable[(x << 9) / y];
            }
        } else {
            if (y >= x) {
                return arcTanTable[(x << 9) / y] + 0xC00;
            } else {
                return 0x1000 - arcTanTable[(y << 9) / x];
            }
        }
    }
}

