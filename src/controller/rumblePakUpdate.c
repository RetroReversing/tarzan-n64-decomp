#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 rumblePakStateBytes[];
extern u8 rumblePakTimer;
extern char D_80069858[];
extern s8 rumblePakDoneFlag;
extern s8 D_800699FE;
extern s8 rumblePakFound;
extern s32 pakResult;
extern u8 pakCommand;
extern u8 pakDetectAndObjTbl[];
extern u8 rumblePakReady[];

s32 isRumbleSlotReady(void) __attribute__((const));
s32 pollRumblePakReady(void);
s32 getRumbleSlotStatus(void);
s32 rumblePakProbeStep(void);
s32 stepRumblePakInit(void);
s32 queuePakCommand(s32, s32, s32, s32, s32, s32, s32, s32);

#define pakState rumblePakStateBytes[2]

/* Rumble Pak state machine, one step per frame: walks the pak through init, probe and
 * error-retry states and returns the status code the caller shows to the player. */
s32 rumblePakUpdate(void) {
    s32 ret;
    s32 v;
    s32 next_st;
    s8 tmp;

    ret = 0;
    switch (pakState) {
    case 0x0:
        switch (pakResult) {
        case 1:
            pakDetectAndObjTbl[D_800699FE] = 0;
            rumblePakReady[D_800699FE] = 0;
            ret = 0x5A;
            goto L_clr;
        case 2:
            rumblePakTimer = 0x3C;
            pakState = 0x33;
            break;
        case 7:
        case 8:
            pakState = 0xA;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
            rumblePakTimer = 0x5A;
            pakState = 0x3C;
            break;
        case 10:
            goto L_set3;
        case 11:
            goto L_set28;
        case 0:
            ret = 0x32;
            goto L_clr;
        default:
            goto L_set2;
        }
        break;
    case 0x1:
        if (!(pollRumblePakReady() & 0xFF)) {
            break;
        }
        goto L_set2;
    case 0x2:
        ret = 1;
        goto L_clr;
    case 0x3:
        pakState = 4;
        ret = 0x63;
        goto L_ret;
    case 0x4:
        ret = 0x63;
        tmp = getRumbleSlotStatus();
        if (tmp >= 0) {
            if (tmp == 2) {
                pakState = 0x24;
            } else if (tmp == 1) {
                pakState = 0x25;
            } else {
                pakState = 0x22;
            }
        }
        break;
    case 0x5:
        if (pakCommand != 0) {
            return ret;
        }
        if (pakResult != 0) {
            goto L_set8;
        }
        goto L_set2;
    case 0x8:
        ret = 0x5B;
        next_st = 4;
        goto L_78;
    case 0xB:
        if (!(isRumbleSlotReady() & 0xFF)) {
            break;
        }
        goto L_set2;
    case 0x9:
        if (!(rumblePakProbeStep() & 0xFF)) {
            return ret;
        }
        if (pakResult == 0) {
            goto L_set2;
        }
        goto L_clr;
    case 0x6:
        if (!(rumblePakProbeStep() & 0xFF)) {
            return ret;
        }
        if (rumblePakFound != 0) {
            pakResult = 1;
            goto L_clr;
        }
        goto L_set3;
    case 0x22:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        v = pakResult;
        if (v == 0xA) {
            queuePakCommand(8, (s32)((D_800699FE * 0x68) + D_80069858), 0, 0, 0, 0, 0, 0);
            pakState = 0x2F;
            break;
        }
        if ((v == 2) || (v == 0)) {
            rumblePakDoneFlag = 1;
        }
        goto L_70;
    case 0x23:
        if (!(rumblePakProbeStep() & 0xFF)) {
            return ret;
        }
        if (rumblePakFound != 0) {
            goto L_set2;
        }
        if (rumblePakDoneFlag != 0) {
            pakResult = 2;
        }
        goto L_clr;
    case 0x24:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        v = pakResult;
        if (v != 0xA) {
            goto L_67;
        }
    L_set3:
        pakState = 3;
        return ret;
    case 0x25:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        if (pakResult != 0xA) {
            if (pakResult == 2) {
                rumblePakDoneFlag = 1;
            }
            goto L_70;
        }
        goto L_set2;
    case 0x28:
        pakState = 0x29;
        ret = 0x5B;
        goto L_ret;
    case 0x29:
        ret = 0x5B;
        tmp = getRumbleSlotStatus();
        if (tmp >= 0) {
            if (tmp == 2) {
                pakState = 0x2D;
            } else if (tmp == 1) {
                pakState = 0x2B;
            } else {
                pakState = 0x2C;
            }
        }
        break;
    case 0x2A:
        if (pakCommand != 0) {
            return ret;
        }
        if (pakResult == 0) {
            goto L_set2;
        }
    L_set8:
        pakState = 8;
        return ret;
    case 0x2B:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        if (pakResult == 0xB) {
        L_set2:
            pakState = 2;
            return ret;
        }
        if (pakResult != 2) {
            goto L_70;
        }
        rumblePakDoneFlag = 1;
        goto L_70;
    case 0x2C:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        v = pakResult;
        if (v == 0xB) {
            queuePakCommand(8, (s32)((D_800699FE * 0x68) + D_80069858), 0, 0, 0, 0, 0, 0);
            pakState = 0x2F;
            break;
        }
        goto L_67;
    case 0x2D:
        if (!(stepRumblePakInit() & 0xFF)) {
            goto L_ret;
        }
        v = pakResult;
        if (v == 0xB) {
        L_set28:
            pakState = 0x28;
            return ret;
        }
    L_67:
        if ((v == 2) || (v == 0)) {
        
            rumblePakDoneFlag = 1;
        }
    L_70:
        pakState = 0x23;
        return ret;
    case 0x2F:
        if (pakCommand != 0) {
            return ret;
        }
        if (pakResult != 0) {
            rumblePakTimer = 0x5A;
            pakState = 0x31;
        } else {
            rumblePakTimer = 0x5A;
            pakState = 0x32;
        }
        break;
    case 0x30:
        ret = 0x5B;
        goto L_77;
    case 0x31:
        rumblePakTimer--;
        ret = 0x5D;
        if (!(rumblePakTimer & 0xFF)) {
        L_77:
            next_st = 0x29;
        L_78:
            pakResult = 0;
            pakState = next_st;
            break;
        }
        goto L_ret;
    case 0x32:
        rumblePakTimer--;
        ret = 0x5E;
        if (!(rumblePakTimer & 0xFF)) {
            pakResult = 0;
            ret = 0x32;
            goto L_clr;
        }
        goto L_ret;
    case 0x33:
        rumblePakTimer--;
        ret = 0x5F;
        if (!(rumblePakTimer & 0xFF)) {
            pakResult = 0;
            ret = 0x32;
            goto L_clr;
        }
        goto L_ret;
    case 0x3C:
        rumblePakTimer--;
        ret = 0x61;
        if (!(rumblePakTimer & 0xFF)) {
            ret = 0x32;
        L_clr:
            pakState = 0;
            return ret;
        }
        goto L_ret;
    case 0xA:
        goto L_set2;
    default:
        goto L_ret;
    }
L_ret:
    return ret;
}

