#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct AnimCmd {
    u16 cmd;
    u16 param;
} AnimCmd;

typedef struct UnkStruct42 {
    u8 pad0[0x42];
    u16 unk42;
} UnkStruct42;

typedef struct UnkStruct60 {
    u8 pad0[0x60];
    struct UnkStruct60 *unk60;
} UnkStruct60;

typedef struct UnkStruct60Wrapper {
    UnkStruct42 *unk0;
    struct UnkStruct60Wrapper *unk4;
} UnkStruct60Wrapper;

typedef struct UnkStruct2264 {
    u8 pad0[0xC];
    AnimCmd *cmds;
    u8 pad10[0x4];
    s16 timer;
    s16 idx;
    u8 pad18[0x4];
    s16 blendStep;
    u16 flags;
    u8 pad20[0xE4];
    u8 unk104[1];
} UnkStruct2264;

typedef struct UnkStruct21C8 {
    u8 pad0[0x14];
    u8 unk14[0x4C];
    void *unk60;
    u8 pad64[0xC];
    s32 unk70;
    u8 pad74[0x1];
    u8 unk75;
    u16 unk76;
    s16 unk78;
    u8 pad7A[0x28];
    u16 unkA2;
    u8 padA4[0x60];
    u8 unk104[1];
} UnkStruct21C8;

typedef struct UnkStruct21E0 {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} UnkStruct21E0;

typedef struct UnkEntry8018FAC0 {
    u16 unk0;
    u8 pad2;
    u8 unk3;
} UnkEntry8018FAC0;

void releaseSoundEmitterSlot(void *);
s32 playSfxAt(u16, void *, void *);
s32 startPadRumble(s32, u16, u8);
s32 recordHitScore(s32, s32);
s32 setPlayerModeForHurt(u16);
s32 setPlayerAnimForHurt(u16);
s32 updatePlayerNodeFromProbe(void);
s32 updatePlayerHurtState(void);
s32 clearPlayerHurtFlag(void);
s32 savePlayerSnapshot(s16);

extern s32 cameraState;
extern s32 assetBlockBase;
extern UnkEntry8018FAC0 D_8018FAC0[];
extern s32 D_8019218C;
extern s8 playerSideFlag;
extern UnkStruct21C8 *playerNode;
extern UnkStruct21E0 *playerAnchorNode;
extern UnkStruct2264 *playerAnimScript;
extern s32 hitSoundEmitterSlot;
extern UnkStruct42 *D_801922B8;
extern s32 D_80192310;

