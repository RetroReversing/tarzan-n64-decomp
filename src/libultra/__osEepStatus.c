#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to pakQueryStatus in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s16 type; u8 status; u8 eepType; } EepStatus;
extern u8 D_8009D750[],D_800A3E22[];
extern s32 __osSiRawStartDma(); extern s32 osRecvMesg(s32,void*,s32);

/* Asks the EEPROM for its status over the SI interface: builds the joybus status command in the
 * PIF RAM buffer, waits for the reply on msgQueue and decodes it into status. Returns the device's
 * error code (0 when the EEPROM answered). */
s32 __osEepStatus(s32 msgQueue, EepStatus *status) {
    u8 pkt[8];
    u8 *p;
    s32 i, ret;
    u8 *resp;
    s32 *q;
    for (i = 15, q = (s32 *)(D_8009D750 + 0x869c); i >= 0; i--) *q-- = 0;
    q = (s32 *)(D_8009D750 + 0x869c);
    *q = 1;
    p = (u8 *)q - 0x3c;
    for (i = 3; i >= 0; i--) *p++ = 0;
    pkt[0] = 255; pkt[1] = 1; pkt[2] = 3; pkt[3] = 0;
    pkt[4] = 255; pkt[5] = 255; pkt[6] = 255; pkt[7] = 255;
    __builtin_memcpy(p, pkt, 8);
    resp = D_8009D750 + 0x8660;
    p[8] = 254;
    __osSiRawStartDma(1, resp);
    osRecvMesg(msgQueue, 0, 1);
    D_800A3E22[0x3272] = 254;
    ret = __osSiRawStartDma(0, resp);
    osRecvMesg(msgQueue, 0, 1);
    if (ret == 0) {
        p = resp;
        for (i = 3; i >= 0; i--) *p++ = 0;
        __builtin_memcpy(pkt, p, 8);
        status->eepType = (pkt[2] & 0xc0) >> 4;
        status->type = pkt[4] | (pkt[5] << 8);
        status->status = pkt[6];
        return status->eepType ? status->eepType : 0;
    }
    return ret;
}

