#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
extern s32 actorTargetHeading;
typedef struct { s32 a; s32 b; s32 c; } Tri3;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x82];
    s16 mA2;
} Rec_func_80007C2C_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    char pad18[0x38];
    s16 m50;
    s16 m52;
    s16 m54;
} Rec_func_80007C2C_arg0;

/* Turns the actor's heading toward actorTargetHeading by 0x44 per call, snapping to the target on overshoot; sets the actor's fixed fields and copies the owner's position; then, when the gap to the owner's heading exceeds turnRate, retargets actorTargetHeading to that heading. */ /* Turns the actor's heading toward actorTargetHeading by at most 0x44 per call, sets its fixed fields, copies the owner's position, and clamps the target heading to the owner's heading when it is reached within turnRate. */ void turnActorTowardHeading(void *actor, void *owner, s32 setTarget, s32 turnRate) {
    s16 newHeading;
    s16 newHeadingNeg;
    s32 headingDelta;

    if (setTarget != 0) {
        actorTargetHeading = -(((Rec_func_80007C2C_arg1 *) owner)->mA2) + 0x800;
    }
    headingDelta = angleDelta((s32) (((Rec_func_80007C2C_arg0 *) actor)->m52), actorTargetHeading);
    if (headingDelta != 0) {
        if (headingDelta > 0) {
            newHeading = (u16) (((Rec_func_80007C2C_arg0 *) actor)->m52) + 0x44;
            (((Rec_func_80007C2C_arg0 *) actor)->m52) = newHeading;
            if (angleDelta((s32) newHeading, actorTargetHeading) < 0) {
                (((Rec_func_80007C2C_arg0 *) actor)->m52) = (s16) actorTargetHeading;
            }
        } else {
            newHeadingNeg = (u16) (((Rec_func_80007C2C_arg0 *) actor)->m52) - 0x44;
            (((Rec_func_80007C2C_arg0 *) actor)->m52) = newHeadingNeg;
            if (angleDelta((s32) newHeadingNeg, actorTargetHeading) > 0) {
                (((Rec_func_80007C2C_arg0 *) actor)->m52) = (s16) actorTargetHeading;
            }
        }
    }
    (((Rec_func_80007C2C_arg0 *) actor)->m50) = 0xE3;
    (((Rec_func_80007C2C_arg0 *) actor)->m10) = 0x100;
    (((Rec_func_80007C2C_arg0 *) actor)->m54) = 0;
    (((Rec_func_80007C2C_arg0 *) actor)->mC) = 0;
    (((Rec_func_80007C2C_arg0 *) actor)->m14) = 0x800;
    *(Tri3 *) actor = *(Tri3 *) ((char *) owner + 0x14);
    headingDelta = angleDelta(actorTargetHeading, -(((Rec_func_80007C2C_arg1 *) owner)->mA2) + 0x800);
    if (headingDelta < -turnRate) {
        actorTargetHeading = -(((Rec_func_80007C2C_arg1 *) owner)->mA2) + 0x800;
    } else if (turnRate < headingDelta) {
        actorTargetHeading = -(((Rec_func_80007C2C_arg1 *) owner)->mA2) + 0x800;
    }
}

