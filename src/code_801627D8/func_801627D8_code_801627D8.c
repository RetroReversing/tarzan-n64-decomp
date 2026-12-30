#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void initFontSystem(s32);
void setEntryListMode(s32);
s32 showHighScoreResult(s32);
void noopActorCallbackA(void *);
extern s32 D_80166EE0;
extern s32 D_8016DC38;
extern s32 D_80171E8C;
extern s32 camTargetPosZ;
extern u8 followPathAt[];
extern s32 textFontId;

void func_801627D8_code_801627D8(void) {
    D_80171E8C = 0;
    D_8016DC38 = 0;
    D_80166EE0 = -1;
    initFontSystem(0);
    noopActorCallbackA(followPathAt + 0x1CC);
    textFontId = 1;
    setEntryListMode(2);
    showHighScoreResult(1);
    *(s32 *)((u8 *)&camTargetPosZ + 0xC) = 0x280;
}

