#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 lerpTrackValue(s32, void *);
s32 moveTrackFollower(s32, s32, void *);
s32 isPlayerFacingContact(void);

typedef struct Hdr {
    u8 pad0[0x75];
    u8 m75;
    u8 pad76[0x92];
    s32 m108;
    s32 m10C;
    s32 m110;
    void *m114;
    u8 pad118[0x2A];
    s16 m142;
} Hdr;

typedef struct Ent {
    u8 pad0[4];
    s32 m4;
    u8 pad8[0xC];
    s32 m14;
    u16 m18;
    u16 m1A;
} Ent;

extern s32 *trackPathTable[];
extern s32 playerGrabBaseY;
extern u16 playerHurtType;
extern Hdr *playerNode;
extern s32 D_801921CC;
extern s32 D_801921E4;
extern Ent *D_801921F4;
extern Ent *D_80192228;
extern s32 playerHurtReactionPending;
extern s32 playerTimerLimit;
extern Ent *D_8019228C;
extern s32 D_801922AC;
extern s32 D_801922C4;
extern s32 D_8019231C;
extern s32 D_80192320;

/* Per-frame player update that chooses the grab/attach target for the current
 * player state, and sets its height and the spacing between grab points. */
void updatePlayerGrabTarget(void) {
    s32 reach;
    s32 targetIdx;
    s32 baseY;
    Ent *targetEnt;

    D_801922AC = -1;
    D_801921CC = -1;
    D_801921F4 = NULL;
    D_80192228 = NULL;
    D_801921E4 = 0;
    D_80192320 = playerNode->m108;
    switch (playerHurtType) {
    case 2:
        D_8019231C = 0x70;
        reach = (playerNode->m142 * 3) / 2;
        break;
    case 6:
        D_8019231C = 0xA0;
        reach = 0;
        break;
    default:
        D_8019231C = 0xB0;
        reach = playerNode->m142 + 0x20;
        break;
    }
    if (D_80192320 == 1) {
        D_801922C4 = lerpTrackValue(playerNode->m10C, playerNode->m114);
        if (playerNode->m75 != 0) {
            moveTrackFollower(-1, 0, playerNode);
        } else {
            moveTrackFollower(1, 0, playerNode);
        }
        D_8019228C = playerNode->m114;
        if (D_8019228C != NULL) {
            playerHurtReactionPending |= isPlayerFacingContact();
            if (D_8019228C->m14 & 0x8000) {
                D_801922AC = D_8019228C->m18;
                D_801921F4 = (Ent *)((u8 *)&trackPathTable[0][D_801922AC + 1] + trackPathTable[0][D_801922AC + 1] + (D_8019228C->m1A * 0x1C + 0x30));
                if (D_8019228C->m14 & 0x8000) {
                    targetIdx = D_801921F4->m18;
                    targetEnt = (Ent *)((u8 *)&trackPathTable[0][targetIdx + 1] + trackPathTable[0][targetIdx + 1] + (D_801921F4->m1A * 0x1C + 0x30));
                } else {
                    targetEnt = D_8019228C;
                    targetIdx = playerNode->m110;
                }
                if (targetEnt->m14 & 0x80) {
                    baseY = D_8019228C->m4;
                    D_80192228 = targetEnt;
                    D_801921CC = targetIdx;
                    playerGrabBaseY = baseY;
                    playerTimerLimit = ((D_801921F4->m4 - baseY - reach - (D_8019231C * 2)) / D_8019231C) * D_8019231C;
                } else if (D_801921F4->m14 & 0x80) {
                    baseY = D_801921F4->m4;
                    D_80192228 = D_801921F4;
                    playerGrabBaseY = baseY;
                    D_801921CC = D_801922AC;
                    playerTimerLimit = ((D_8019228C->m4 - baseY - reach - (D_8019231C * 2)) / D_8019231C) * D_8019231C;
                } else {
                    D_80192228 = NULL;
                    D_801921CC = -1;
                }
            }
        }
    }
}

