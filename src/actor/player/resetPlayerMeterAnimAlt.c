#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* Picks the player's meter-reset animation from the current animation id, then resets the meter's fields and timer. Alternate of the matching reset routine in the same file. */
void startPlayerAnim(s32);
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerAnimId;
extern s32 D_8019223C;
extern s32 D_8023D518;

typedef struct {
    char pad0[0xD];
    u8 mD;
    char padE[0x2];
    s32 m10;
    char pad14[0x8];
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_802367A4_code_80232010_D_80192188;

void resetPlayerMeterAnimAlt(void) {
    s32 var_a0;
    s32 v;

    v = playerAnimId;
    if (v != 0x30)
    {
        if (v < 0x31)
        {
            if (v != 0x2D)
            {
                startPlayerAnim(0x23);
            }
            else
            {
                startPlayerAnim(0x24);
            }
        }
        else
        if (v != 0x33)
        {
            startPlayerAnim(0x23);
        }
        else
        {
            startPlayerAnim(0x26);
        }
    }
    else
    {
        startPlayerAnim(0x25);
    }
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->mD) = 0xFF;
    D_8023D518 = 0;
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m20) = 0x80;
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m24) = 0xE;
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m28) = 0xF;
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m2C) = 0xF0;
    (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m1C) = (s32) D_8019223C;
    playerMeterTimer = (((Rec_func_802367A4_code_80232010_D_80192188 *) playerMeter)->m10);
}
