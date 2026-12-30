#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 drawDebugEntryList(void);
void func_80163A6C_code_80163A6C(void);
void setupEntryViewport(void *, s32, s32, void *, s32);

extern s8 bonusTickCounter;
extern s32 D_801667C8;
extern u32 D_80172140;
extern void *activeViewDesc;
extern M2C_UNK followPathAt;

#define TBL0 ((u8 *)(&followPathAt) + 0xC0)
#define TBL1 ((u8 *)(&followPathAt) + 0xE4)
#define TBL2 ((u8 *)(&followPathAt) + 0x108)
#define VP   (M2C_FIELD(activeViewDesc, u8 **, 0x1C) + 0x40)

void func_8015E3E4_code_8015E3E4(void) {
    s32 sp18[2];

    sp18[0] = 0;
    sp18[1] = 0;
    switch (D_80172140) {
    case 6:
        setupEntryViewport(TBL0, (s32)sp18, 0xA, VP, 0);
        setupEntryViewport(TBL0, (s32)sp18, 0xB, VP, 0);
        break;
    case 2:
    case 3:
        switch (D_801667C8) {
        case 1:
            setupEntryViewport(TBL0, (s32)sp18, 3, VP, 0);
            break;
        case 2:
            setupEntryViewport(TBL0, (s32)sp18, 4, VP, 0);
            setupEntryViewport(TBL0, (s32)sp18, 0xE, VP, 0);
            break;
        case 3:
            setupEntryViewport(TBL0, (s32)sp18, 5, VP, 0);
            break;
        case 4:
            setupEntryViewport(TBL0, (s32)sp18, 6, VP, 0);
            break;
        case 5:
            setupEntryViewport(TBL0, (s32)sp18, 7, VP, 0);
            break;
        case 6:
            setupEntryViewport(TBL0, (s32)sp18, 8, VP, 0);
            break;
        case 7:
            setupEntryViewport(TBL0, (s32)sp18, 9, VP, 0);
            break;
        case 8:
            setupEntryViewport(TBL0, (s32)sp18, 0xC, VP, 0);
            break;
        case 10:
            setupEntryViewport(TBL0, (s32)sp18, 4, VP, 0);
            setupEntryViewport(TBL0, (s32)sp18, 0xD, VP, 0);
            break;
        }
        setupEntryViewport(TBL0, (s32)sp18, 0xB, VP, 0);
        drawDebugEntryList();
        break;
    case 7:
        setupEntryViewport(TBL0, (s32)sp18, 0xB, VP, 0);
        break;
    case 8:
    case 9:
        setupEntryViewport(TBL0, (s32)sp18, 0, VP, 0);
        break;
    case 10:
    case 11:
        setupEntryViewport(TBL0, (s32)sp18, 1, VP, 0);
        break;
    case 12:
    case 13:
        setupEntryViewport(TBL0, (s32)sp18, 2, VP, 0);
        break;
    case 20:
        setupEntryViewport(TBL2, (s32)sp18, 0xE, VP, 0);
        setupEntryViewport(TBL2, (s32)sp18, 0, VP, 0);
        break;
    case 22:
        switch (bonusTickCounter) {
        case 0:
            setupEntryViewport(TBL2, (s32)sp18, 1, VP, 0);
            break;
        case 1:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 2:
            setupEntryViewport(TBL2, (s32)sp18, 2, VP, 0);
            break;
        case 3:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 4:
            setupEntryViewport(TBL2, (s32)sp18, 3, VP, 0);
            break;
        case 5:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 6:
            setupEntryViewport(TBL2, (s32)sp18, 4, VP, 0);
            break;
        case 7:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 8:
            setupEntryViewport(TBL2, (s32)sp18, 5, VP, 0);
            break;
        case 9:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 10:
            setupEntryViewport(TBL2, (s32)sp18, 6, VP, 0);
            break;
        case 11:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 12:
            setupEntryViewport(TBL2, (s32)sp18, 7, VP, 0);
            break;
        case 13:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 14:
            setupEntryViewport(TBL2, (s32)sp18, 8, VP, 0);
            break;
        case 15:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 16:
            setupEntryViewport(TBL2, (s32)sp18, 9, VP, 0);
            break;
        case 17:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 18:
            setupEntryViewport(TBL2, (s32)sp18, 0xA, VP, 0);
            break;
        case 19:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 20:
            setupEntryViewport(TBL2, (s32)sp18, 0xB, VP, 0);
            break;
        case 21:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 22:
            setupEntryViewport(TBL2, (s32)sp18, 0xC, VP, 0);
            break;
        case 23:
            setupEntryViewport(TBL2, (s32)sp18, 0xF, VP, 0);
            break;
        case 24:
            setupEntryViewport(TBL2, (s32)sp18, 0xD, VP, 0);
            break;
        }
        if ((bonusTickCounter & 1) == 0) {
            setupEntryViewport(TBL2, (s32)sp18, 0, VP, 0);
        }
        break;
    case 25:
    case 26:
    case 27:
        setupEntryViewport(TBL1, (s32)sp18, 1, VP, 0);
        break;
    case 30:
    case 31:
    case 32:
        setupEntryViewport(TBL1, (s32)sp18, 0, VP, 0);
        break;
    case 19:
    case 21:
    case 35:
    case 36:
        setupEntryViewport(TBL2, (s32)sp18, 0, VP, 0);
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
        func_80163A6C_code_80163A6C();
        break;
    }
}
