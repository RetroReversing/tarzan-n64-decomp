#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0x20];
    s32 m20;
    s32 m24;
} Meter_;

typedef struct {
    char pad_0[0x76];
    u16 unk76;
    s16 unk78;
} Node_;

typedef struct {
    u16 unk0;
} Anchor_;

typedef struct {
    char pad_0[0xC];
    s32 cmds;
    char pad_10[0x4];
    s16 timer;
    s16 idx;
    char pad_18[0x4];
    s16 blendStep;
    u16 flags;
} AnimScript_;

extern s32 playerMeterTimer;
extern Meter_ *playerMeter;
extern s16 playerAnimId;
extern Node_ *playerNode;
extern Anchor_ *playerAnchorNode;
extern AnimScript_ *playerAnimScript;
extern s32 D_80235F80;
s32 func_8016DF24_code_8015C000(AnimScript_ *);

void func_80233740_code_80232008(void) {
    /* Frame size is 0x20 (0x08 more than minimal 0x18); likely an eliminated local/debug stack slot or dead outgoing arg area. */
    s32 pad[2];
    AnimScript_ *script = playerAnimScript;
    Anchor_ *anchor = playerAnchorNode;

    script->flags = 6;
    do {
        playerNode->unk76 = anchor->unk0;
        playerNode->unk78 = 0;
    } while (0);
    *(s16 *)((s8 *)script + 0x1C) = 0x55;
    playerAnimId = 7;
    script->timer = -1;
    script->idx = -1;
    script->cmds = D_80235F80;
    func_8016DF24_code_8015C000(script);
    playerMeterTimer = 0;
    playerMeter->m20 = 0;
    playerMeter->m24 = 0;
}

