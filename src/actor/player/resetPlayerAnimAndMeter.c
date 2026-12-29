#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerNode;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s16 m14;
    s16 m16;
} Rec_func_80233F48_code_80232018_BF808_D_80192264;
typedef struct {
    char pad0[0x64];
    s32 m64;
} Rec_func_80233F48_code_80232018_BF808_func_8023858C_code_80232018_B42F8;
extern Rec_func_80233F48_code_80232018_BF808_func_8023858C_code_80232018_B42F8 updateTaggedPlayerFrame;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_80233F48_code_80232018_BF808_D_80192188;
typedef struct {
    char pad0[0x142];
    s16 m142;
} Rec_func_80233F48_code_80232018_BF808_playerNode;

/* Clears the player's latched button bits, sets anim 0x19 with its script state, runs the anim script once, zeroes the meter and sets the player node's field 0x142 to 0xA0. */
void resetPlayerAnimAndMeter(void) {
    s32 latchFlags;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    latchFlags = buttonLatchFlags & 0xFFEFFFFF;
    buttonLatchFlags = latchFlags;
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags = latchFlags & ~toggleButtonMask;
    }
    playerAnimId = 0x19;
    (((Rec_func_80233F48_code_80232018_BF808_D_80192264 *) playerAnimScript)->mC) = (s32) updateTaggedPlayerFrame.m64;
    (((Rec_func_80233F48_code_80232018_BF808_D_80192264 *) playerAnimScript)->m14) = -1;
    (((Rec_func_80233F48_code_80232018_BF808_D_80192264 *) playerAnimScript)->m16) = -1;
    advanceAnimScript();
    (((Rec_func_80233F48_code_80232018_BF808_D_80192188 *) playerMeter)->m10) = 0;
    (((Rec_func_80233F48_code_80232018_BF808_D_80192188 *) playerMeter)->m14) = 0;
    (((Rec_func_80233F48_code_80232018_BF808_playerNode *) playerNode)->m142) = 0xA0;
}
