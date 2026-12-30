#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 count;
    u8 flags;
} BonusEntry;

typedef struct {
    s32 id;
    u8 pad4[0x74];
} LevelEntry;

typedef struct {
    u8 pad0[0x1C];
    s32 viewBase;
} ViewDesc;

void drawTextString(s16, s16, u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
s32 getBonusProgressPercent(s32);
void func_80165F1C_code_80165F1C(s32, s8 *);

extern BonusEntry bonusItems[];
extern u8 *followPathAt[];
extern LevelEntry dialogStepTable[];
extern ViewDesc *activeViewDesc;
extern s32 D_800DD23C;
extern s8 D_8016B74B[];
extern s8 D_8016B74C[];
extern s32 D_8016DC48;
extern s32 initChildFromParent;
extern s32 isBearingInBackHalf;
extern s32 textFontId;
extern s32 updateFollowCamera;
extern s32 updatePathSegmentProgress;

/* Draws the bonus table: one row per level entry (name, count and colour, highlighted when it is the selected row), then the total row, then the two viewports. */
void drawBonusTableScreen(void) {
    s16 y2;
    s32 id;
    s32 y;
    s32 colour;
    s32 i;

    textFontId = 1;
    for (i = 0; i < 13; i++) {
        id = dialogStepTable[i].id;
        colour = 0x82181818;
        if ((bonusItems[id].flags >> 7) != 0) {
            colour = 0x7F7F;
        }
        if (i == D_8016DC48) {
            colour = 0xC8C87F;
        }
        func_80165F1C_code_80165F1C(bonusItems[id].count, (s8 *)&updateFollowCamera + 0xF4);
        D_8016B74B[0] = '%';
        D_8016B74C[0] = '\0';
        y = (s16)(i * 12 + 0x30);
        drawTextString(0x28, (s16)y, followPathAt[id + 0x8E], colour);
        drawTextString(0x208, (s16)y, (u8 *)&updateFollowCamera + 0xF4, colour);
    }
    colour = 0x82181818;
    if (i == D_8016DC48) {
        colour = 0xC8C87F;
    }
    y2 = i * 12 + 0x30;
    drawTextString(0x28, y2, (u8 *)&initChildFromParent + 0x94, colour);
    func_80165F1C_code_80165F1C(getBonusProgressPercent((s32)&D_800DD23C), (s8 *)&updateFollowCamera + 0xF4);
    D_8016B74B[0] = '%';
    D_8016B74C[0] = '\0';
    drawTextString(0x208, y2, (u8 *)&updateFollowCamera + 0xF4, 0x808080);
    setupEntryViewport((void *)((u8 *)&isBearingInBackHalf + 0x30), (s32)((u8 *)&updatePathSegmentProgress + 0x58), 1, (void *)(activeViewDesc->viewBase + 0x40), 0);
    setupEntryViewport((void *)((u8 *)&isBearingInBackHalf + 0x30), (s32)((u8 *)&updatePathSegmentProgress + 0x58), 0, (void *)(activeViewDesc->viewBase + 0x40), 0);
}

