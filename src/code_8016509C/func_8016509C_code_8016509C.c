#include "common.h"

void * playSfxAt(s32, void **, void *); /* matched callee */
void func_80165078_code_80165078(void *, s32); /* extern */
extern s32 D_8016DC4C;
extern void *D_80171E90[];
extern s32 D_8017213C;
extern s32 angleCosTable[];
extern u8 hudRowState[];
extern s32 wobblePhase;

void func_8016509C_code_8016509C(s32 arg0) {
    s32 prev;
    s32 cur;
    s32 wasDone;
    s32 idx;
    u8 *temp_s0;

    temp_s0 = (u8 *)(*(void **)((u8 *)(&D_80171E90) + (arg0 * 0xC)));
    prev = *(s32 *)(temp_s0 + 0x58);
    wasDone = (prev >> 8) >= 0x4E;
    cur = prev + 0x800;
    *(s32 *)(temp_s0 + 0x58) = cur;
    if (((cur >> 8) >= 0x4E) || (D_8017213C != 0)) {
        D_8016DC4C |= 1 << arg0;
        if (!wasDone) {
            if ((hudRowState[5] >> arg0) & 1) {
                playSfxAt(0xE6, NULL, NULL);
            } else {
                playSfxAt(0xE7, NULL, NULL);
            }
        }
        *(s32 *)(temp_s0 + 0x58) = *(u8 *)(temp_s0 + 0x5B) | 0x4E00;
    }
    func_80165078_code_80165078(temp_s0, 0x3C);
    if ((hudRowState[5] >> arg0) & 1) {
        *(u16 *)(temp_s0 + 0xE) &= 0xFBDE;
        return;
    }
    idx = ((wobblePhase << 8) + (arg0 * 0x190)) & 0xFFF;
    *(u16 *)(temp_s0 + 0xE) |= 0x421;
    *(s32 *)(temp_s0 + 0x30) = ((angleCosTable[idx] << 16) >> 18) + 0x600;
}
