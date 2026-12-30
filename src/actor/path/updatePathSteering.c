#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0x14]; s32 m14, m18, m1C; char p2[0x82]; s16 mA2; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0x1C]; s32 m1C, m20, m24; } H_;
extern G_ *D_801921C8;
s32 func_80002630(s32, s32);
H_ *func_8000B9E8(void *, s32);
void updatePathFollower(void);
void func_8000EC54(void *);
/* Steps the actor's path track, then copies the path follower's offsets into the actor state and eases its heading toward the follower's angle. */ /* Steps the actor's path track, then copies the path follower's offsets into the actor state and eases its heading toward the follower's angle. */ void updatePathSteering(O_ *actor) {
    H_ *pathFollower;
    updatePathFollower();
    func_8000EC54(actor);
    pathFollower = func_8000B9E8(actor, 0x40000000);
    if (pathFollower != NULL) {
        actor->m38->m14 += pathFollower->m20;
        actor->m38->m1C = D_801921C8->m1C + 0x7D0;
        actor->m38->m18 = pathFollower->m24;
        actor->m38->mA2 += func_80002630(actor->m38->mA2, (-pathFollower->m1C + 0x800) & 0xFFF) >> 2;
    }
}

