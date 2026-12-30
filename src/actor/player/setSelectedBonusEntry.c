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
extern s8 bonusTickCounter;

/* Copies a bonus entry's 0x48-byte record into selectedBonusEntry (the first 0x14 bytes from its header block), and advances bonusTickCounter when its low bit is set. */ void setSelectedBonusEntry(Target *entry) {
    s8 *tickCounter;

    selectedBonusEntry = entry->b;
    tickCounter = &bonusTickCounter;
    if (*tickCounter & 1) {
        (*tickCounter)++;
    }
    *(Blk20 *)&selectedBonusEntry = entry->a;
}

