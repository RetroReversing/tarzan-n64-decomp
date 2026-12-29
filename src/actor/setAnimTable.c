#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 loadCurrentAnimBlock(s32 *, s32);
extern s32 D_8005B9C4;
extern s32 D_8005B9D4;
extern s32 D_8005B9E4;
extern s32 D_8005B9F4;
extern s32 D_8005BA04;
extern s32 D_8005BA14;
extern s32 D_8005BA24;
extern s32 D_8005BA34;
extern s32 D_8005BA44;
extern s32 D_8005BA54;
extern s32 D_8005BA64;
extern s32 D_8005BA74;
extern s32 D_8005BA84;
extern s32 D_8005BA94;
extern s32 D_8005BAA4;
extern s32 D_8005BAB4;
extern s32 D_8005BAC4;
extern s32 D_8005BAD4;
extern s32 D_8005BAE4;
extern s32 D_8005BAF4;
extern s32 D_8005BB04;
extern s32 D_8005BB14;
extern s32 D_8005BB24;
extern s32 D_8005BB34;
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
        currentAnimTable = &D_8005B9C4;
        break;
    case 2:
        currentAnimTable = &D_8005B9D4;
        break;
    case 3:
        currentAnimTable = &D_8005B9E4;
        break;
    case 4:
        currentAnimTable = &D_8005B9F4;
        break;
    case 5:
        currentAnimTable = &D_8005BA04;
        break;
    case 6:
        if (arg0 == 0) {
            currentAnimTable = &D_8005BA14;
        } else {
            currentAnimTable = &D_8005BA24;
        }
        break;
    case 7:
        if (arg0 == 0) {
            currentAnimTable = &D_8005BA34;
        } else {
            currentAnimTable = &D_8005BA44;
        }
        break;
    case 8:
        currentAnimTable = &D_8005BA54;
        break;
    case 9:
        currentAnimTable = &D_8005BA64;
        break;
    case 10:
        currentAnimTable = &D_8005BA74;
        break;
    case 17:
        currentAnimTable = &D_8005BA84;
        break;
    case 11:
        currentAnimTable = &D_8005BA94;
        break;
    case 12:
        currentAnimTable = &D_8005BAA4;
        break;
    case 13:
        currentAnimTable = &D_8005BAB4;
        break;
    case 14:
        currentAnimTable = &D_8005BAC4;
        break;
    case 15:
        currentAnimTable = &D_8005BAD4;
        break;
    case 16:
        currentAnimTable = &D_8005BAE4;
        break;
    case 19:
        currentAnimTable = &D_8005BAF4;
        break;
    case 18:
        currentAnimTable = &D_8005BB04;
        break;
    case 20:
        currentAnimTable = &D_8005BB14;
        break;
    default:
        if (arg0 == 0) {
            currentAnimTable = &D_8005BB24;
        } else {
            currentAnimTable = &D_8005BB34;
        }
        break;
    }
    loadCurrentAnimBlock(&animSceneEntry, 0);
}
