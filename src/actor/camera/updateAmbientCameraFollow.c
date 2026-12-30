#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    u8 pad18[0x38];
    s16 f50;
    s16 f52;
} CamTarget;

typedef struct {
    u16 f0;
    u16 f2;
    s32 pad4;
    s32 f8;
    s32 fC;
    s32 f10;
} AnchorNode;

typedef struct {
    s32 pad[5];
    s32 f14;
    s32 f18;
} Inner2;

typedef struct {
    s32 pad[14];
    Inner2 *f38;
} Inner1;

typedef struct {
    u8 pad[0x14];
    s32 f14;
} EventSrc;

typedef struct {
    u16 f0;
    u16 f2;
} TableEntry;

s32 arcTan2(s32, s32);
void updateTrackMotion(void *, s32);
void easeFollowerToAnchor(CamTarget *, s32);

extern u16 ambientFrameIndex;
extern CamTarget camTargetPosX;
extern u16 playerStatusFlags;
extern AnchorNode *playerAnchorNode;
extern EventSrc *playerEventSource;
extern s16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern TableEntry D_80239B98[];
extern void (*D_8023C750)(void);
extern s32 ambientTriggered;
extern Inner1 *D_80246DB0;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Per-frame camera for the ambient trigger: idle framing while inactive, then eases the camera between the player anchor and the trigger target, cycling the ambient frame index and locking the player into mode 3 when the event bit is set. */ void updateAmbientCameraFollow(void) {
    CamTarget *cam = &camTargetPosX;
    s32 diff;

    if (D_80246DB0 == NULL || D_80246DB0->f38 == NULL) {
        ambientTriggered = 0;
    }

    switch (ambientTriggered) {
        case 0:
        default:
            cam->f0 = 0;
            cam->f4 = playerAnchorNode->fC - 0xF0;
            cam->f8 = 0;
            cam->f14 = 0x12C0;
            cam->f52 = arcTan2(playerAnchorNode->f10, playerAnchorNode->f8) + 0x400;
            cam->f50 = 0x64;
            break;
        case 1:
            break;
        case 9:
            diff = playerAnchorNode->f8 - D_80246DB0->f38->f14;
            if (cam->f52 != 0) {
                easeFollowerToAnchor(cam, diff);
            }
            cam->f52 += 0x1E;
            if (cam->f52 > 0x1000) {
                ambientTriggered = 2;
                cam->f52 = 0;
            }
            updateTrackMotion(playerNode, 0x5A);
            if (playerMode != 7 && playerMode != 4 && playerMode != 5 && playerMode != 8) {
                ambientFrameIndex++;
                if (ambientFrameIndex >= 0x14U) {
                    ambientFrameIndex = 0;
                }
                playerAnchorNode->f0 = D_80239B98[ambientFrameIndex].f0;
            }
            playerAnchorNode->f2 |= 0x8000;
            playerInvulnTimer = 0;
            playerFlashTimer = 0;
            if (playerEventSource->f14 & 8) {
                ambientTriggered = 2;
                prevPlayerMode = playerMode;
                playerMode = 3;
                D_8023C750();
                playerStatusFlags &= ~0x2000;
            }
            break;
        case 2:
            diff = playerAnchorNode->f8 - D_80246DB0->f38->f14;
            if (cam->f52 != 0) {
                easeFollowerToAnchor(cam, diff);
            } else {
                cam->f0 = (playerAnchorNode->f8 + D_80246DB0->f38->f14) / 2;
                cam->f4 = (playerAnchorNode->fC + D_80246DB0->f38->f18) / 2 - 0xF0;
                cam->f14 = (cam->f14 * 4 + diff + 0x258) / 5;
                if (cam->f14 < 0x708) {
                    cam->f14 = 0x708;
                }
            }
            if (cam->f52 != 0) {
                cam->f52 += 0x10;
                if (cam->f52 >= 0x1000) {
                    cam->f52 = 0;
                }
            }
            break;
    }
}

