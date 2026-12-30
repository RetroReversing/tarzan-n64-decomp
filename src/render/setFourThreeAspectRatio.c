#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
} Pair;

extern s32 gAspectRatioWidth;

/* Sets the aspect ratio to 4:3 by writing 4 to gAspectRatioWidth and 3 to the word after it. */ void setFourThreeAspectRatio(void) {
    Pair p;

    p.a = 4;
    p.b = 3;
    *(Pair *)&gAspectRatioWidth = p;
}

