#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 pad[4];
    s32 f14;
} Arg0;

typedef struct {
    s32 pad[2];
    s32 f8;
} Glob1;

typedef struct {
    s32 pad[5];
    s32 f14;
} Inner2;

typedef struct {
    s32 pad[14];
    Inner2 *f38;
} Inner1;

typedef struct {
    u8 pad[0x58];
    Inner1 *f58;
} Glob2;

extern Glob1 *playerAnchorNode;
extern Glob2 initEffectEmitter;

/* Eases the follower's position (f0) toward the midpoint of the player anchor and a target, in 0x40 steps, and its speed (f14) toward a blend of its value and targetOffset, in 0x32 steps; each value stops at its goal. */ void easeFollowerToAnchor(Arg0 *follower, s32 targetOffset) {
    s32 cur;
    s32 goal;

    cur = follower->f0;
    goal = (playerAnchorNode->f8 + initEffectEmitter.f58->f38->f14) / 2;
    if (cur != goal) {
        if (cur < goal) {
            follower->f0 = cur + 0x40;
            if (follower->f0 > goal) {
                follower->f0 = goal;
            }
        } else {
            follower->f0 = cur - 0x40;
            if (follower->f0 < goal) {
                follower->f0 = goal;
            }
        }
    }
    cur = follower->f14;
    goal = ((cur * 3) + targetOffset + 0x1F4) / 4;
    if (cur != goal) {
        if (cur < goal) {
            follower->f14 = cur + 0x32;
            if (follower->f14 > goal) {
                follower->f14 = goal;
            }
        } else {
            follower->f14 = cur - 0x32;
            if (follower->f14 < goal) {
                follower->f14 = goal;
            }
        }
    }
}

