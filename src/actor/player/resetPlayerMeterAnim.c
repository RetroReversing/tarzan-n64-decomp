#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct PlayerMeter {
    char pad0[0xD];
    u8 unkD;
    char padE[0x2];
    s32 timer;
    char pad14[0x8];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} PlayerMeter;

void setPlayerAnimState(s32);
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerAnimId;
extern s32 D_8019223C;
extern s32 D_8023CDB0;

/* Picks the player's animation for the current anim id, then resets the player meter. */
void resetPlayerMeterAnim(void) {
    s32 animId;

    animId = playerAnimId;
    if (animId != 0x33)
    {
        if (animId < 0x34)
        {
            if (animId != 0x30)
            {
                setPlayerAnimState(0x26);
            }
            else
            {
                setPlayerAnimState(0x27);
            }
        }
        else
        if (animId != 0x36)
        {
            setPlayerAnimState(0x26);
        }
        else
        {
            setPlayerAnimState(0x29);
        }
    }
    else
    {
        setPlayerAnimState(0x28);
    }
    (((PlayerMeter *) playerMeter)->unkD) = 0xFF;
    D_8023CDB0 = 0;
    (((PlayerMeter *) playerMeter)->unk20) = 0x80;
    (((PlayerMeter *) playerMeter)->unk24) = 0xE;
    (((PlayerMeter *) playerMeter)->unk28) = 0xF;
    (((PlayerMeter *) playerMeter)->unk2C) = 0xF0;
    (((PlayerMeter *) playerMeter)->unk1C) = (s32) D_8019223C;
    playerMeterTimer = (((PlayerMeter *) playerMeter)->timer);
}
