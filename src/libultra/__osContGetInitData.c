#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 __osPfsPifRam[16];
extern u8 __osMaxControllers;

/* Reads each channel's init/query response from the PIF RAM. Fills statusList[i] with the type and status of every channel that answered, and stores a bitmask of the connected channels in *connectedMask. */
void __osContGetInitData(u8 *connectedMask, OSContStatus *statusList) {
    u8 *pifEntry;
    __OSContRequesFormat resp;
    int i;
    u8 bits = 0;

    pifEntry = (u8*)&__osPfsPifRam;

    for (i = 0; i < __osMaxControllers; i++, pifEntry += sizeof(resp), statusList++) {
        resp = *((__OSContRequesFormat*)pifEntry);
        statusList->errno = (resp.rxsize & 0xC0) >> 4;

        if (statusList->errno != 0) {
            continue;
        }

        statusList->type = ((resp.typel << 8) | resp.typeh);
        statusList->status = resp.status;
        bits |= (1 << i);
    }
    *connectedMask = bits;
}
