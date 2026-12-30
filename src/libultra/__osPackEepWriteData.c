#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to pfs_build_write_cmd in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_8009D750[];

typedef struct {
    u8 b[12];
} Blk12;

/* Offsets inside D_8009D750: the PIF command buffer, and the flag set when a command is queued. */
#define PFS_PIF_BUF_OFF 0x8660
#define PFS_CMD_READY_OFF 0x869C

/* Builds a controller pak write-block command in the PIF buffer: four zero bytes, a 12-byte
 * header (0x0A, 0x01, 0x05, page, then the 8 data bytes), and an 0xFE end marker. */
/* Builds a controller pak write-block command in the PIF buffer: four zero bytes, a 12-byte header (0x0A, 0x01, 0x05, page, then the 8 data bytes), and an 0xFE end marker. */ void __osPackEepWriteData(u8 pageNum, u8 *pageData)
{
    Blk12 cmdBlock;
    u8 *pifPtr;
    s32 idx;
    u8 *srcPtr;

    pifPtr = (u8 *)D_8009D750 + PFS_PIF_BUF_OFF;
    *(s32 *)(D_8009D750 + PFS_CMD_READY_OFF) = 1;
    cmdBlock.b[0] = 10;
    cmdBlock.b[1] = 1;
    cmdBlock.b[2] = 5;
    cmdBlock.b[3] = pageNum;
    srcPtr = pageData;
    for (idx = 4; idx < 12; idx++) {
        cmdBlock.b[idx] = *srcPtr++;
    }
    for (idx = 3; idx >= 0; idx--) {
        *pifPtr++ = 0;
    }
    *(Blk12 *)pifPtr = cmdBlock;
    pifPtr[12] = 0xFE;
}

