#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80013410 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077BE0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048260 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A9A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E300 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

extern u32 __osContPifRam[16];
extern u8 __osMaxControllers;

void osContGetInitData(u8 *connectedMask, OSContStatus *statusList) {
    u8 *entry;
    __OSContRequesFormat resp;
    int channel;
    u8 mask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    entry = (u8*)&__osContPifRam;

    for (channel = 0; channel < __osMaxControllers; channel++, entry += sizeof(resp), statusList++) {
        resp = *((__OSContRequesFormat*)entry);
        statusList->errno = (resp.rxsize & 0xC0) >> 4;

        if (statusList->errno != 0) {
            continue;
        }

        statusList->type = ((resp.typel << 8) | resp.typeh);
        statusList->status = resp.status;
        mask |= (1 << channel);
    }
    *connectedMask = mask;
}

