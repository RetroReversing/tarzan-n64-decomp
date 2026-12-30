#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000AD60(void *); /* matched callee */
extern s32 D_8008A780;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x6];
    s32 m4C;
} Rec_func_801F0FD4_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} Rec_func_801F0FD4_temp_a1;

/* Resets an effect spawner's node (state 0x2009, mode 2, owner pointer from D_8008A780) and clears its counter; frees the actor if its flag at +0x44 is set. */ void resetEffectSpawnerActor(void *arg0) {
    void *node;

    node = (((Rec_func_801F0FD4_arg0 *) arg0)->m38);
    if (node != NULL) {
        (((Rec_func_801F0FD4_temp_a1 *) node)->mC) = 0x2009;
        (((Rec_func_801F0FD4_temp_a1 *) node)->mA6) = 2;
        (((Rec_func_801F0FD4_temp_a1 *) node)->m10) = (s32) D_8008A780;
        (((Rec_func_801F0FD4_arg0 *) arg0)->m4C) = 0;
    }
    if ((((Rec_func_801F0FD4_arg0 *) arg0)->m44) != 0) {
        func_8000AD60(arg0);
    }
}

