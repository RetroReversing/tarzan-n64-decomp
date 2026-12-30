#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to randomU32Next in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u32 randSeedA;
extern u32 randSeedB;

/* Advances the two-word random state: adds the words and folds the top bit of the sum back into the second word. */ void randomU32Next(void) {
    u32 stateA = randSeedA;
    u32 stateB = randSeedB;
    stateA += stateB;
    stateB += (stateA) + ((stateA >> 31));
    randSeedA = stateA;
    randSeedB = stateB;
}
