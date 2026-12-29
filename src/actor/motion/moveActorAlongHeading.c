#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 moveWithPathCollision(s32, s32, s32 *, s32);
extern char angleCosTable[];

/* Moves by speed along a heading (0-0xFFF) using the angle cos/sin table, building the X/Z step and passing it to moveWithPathCollision. */ void moveActorAlongHeading(s32 arg0, s32 arg1, s32 heading, s32 speed, s32 arg4) {
    char *__base_D_8005BB50;
    s32 step[4];
    s16 *angleEntry;
    s32 zStep;

    heading &= 0xFFF;
    __base_D_8005BB50 = angleCosTable;
    angleEntry = (s16 *)(__base_D_8005BB50 + (heading * 4));
    step[0] = -((angleEntry[1] * speed) >> 12);
    zStep = angleEntry[0] * speed;
    step[1] = 0;
    step[2] = -(zStep >> 12);
    moveWithPathCollision(arg0, arg1, step, arg4);
}

