#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_8008A780;
s32 func_8000AD60(void *);

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} Rec_arg0;

typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} Rec_temp;

/* Resets the enemy's component state and frees the enemy when its free flag is set. */ void resetEnemyComponentAndFree(void *enemy) {
    void *component;

    component = ((Rec_arg0 *) enemy)->m38;
    if (component != NULL) {
        ((Rec_temp *) component)->mC = 0x2009;
        ((Rec_temp *) component)->mA6 = 2;
        ((Rec_temp *) component)->mE = 0;
        ((Rec_temp *) component)->m10 = (s32) D_8008A780;
    }
    if (((Rec_arg0 *) enemy)->m44 != 0) {
        func_8000AD60(enemy);
    }
}