/* Steps the player's animation command script by one tick: runs command words until a frame is reached, sets the anchor and timer, and blends the node toward its target when a blend is active. */ s32 advanceAnimScript(void) {
    u16 ret;
    u16 cmd;

    playerAnimScript->timer--;
    ret = 0;
    if (playerAnimScript->timer < 0) {
        if (playerAnimScript->flags & 0x100) {
            playerAnimScript->idx--;
            if (playerAnimScript->idx < 0) {
                ret = 0x10;
                playerAnimScript->flags &= ~0x100;
                goto end;
            }
        rev_loop:
            cmd = playerAnimScript->cmds[playerAnimScript->idx].cmd;
            if (cmd & 0x8000) {
                playerAnimScript->idx--;
                if (playerAnimScript->idx >= 0) {
                    goto rev_loop;
                }
                ret = 0x10;
                playerAnimScript->flags &= ~0x100;
                goto end;
            }
            goto rev_found;
        }
        do {
            playerAnimScript->idx++;
            cmd = playerAnimScript->cmds[playerAnimScript->idx].cmd;
            if (cmd & 0x8000) {
                switch (cmd) {
                case 0x8002:
                    return playerAnimScript->cmds[playerAnimScript->idx].param;
                case 0x8003:
                    ret = playerAnimScript->cmds[playerAnimScript->idx].param;
                    break;
                case 0x8004:
                    setPlayerModeForHurt(playerAnimScript->cmds[playerAnimScript->idx].param);
                    return ret;
                case 0x8005:
                    return setPlayerAnimForHurt(playerAnimScript->cmds[playerAnimScript->idx].param);
                case 0x8001:
                    playerAnimScript->cmds += playerAnimScript->idx + 1;
                    playerAnimScript->idx = -1;
                    break;
                case 0x8000:
                    playerAnimScript->idx = playerAnimScript->cmds[playerAnimScript->idx].param - 1;
                    if (ret == 0) {
                        ret = 2;
                    }
                    break;
                case 0x8007: {
                    UnkStruct21C8 *p = playerNode;
                    UnkStruct60 *q = p->unk60;
                    D_8019218C = 1;
                    if (q != NULL) {
                        q->unk60 = NULL;
                    }
                    p->unk60 = NULL;
                    break;
                }
                case 0x8006: {
                    u16 param = playerAnimScript->cmds[playerAnimScript->idx].param;
                    UnkStruct21E0 *e = playerAnchorNode;
                    s32 val;
                    if (param == 0x8000) {
                        val = cameraState;
                    } else {
                        val = assetBlockBase + param * 0x6C;
                    }
                    e->unk4 = val;
                    break;
                }
                case 0x8008:
                    D_80192310 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    break;
                case 0x8009:
                    playSfxAt(playerAnimScript->cmds[playerAnimScript->idx].param, NULL, playerNode->unk14);
                    break;
                case 0x800A:
                    playSfxAt(playerAnimScript->cmds[playerAnimScript->idx].param, playerNode->unk104, playerNode->unk14);
                    break;
                case 0x800D:
                    playSfxAt(playerAnimScript->cmds[playerAnimScript->idx].param, NULL, NULL);
                    break;
                case 0x800B:
                    playSfxAt(playerAnimScript->cmds[playerAnimScript->idx].param, &hitSoundEmitterSlot, playerNode->unk14);
                    break;
                case 0x800C:
                    releaseSoundEmitterSlot(&hitSoundEmitterSlot);
                    break;
                case 0x800E:
                    playerNode->unk75 = ~playerNode->unk75;
                    playerNode->unkA2 ^= 0x800;
                    break;
                case 0x800F:
                    playerAnimScript->flags |= 4;
                    break;
                case 0x8010:
                    if (playerAnimScript->flags & 4) {
                        playerAnchorNode->unk0 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    } else {
                        playerNode->unk76 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    }
                    playerNode->unk78 = 0;
                    playerAnimScript->flags |= 1;
                    break;
                case 0x8011:
                    playerNode->unk78 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    break;
                case 0x8012:
                    if (playerAnimScript->flags & 4) {
                        playerAnchorNode->unk0 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    } else {
                        playerNode->unk76 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    }
                    playerNode->unk78 = 0;
                    playerAnimScript->flags |= 0x82;
                    break;
                case 0x8013:
                    playerAnimScript->blendStep = 0x100 / (playerAnimScript->cmds[playerAnimScript->idx].param + 1);
                    playerNode->unk78 = 0;
                    playerAnimScript->flags |= 2;
                    break;
                case 0x8014:
                    playerNode->unk78 = 0;
                    playerAnimScript->flags = 0;
                    break;
                case 0x8015:
                    updatePlayerNodeFromProbe();
                    if (ret == 0) {
                        ret = 0xE;
                    }
                    break;
                case 0x8016: {
                    s16 step = 0x100 / (playerAnimScript->cmds[playerAnimScript->idx].param + 1);
                    playerAnimScript->flags = 6;
                    playerNode->unk76 = playerAnchorNode->unk0;
                    playerNode->unk78 = 0;
                    playerAnimScript->blendStep = step;
                    break;
                }
                case 0x8017:
                    playerSideFlag = playerAnimScript->cmds[playerAnimScript->idx].param;
                    break;
                case 0x8018:
                    ret = 0xF;
                    playerAnimScript->flags |= 0x100;
                    break;
                case 0x8019:
                    playerAnchorNode->unk2 ^= 2;
                    break;
                case 0x801A:
                    playerAnchorNode->unk2 ^= 4;
                    break;
                case 0x801B:
                    playerAnchorNode->unk2 ^= 8;
                    break;
                case 0x801C:
                    playerAnchorNode->unk2 &= ~0xE;
                    break;
                case 0x801D:
                    if (playerNode->unk60 != NULL) {
                        (*(UnkStruct42 **)((s8 *)playerNode->unk60 - 4))->unk42 |= playerAnimScript->cmds[playerAnimScript->idx].param;
                    }
                    if (D_801922B8 != NULL) {
                        D_801922B8->unk42 |= playerAnimScript->cmds[playerAnimScript->idx].param;
                    }
                    break;
                case 0x801E:
                    playerNode->unk70 = playerAnimScript->cmds[playerAnimScript->idx].param;
                    break;
                case 0x801F:
                    updatePlayerHurtState();
                    break;
                case 0x8020:
                    clearPlayerHurtFlag();
                    break;
                case 0x8021: {
                    u16 param = playerAnimScript->cmds[playerAnimScript->idx].param;
                    startPadRumble(0, D_8018FAC0[param].unk0, D_8018FAC0[param].unk3);
                    break;
                }
                case 0x8023:
                    recordHitScore(0, 0x200);
                    break;
                case 0x8022:
                    savePlayerSnapshot((s16)playerAnimScript->cmds[playerAnimScript->idx].param);
                    break;
                }
            }
        } while (cmd & 0x8000);
        if (playerAnimScript->flags & 4) {
            playerNode->unk76 = cmd;
        } else {
            if (0) {
            rev_found:
                playerAnchorNode->unk0 = cmd;
                playerAnimScript->timer = playerAnimScript->cmds[playerAnimScript->idx].param;
                goto end;
            }
            playerAnchorNode->unk0 = cmd;
        }
        playerAnimScript->timer = playerAnimScript->cmds[playerAnimScript->idx].param;
        if (playerAnimScript->flags & 0x80) {
            playerAnimScript->blendStep = 0x100 / (playerAnimScript->timer + 2);
        }
    }
end:
    if (playerAnimScript->flags & 2) {
        playerNode->unk78 += playerAnimScript->blendStep;
    }
    if (playerNode->unk78 >= 0x100) {
        playerNode->unk78 = 0;
        playerAnimScript->flags = 0;
        playerAnchorNode->unk0 = playerNode->unk76;
    }
    return ret;
}

