#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Rec {
    u8 pad0[0xC];
    u8 *mC;
    u8 pad1[4];
    u32 m14;
    s32 m18;
    u8 pad2[0x18];
    s32 m34;
} Rec;

void *findComponentByTag(s32 a, u32 b);
s32 updatePathSegmentProgress(u32 a, s32 b);

/* Advances an actor's path follower by one point when it passes a segment end, then clamps its point pointer and index to the path's range. */ s32 updatePathFollower(s32 actor) {
    Rec *follower;
    s32 segCount;
    u8 *lastPoint;

    follower = findComponentByTag(actor, 0x40000000);
    if (follower != NULL) {
        segCount = *(u16 *)(follower->mC + 2);
        switch (updatePathSegmentProgress(follower->m14, actor)) {
        case 1:
            follower->m14 += 0x1C;
            follower->m18 += 1;
            break;
        case 2:
            follower->m14 -= 0x1C;
            follower->m18 -= 1;
            break;
        }
        lastPoint = follower->mC + (segCount * 0x1C + 0x30);
        if ((u32)lastPoint < follower->m14) {
            follower->m14 = (u32)lastPoint;
        }
        if (follower->m14 < (u32)(follower->mC + 0x30)) {
            follower->m14 = (u32)(follower->mC + 0x30);
        }
        if (follower->m18 >= segCount) {
            follower->m18 = segCount;
        }
        if (follower->m18 <= 0) {
            follower->m18 = 0;
        }
    }
    return 0;
}

