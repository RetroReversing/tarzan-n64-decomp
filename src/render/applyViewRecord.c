#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 randSeedA;
extern s32 randSeedB;
extern s32 wobblePhase;
extern void *currentViewRecord;
/* Makes a loaded view record the current one and copies its saved view parameters into the view globals. */
/* Makes a loaded view record the current one, clears its two counters, and seeds the random state and wobble phase from it. */ void applyViewRecord(ViewRecord *record) {
    currentViewRecord = record;
    record->unk0C = 0;
    record->unk10 = 0;
    randSeedA = record->paramA;
    randSeedB = record->paramB;
    wobblePhase = record->phase;
}
