#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s32 unk14; s32 unk18; } Unk2188;
typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[0x4]; s16 unk14; s16 unk16; } Unk2264;
extern s32 D_80246954;
extern s16 D_801921C4;
extern Unk2264 *D_80192264;
extern s32 D_8024690C;
extern s32 D_80246908;
extern s32 D_8024696C;
extern s32 D_80246978;
extern s32 D_80246980;
extern s32 D_80246984;
extern void advanceAnimScript(void);
extern u8 *D_80192188; extern s32 D_800DD220;
/* Resets the HUD row's player meter: sets its two size fields, clears the flag at D_80246954, and picks the anim script by hudRowFlags. */ void initHudRowAnimStateAlt(void) { *(s32 *)(D_80192188 + 0x14) = 0x200; *(s32 *)(D_80192188 + 0x18) = 0x180; D_80246954 = 0;
    if (D_800DD220 >= 2) {
        D_801921C4 = 1;
        D_80192264->unkC = D_8024690C;
        D_80192264->unk14 = -1;
        D_80192264->unk16 = -1;
    } else {
        D_801921C4 = 0;
        D_80192264->unkC = D_80246908;
        D_80192264->unk14 = -1;
        D_80192264->unk16 = -1;
    }
    advanceAnimScript();
    D_80246980 = D_8024696C;
    D_80246984 = D_80246978;
}
