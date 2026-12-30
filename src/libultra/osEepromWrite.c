#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to pfs_write_block in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern void piAccessWait(void);
extern void piAccessRelease(void);
extern void __osPackEepWriteData(u8, u8 *);
extern s32 __osEepStatus(s32, u8 *);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);
extern u8 D_800A3E22[];
extern u8 D_8009D750[];
typedef struct { u8 b[12]; } Blk12;

/* Writes an 8-byte block (data) to controller pak channel ch through the PIF
 * command buffer. Returns 0 on success, or the pak's error code. */
/* Writes one 8-byte block to controller pak channel through the PIF command buffer; returns 0 on success or the pak's error code. */ s32 osEepromWrite(s32 queue, u8 channel, u8 *blockData)
{
    s32 result = 0;
    u16 pakType;
    u8 *pifBuf = D_8009D750 + 0x8660;
    Blk12 replyBuf;
    u8 statusBuf[4];

    piAccessWait();
    result = __osEepStatus(queue, statusBuf);
    pakType = *(u16 *)statusBuf & 0xC000;
    if (result == 0) {
        switch (pakType) {
        case 0x8000:
            if (channel >= 0x40) {
                result = -1;
            }
            break;
        case 0xC000:
            break;
        default:
            result = 8;
            break;
        }
    }
    if (result != 0) {
        piAccessRelease();
        return result;
    }
    while (statusBuf[2] & 0x80) {
        __osEepStatus(queue, statusBuf);
    }
    __osPackEepWriteData(channel, blockData);
    result = __osSiRawStartDma(1, D_8009D750 + 0x8660);
    osRecvMesg(queue, 0, 1);
    result = __osSiRawStartDma(0, D_8009D750 + 0x8660);
    D_800A3E22[0x3272] = 5;
    osRecvMesg(queue, 0, 1);
    pifBuf += 4;
    replyBuf = *(Blk12 *)pifBuf;
    result = (replyBuf.b[1] & 0xC0) >> 4;
    piAccessRelease();
    return result;
}

