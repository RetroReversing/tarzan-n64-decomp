#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
typedef struct {
    u16 unk00;
    u8 pad02[0x0A];
    s16 unk0C;
    u16 unk0E;
    u8 pad10[0x04];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x82];
    u16 unkA2;
} SubObj;

typedef struct {
    u8 pad00[0x38];
    SubObj *unk38;
} Obj;

typedef struct {
    u16 unk00;
    u8 pad02[0x06];
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u8 pad14[0x8E];
    u16 unkA2;
} GlobalObj;

void freeActorWithLinkedFlag(void *);
s32 isOutsideTrackBounds(s32 *);
void freeActor(void *);
void func_802400BC_code_80240000(void);
void func_80240808_code_80240000(void);

extern s32 timeBonusTier;
extern u16 playerHurtType;
extern u16 playerMode;
extern GlobalObj *playerNode;
extern GlobalObj *playerAnchorNode;
extern u16 prevPlayerMode;
extern void (*D_8023C930)(void);
extern s16 D_80249450[][3];
extern s32 raceCountdown;
extern s16 passedCheckpoints;
extern s16 checkpointIndex;

/* Per-frame update for a racer marker: frees it when the player is hurt, snaps it to the player's anchor in anchor mode, otherwise switches the player into the checkpoint mode while near an unpassed checkpoint, and frees it when it leaves the track bounds. */ void updateCheckpointFollower(Obj *arg0) {
    SubObj *sub;
    s32 anchorDist;
    u16 mode;

    func_80240808_code_80240000();
    sub = arg0->unk38;
    anchorDist = sub->unk14 - playerAnchorNode->unk08;
    if (playerHurtType == 3) {
        freeActorWithLinkedFlag(arg0);
        return;
    }
    { s32 modeAnchor = 0x3F;
    mode = playerMode;
    if (mode == modeAnchor) {
        sub->unk0E |= 0x8000;
        sub->unk14 = playerAnchorNode->unk08;
        sub->unk18 = playerAnchorNode->unk0C;
        sub->unk1C = playerAnchorNode->unk10;
        sub->unkA2 = playerNode->unkA2;
        sub->unk0C = playerAnchorNode->unk00 - 0x342;
        return;
    }
    if (mode == 0x33) {
        goto do_change;
    }
    if ((checkpointIndex >= 0) && !((passedCheckpoints >> checkpointIndex) & 1) && (anchorDist < 1000)) {
        if (mode != 4 && mode != 5) {
            if (mode != 6 && mode != 7) {
                if (mode != 8) {
do_change:
                    prevPlayerMode = mode;
                    playerMode = modeAnchor;
                    D_8023C930();
                    raceCountdown = D_80249450[checkpointIndex][timeBonusTier];
                    return;
                }
            }
        }
    }
    }
    if (isOutsideTrackBounds(&sub->unk14) != 0) {
        func_802400BC_code_80240000();
        freeActor(arg0);
    }
}

