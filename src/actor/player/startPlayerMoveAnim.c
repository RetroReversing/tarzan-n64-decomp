#include "common.h"

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 p2; s32 m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14; s16 m16; } B_;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern u16 playerAnimId;
extern s32 playerNode;
extern s32 D_8019223C;
extern B_ *playerAnimScript;
extern void *playerHitSoundHandle;
extern s32 playerChargeActive;
extern s32 D_8023673C;
extern s32 playerChargeFrames;
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 advanceAnimScript(s32);

extern s32 D_802365D4;
extern s32 D_802365F8;
extern s32 D_80236604;
extern s32 D_8023660C;
extern s32 D_80236610;
extern s32 D_8023661C;
extern s32 D_80236628;

#define SET_ANIM(id, anim) \
    playerAnimId = (id); \
    playerAnimScript->mC = (anim); \
    playerAnimScript->m14 = -1; \
    playerAnimScript->m16 = -1; \
    advanceAnimScript(anim)

/* Picks the move animation for the current player mode and resets the meter, sfx state, and hit-sound slot. */ void startPlayerMoveAnim(void) {
    
    switch (playerMoveDir) {
    case 1:
        switch (playerAnimId) {
        case 10: SET_ANIM(0xB, D_802365F8); break;
        case 13: SET_ANIM(0xE, D_80236604); break;
        case 16: SET_ANIM(0x11, D_80236610); break;
        case 19: SET_ANIM(0x14, D_8023661C); break;
        case 22: SET_ANIM(0x17, D_80236628); break;
        default: SET_ANIM(2, D_802365D4); break;
        }
        break;
    case 2:
        switch (playerAnimId) {
        case 10: SET_ANIM(0xB, D_802365F8); break;
        case 13: SET_ANIM(0xE, D_80236604); break;
        case 16: SET_ANIM(0x11, D_80236610); break;
        case 19: SET_ANIM(0x14, D_8023661C); break;
        case 22: SET_ANIM(0x10, D_8023660C); break;
        default: SET_ANIM(2, D_802365D4); break;
        }
        break;
    default:
        switch (playerAnimId) {
        case 10: SET_ANIM(0xB, D_802365F8); break;
        case 13: SET_ANIM(0xE, D_80236604); break;
        case 16: SET_ANIM(0x11, D_80236610); break;
        case 19: SET_ANIM(0x14, D_8023661C); break;
        case 22: SET_ANIM(0x17, D_80236628); break;
        default: SET_ANIM(2, D_802365D4); break;
        }
        break;
    }
    
    playerMeter->m1C = D_8019223C;
    playerMeter->m14 = 0x80;
    playerMeter->m18 = 8;
    playerMeter->m20 = 0;
    playerMeter->m2C = 0;
    if (!(playerStatusFlags & 0x2000)) {
        if (playerChargeActive != 0) {
            playSfxAt(0xC5, (void **)(playerNode + 0x104), (Vec3i *)(playerNode + 0x14));
        }
        playerChargeFrames = 0;
        playerChargeActive = 0;
    }
    
    {
        void **emitterSlot = &playerHitSoundHandle;
        if (*emitterSlot == 0) {
            playSfxAt(0x1B0, emitterSlot, (Vec3i *)(playerNode + 0x14));
        }
    }
    
    D_8023673C = -1;
}
