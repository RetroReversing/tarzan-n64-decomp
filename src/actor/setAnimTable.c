#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 loadCurrentAnimBlock(s32 *, s32);
extern s32 animTable1;
extern s32 animTable2;
extern s32 sAnimTableId3;
extern s32 animTable4;
extern s32 animTable5;
extern s32 animTable6A;
extern s32 animTable6Variant1;
extern s32 animTable7A;
extern s32 animTable7B;
extern s32 animTable8;
extern s32 animTable9;
extern s32 animTable10;
extern s32 animTable17;
extern s32 animTable11;
extern s32 animTable12;
extern s32 animTable13;
extern s32 animTable14;
extern s32 animTable15;
extern s32 animTable16;
extern s32 animTable19;
extern s32 animTable18;
extern s32 animTable20;
extern s32 animTableDefaultVariant0;
extern s32 animTableDefaultVariant1;
extern s32 *currentAnimTable;
extern s32 animSceneEntry;
extern s32 animTableId;
extern s32 animTableVariant;

/* Selects the anim table for the current animTableId. The variant (arg0) picks between the
 * two tables that exist for some ids, then the frame state is reset. */
void setAnimTable(s32 arg0) {
    animTableVariant = arg0;
    switch (animTableId) {
    case 1:
        currentAnimTable = &animTable1;
        break;
    case 2:
        currentAnimTable = &animTable2;
        break;
    case 3:
        currentAnimTable = &sAnimTableId3;
        break;
    case 4:
        currentAnimTable = &animTable4;
        break;
    case 5:
        currentAnimTable = &animTable5;
        break;
    case 6:
        if (arg0 == 0) {
            currentAnimTable = &animTable6A;
        } else {
            currentAnimTable = &animTable6Variant1;
        }
        break;
    case 7:
        if (arg0 == 0) {
            currentAnimTable = &animTable7A;
        } else {
            currentAnimTable = &animTable7B;
        }
        break;
    case 8:
        currentAnimTable = &animTable8;
        break;
    case 9:
        currentAnimTable = &animTable9;
        break;
    case 10:
        currentAnimTable = &animTable10;
        break;
    case 17:
        currentAnimTable = &animTable17;
        break;
    case 11:
        currentAnimTable = &animTable11;
        break;
    case 12:
        currentAnimTable = &animTable12;
        break;
    case 13:
        currentAnimTable = &animTable13;
        break;
    case 14:
        currentAnimTable = &animTable14;
        break;
    case 15:
        currentAnimTable = &animTable15;
        break;
    case 16:
        currentAnimTable = &animTable16;
        break;
    case 19:
        currentAnimTable = &animTable19;
        break;
    case 18:
        currentAnimTable = &animTable18;
        break;
    case 20:
        currentAnimTable = &animTable20;
        break;
    default:
        if (arg0 == 0) {
            currentAnimTable = &animTableDefaultVariant0;
        } else {
            currentAnimTable = &animTableDefaultVariant1;
        }
        break;
    }
    loadCurrentAnimBlock(&animSceneEntry, 0);
}
