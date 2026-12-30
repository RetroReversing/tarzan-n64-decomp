#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 unk00;
    u8 pad04[0x8];
    s16 unk0C;
    u8 pad0E[0x2];
    s16 unk10;
    u8 pad12[0xC];
    s8 unk1E;
    u8 pad1F[0x3];
    s8 unk22;
    u8 pad23[0x1];
    s32 unk24;
    u8 pad28[0x10];
} BarSeg;

extern BarSeg healthBarSegs[];
extern s32 D_80192090;
extern u16 playerMaxHealth;
extern s16 playerHealth;
extern s32 hudHealthMax;
extern s32 hudHealth;

/* Eases the HUD health bar toward playerHealth and redraws its 12 segments. */ void updateHealthBarHud(void) {
    s32 segIdx;
    s32 full_max;
    s32 fullSegs;
    s32 rem_max;
    s32 rem_cur;
    s32 curUnits;
    s32 maxUnits;

    if (D_80192090 == 0) {
        return;
    }

    if (hudHealthMax < playerMaxHealth) {
        hudHealthMax += 2;
        if (hudHealthMax > playerMaxHealth) {
            hudHealthMax = playerMaxHealth;
        }
    }
    if (hudHealthMax > playerMaxHealth) {
        hudHealthMax -= 2;
        if (hudHealthMax < playerMaxHealth) {
            hudHealthMax = playerMaxHealth;
        }
    }

    maxUnits = hudHealthMax;

    if (hudHealth < playerHealth) {
        hudHealth += 2;
        if (hudHealth > playerHealth) {
            hudHealth = playerHealth;
        }
    }
    if (hudHealth > playerHealth) {
        hudHealth -= 2;
        if (hudHealth < playerHealth) {
            hudHealth = playerHealth;
        }
    }
    if (hudHealth < 0) {
        hudHealth = 0;
    }

    curUnits = hudHealth;
    if (curUnits > maxUnits) {
        curUnits = maxUnits;
    }

    fullSegs = curUnits >> 6;
    for (segIdx = 0; segIdx < (maxUnits >> 6); segIdx++) {
        if (segIdx < fullSegs) {
            healthBarSegs[segIdx + 1].unk00 = 0x800C;
            healthBarSegs[segIdx + 1].unk24 = 0x80005000;
        } else {
            healthBarSegs[segIdx + 1].unk00 = 0x800A;
            healthBarSegs[segIdx + 1].unk24 = 0x80000050;
        }
        healthBarSegs[segIdx + 1].unk10 = 0x40;
    }

    if ((maxUnits & 0x3F) != 0) {
        healthBarSegs[segIdx + 1].unk00 = 0x802C;
        healthBarSegs[segIdx + 1].unk24 = 0x80000050;
        healthBarSegs[segIdx + 1].unk10 = maxUnits & 0x3F;
        healthBarSegs[segIdx + 1].unk1E = maxUnits & 0x3F;
        healthBarSegs[segIdx + 1].unk22 = maxUnits & 0x3F;
        segIdx++;
    }

    for (; segIdx < 12; segIdx++) {
        healthBarSegs[segIdx + 1].unk00 = 0;
    }

    curUnits &= 0x3F;
    if (curUnits != 0) {
        healthBarSegs[0].unk00 = 0x802C;
        healthBarSegs[0].unk24 = 0x80005000;
        healthBarSegs[0].unk10 = curUnits;
        healthBarSegs[0].unk0C = (fullSegs << 6) + 0x40;
        healthBarSegs[0].unk1E = curUnits;
        healthBarSegs[0].unk22 = curUnits;
    }
}

