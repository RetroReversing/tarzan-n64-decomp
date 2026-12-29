#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern s32 playerMeterTimer;
typedef struct {
    u8 pad0[0xD];
    s8 unkD;
    u8 padE[0x6];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
} S_80192188;
extern S_80192188 *playerMeter;
extern s16 playerMode;
extern u16 playerAnimId;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;

/* Clears the tagged state after the player is released: resets the meter and its timer, picks the
 * recovery animation from the mode before the tag, and drops the tagged actor. */
void resetPlayerAfterTag(void) {
    S_80192188 *meter = playerMeter;

    playerMeterTimer = 0x40;
    meter->unkD = 0;
    meter->unk18 = 8;
    meter->unk1C = 0x40;
    meter->unk14 = 6;
    meter->unk2C = 0x80;
    meter->unk20 = 8;
    meter->unk24 = 0xC;
    if ((playerAnimId != 0x81) & (playerAnimId != 0x8A)) {
        switch (prevPlayerMode) {
        case 0x46:
            setPlayerAnimState(0x14);
            break;
        case 0x47:
            setPlayerAnimState(0x15);
            playerMode = 0x49;
            break;
        case 0x2F:
            break;
        default:
            setPlayerAnimState(0x12);
            break;
        }
    }
    playerTaggedActor = 0;
}
