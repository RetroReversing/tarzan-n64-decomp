#include "common.h"

s32 sprintf(s32, s32, ...);
s32 func_8015CC48_code_8015CC48(s32, void *);
s32 func_80161454_code_80161454(void *);
s32 func_80165B74_code_80165B74(void *);
typedef struct { s32 id; u8 pad[0x38]; } LevelEntry_;
extern s32 D_80049A10[];
extern LevelEntry_ dialogStepTable[];
extern s8 bonusTickCounter;
extern s32 D_80166EE0;
extern s32 D_80171E8C;
extern u8 isItemNearSegment[];
extern u8 pushPlayerFromWalls[];
extern char D_8016B250[];
extern char D_8016B264[];

void func_801614E0_code_801614E0(void) {
    s8 *p = &bonusTickCounter;
    func_80161454_code_80161454(isItemNearSegment + 0xFC + D_80166EE0 * 0x288);
    if (*p >= 25 || func_80165B74_code_80165B74(p - 0x17) == 100) {
        sprintf((s32)(pushPlayerFromWalls + 0x158), (s32)D_8016B250, D_8016B264, func_80165B74_code_80165B74(p - 0x17));
    } else {
        sprintf((s32)(pushPlayerFromWalls + 0x158), (s32)D_8016B250, D_80049A10[dialogStepTable[(*p + 1) & 0xFE].id], func_80165B74_code_80165B74(p - 0x17));
    }
    func_8015CC48_code_8015CC48(D_80166EE0, pushPlayerFromWalls + 0x158);
    D_80171E8C = 4;
}
