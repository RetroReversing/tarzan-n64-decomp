#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* fitted from the matched look-alike pollPakChecksum (71% similar) by autopilot */
extern unsigned char rumblePakState;
s32 computeSaveChecksum();
s32 queuePakCommand();
extern char pakSlotInfo[];
extern s8 pakSlot;
extern s32 pakSaveSize;
extern u16 *pakSaveData;
extern s32 pakResult;
extern u8 pakCommand;

extern signed char rumblePakDoneFlag;
/* Steps the rumble pak init sequence: state 0 queues the init command for the slot, state 1 waits for it to finish, state 2 resets and reports done (returns 1). */
s32 stepRumblePakInit(void) {
    s32 ret = 0;
    s32 st = rumblePakState;

    rumblePakDoneFlag = 0;
    switch (st) {
    case 0:
        queuePakCommand(7, (pakSlot * 104) + (char *)(&pakSlotInfo), pakSlot, 0, 0, 0, 0, 0);
        rumblePakState = 1;
        break;
    case 1:
        if (pakCommand == 0) {
            rumblePakState = 2;
        }
        break;
    case 2:
        rumblePakState = 0;
        ret = 1;
        break;
    }
    return ret;
}

