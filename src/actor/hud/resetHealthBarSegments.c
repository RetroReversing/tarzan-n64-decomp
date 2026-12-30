#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s16 f1C;
    s16 f1E;
    s16 f20;
    s16 f22;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
} Entry;

extern s32 assetBlockBase;
extern Entry healthBarSegs[0x18];

/* Resets the 24 health bar segments. Each one starts with its sprite pointer at
 * assetBlockBase + 0x6C and its type word set to 0x3017; all other fields are cleared. */
void resetHealthBarSegments(void) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        healthBarSegs[i].f00 = 0;
        healthBarSegs[i].f04 = assetBlockBase + 0x6C;
        healthBarSegs[i].f08 = 0x3017;
        healthBarSegs[i].f0C = 0;
        healthBarSegs[i].f10 = 0;
        healthBarSegs[i].f14 = 0;
        healthBarSegs[i].f18 = 0;
        healthBarSegs[i].f24 = 0;
        healthBarSegs[i].f28 = 0;
        healthBarSegs[i].f2C = 0;
        healthBarSegs[i].f30 = 0;
        healthBarSegs[i].f1C = 0;
        healthBarSegs[i].f1E = 0;
        healthBarSegs[i].f20 = 0;
        healthBarSegs[i].f22 = 0;
        healthBarSegs[i].f34 = 0;
    }
}
