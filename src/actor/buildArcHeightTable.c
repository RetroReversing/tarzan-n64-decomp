#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 arcHeightTable;

/* Fills arcHeightTable[0..256] with a parabolic jump arc: linearStep*i minus quadScale*i*i/2. */ void buildArcHeightTable(void) {
    s32 *entry;
    s32 index;
    s32 linearTerm;
    s32 quadScale;
    s32 linearStep;

    index = 0;
    quadScale = 1;
    linearStep = 0x80;
    entry = &arcHeightTable;
    linearTerm = 0;
    do {
        *entry = linearTerm - ((quadScale * (index * index)) >> 1);
        index += 1;
        entry += 1;
        linearTerm += linearStep;
    } while (index < 0x101);
}

