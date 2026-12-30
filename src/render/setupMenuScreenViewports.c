#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 drawDebugEntryList(void);
void endCurrentMenuScreen(void);
void setupEntryViewport(void *, s32, s32, void *, s32);

extern s8 bonusTickCounter;
extern s32 D_801667C8;
extern u32 sceneState;
extern void *activeViewDesc;
extern M2C_UNK followPathAt;

#define TBL0 ((u8 *)(&followPathAt) + 0xC0)
#define TBL1 ((u8 *)(&followPathAt) + 0xE4)
#define TBL2 ((u8 *)(&followPathAt) + 0x108)
#define VP   (M2C_FIELD(activeViewDesc, u8 **, 0x1C) + 0x40)

/* Sets up the menu viewports for the current screen state (sceneState), using the sub-state in D_801667C8 or bonusTickCounter where needed; unknown states end the menu screen. */ void setupMenuScreenViewports(void) {
    s32 viewportArgs[2];

    viewportArgs[0] = 0;
    viewportArgs[1] = 0;
    switch (sceneState) {
    case 6:
        setupEntryViewport(TBL0, (s32)viewportArgs, 0xA, VP, 0);
        setupEntryViewport(TBL0, (s32)viewportArgs, 0xB, VP, 0);
        break;
    case 2:
    case 3:
        switch (D_801667C8) {
        case 1:
            setupEntryViewport(TBL0, (s32)viewportArgs, 3, VP, 0);
            break;
        case 2:
            setupEntryViewport(TBL0, (s32)viewportArgs, 4, VP, 0);
            setupEntryViewport(TBL0, (s32)viewportArgs, 0xE, VP, 0);
            break;
        case 3:
            setupEntryViewport(TBL0, (s32)viewportArgs, 5, VP, 0);
            break;
        case 4:
            setupEntryViewport(TBL0, (s32)viewportArgs, 6, VP, 0);
            break;
        case 5:
            setupEntryViewport(TBL0, (s32)viewportArgs, 7, VP, 0);
            break;
        case 6:
            setupEntryViewport(TBL0, (s32)viewportArgs, 8, VP, 0);
            break;
        case 7:
            setupEntryViewport(TBL0, (s32)viewportArgs, 9, VP, 0);
            break;
        case 8:
            setupEntryViewport(TBL0, (s32)viewportArgs, 0xC, VP, 0);
            break;
        case 10:
            setupEntryViewport(TBL0, (s32)viewportArgs, 4, VP, 0);
            setupEntryViewport(TBL0, (s32)viewportArgs, 0xD, VP, 0);
            break;
        }
        setupEntryViewport(TBL0, (s32)viewportArgs, 0xB, VP, 0);
        drawDebugEntryList();
        break;
    case 7:
        setupEntryViewport(TBL0, (s32)viewportArgs, 0xB, VP, 0);
        break;
    case 8:
    case 9:
        setupEntryViewport(TBL0, (s32)viewportArgs, 0, VP, 0);
        break;
    case 10:
    case 11:
        setupEntryViewport(TBL0, (s32)viewportArgs, 1, VP, 0);
        break;
    case 12:
    case 13:
        setupEntryViewport(TBL0, (s32)viewportArgs, 2, VP, 0);
        break;
    case 20:
        setupEntryViewport(TBL2, (s32)viewportArgs, 0xE, VP, 0);
        setupEntryViewport(TBL2, (s32)viewportArgs, 0, VP, 0);
        break;
    case 22:
        switch (bonusTickCounter) {
        case 0:
            setupEntryViewport(TBL2, (s32)viewportArgs, 1, VP, 0);
            break;
        case 1:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 2:
            setupEntryViewport(TBL2, (s32)viewportArgs, 2, VP, 0);
            break;
        case 3:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 4:
            setupEntryViewport(TBL2, (s32)viewportArgs, 3, VP, 0);
            break;
        case 5:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 6:
            setupEntryViewport(TBL2, (s32)viewportArgs, 4, VP, 0);
            break;
        case 7:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 8:
            setupEntryViewport(TBL2, (s32)viewportArgs, 5, VP, 0);
            break;
        case 9:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 10:
            setupEntryViewport(TBL2, (s32)viewportArgs, 6, VP, 0);
            break;
        case 11:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 12:
            setupEntryViewport(TBL2, (s32)viewportArgs, 7, VP, 0);
            break;
        case 13:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 14:
            setupEntryViewport(TBL2, (s32)viewportArgs, 8, VP, 0);
            break;
        case 15:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 16:
            setupEntryViewport(TBL2, (s32)viewportArgs, 9, VP, 0);
            break;
        case 17:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 18:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xA, VP, 0);
            break;
        case 19:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 20:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xB, VP, 0);
            break;
        case 21:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 22:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xC, VP, 0);
            break;
        case 23:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xF, VP, 0);
            break;
        case 24:
            setupEntryViewport(TBL2, (s32)viewportArgs, 0xD, VP, 0);
            break;
        }
        if ((bonusTickCounter & 1) == 0) {
            setupEntryViewport(TBL2, (s32)viewportArgs, 0, VP, 0);
        }
        break;
    case 25:
    case 26:
    case 27:
        setupEntryViewport(TBL1, (s32)viewportArgs, 1, VP, 0);
        break;
    case 30:
    case 31:
    case 32:
        setupEntryViewport(TBL1, (s32)viewportArgs, 0, VP, 0);
        break;
    case 19:
    case 21:
    case 35:
    case 36:
        setupEntryViewport(TBL2, (s32)viewportArgs, 0, VP, 0);
        break;
    case 0:
    case 1:
    case 4:
    case 23:
    case 24:
    case 28:
    case 29:
    case 33:
    case 34:
    case 41:
        break;
    default:
        endCurrentMenuScreen();
        break;
    }
}
