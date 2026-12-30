#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 w[5];
} Blk20;

typedef struct {
    s32 w[18];
} Blk72;

typedef struct {
    s32 id;
    Blk20 a;
    Blk72 b;
} Target;

extern Blk72 selectedBonusEntry;

/* Fills a bonus progress record from the currently selected bonus entry and sets its id to 0x7B. */
void resetBonusProgressRecord(Target *record) {
    record->b = selectedBonusEntry;
    record->a = *(Blk20 *)&selectedBonusEntry;
    record->id = 0x7B;
}
