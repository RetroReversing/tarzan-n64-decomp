#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0xD];
    u8 mD;
    char pad_E[0x6];
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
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

extern Meter_ *playerMeter;
extern u16 playerMode;
extern s16 playerAnimId;
extern Node_ *playerNode;
extern Anchor_ *playerAnchorNode;
extern AnimScript_ *playerAnimScript;
extern u16 prevPlayerMode;
extern s32 D_80235F78;
extern s32 D_80235F7C;
void advanceAnimScript(void);

/* Resets the player meter and anchor node, then picks the idle or return animation based on the previous mode (3 returns to mode 5 via anim 6). */ void resumePlayerAfterMode(void) {
    s32 pad[2];
    Meter_ *meter = playerMeter;
    AnimScript_ *script;
    Anchor_ *anchor;
    Node_ *node;
    s32 prev;

    do { do { do { do { meter->mD = 0; } while (0); } while (0); } while (0); } while (0);
    script = playerAnimScript;
    anchor = playerAnchorNode;
    meter->m14 = 2;
    meter->m2C = 0x80;
    do { do { do { do { do { do { do { node = playerNode; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    meter->m18 = 8;
    meter->m20 = 8;
    meter->m24 = 8;
    prev = prevPlayerMode;
    script->flags = 6;
    node->unk76 = anchor->unk0;
    node->unk78 = 0;
    script->blendStep = 0x24;
    if (prev == 3) {
        playerAnimId = 6;
        script->timer = -1;
        script->idx = -1;
        script->cmds = D_80235F7C;
        advanceAnimScript();
        playerMode = 5;
        return;
    }
    playerAnimId = 5;
    script->timer = -1;
    script->idx = -1;
    script->cmds = D_80235F78;
    advanceAnimScript();
}

