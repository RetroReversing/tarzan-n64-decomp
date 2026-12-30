#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void * playSfxAt(s32, void **, void *); /* matched callee */
void func_80165078_code_80165078(void *, s32); /* extern */
extern s32 hudRowsDoneMask;
extern void *hudRowEntries[];
extern s32 hudCompleteAllRows;
extern s32 angleCosTable[];
extern u8 hudRowState[];
extern s32 wobblePhase;

/* Updates one HUD row: advances its progress counter (at +0x58, 8.8 fixed point) and marks the
 * row done once it reaches 0x4E or when all rows are forced complete, playing the completion
 * sound the first time. Finished rows stop bobbing; the rest wobble on the phase table. */
void updateHudRow(s32 rowIndex) {
    s32 progress;
    s32 newProgress;
    s32 wasDone;
    s32 angleIndex;
    u8 *row;

    row = (u8 *)(*(void **)((u8 *)(&hudRowEntries) + (rowIndex * 0xC)));
    progress = *(s32 *)(row + 0x58);
    wasDone = (progress >> 8) >= 0x4E;
    newProgress = progress + 0x800;
    *(s32 *)(row + 0x58) = newProgress;
    if (((newProgress >> 8) >= 0x4E) || (hudCompleteAllRows != 0)) {
        hudRowsDoneMask |= 1 << rowIndex;
        if (!wasDone) {
            if ((hudRowState[5] >> rowIndex) & 1) {
                playSfxAt(0xE6, NULL, NULL);
            } else {
                playSfxAt(0xE7, NULL, NULL);
            }
        }
        *(s32 *)(row + 0x58) = *(u8 *)(row + 0x5B) | 0x4E00;
    }
    func_80165078_code_80165078(row, 0x3C);
    if ((hudRowState[5] >> rowIndex) & 1) {
        *(u16 *)(row + 0xE) &= 0xFBDE;
        return;
    }
    angleIndex = ((wobblePhase << 8) + (rowIndex * 0x190)) & 0xFFF;
    *(u16 *)(row + 0xE) |= 0x421;
    *(s32 *)(row + 0x30) = ((angleCosTable[angleIndex] << 16) >> 18) + 0x600;
}
