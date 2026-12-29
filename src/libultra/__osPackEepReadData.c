#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to order_write_request in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_8009D750[];

typedef struct {
    u8 b[12];
} Blk12;

/* Writes a 12-byte request (type 2, 8, 4, then arg) into the order state at +0x8660,
   after clearing the 4 bytes in front of it, and ends it with 0xFE. Sets the
   pending flag at +0x869C. */
/* Packs an EEPROM read request for the given block into the PIF command area at +0x8660, clears the bytes before it, and marks the request pending. */ void __osPackEepReadData(s8 block)
{
    Blk12 request;
    u8 *cursor;
    s32 i;

    cursor = (u8 *)D_8009D750 + 0x8660;
    *(s32 *)(D_8009D750 + 0x869C) = 1;
    request.b[0] = 2;
    request.b[1] = 8;
    request.b[2] = 4;
    request.b[3] = block;
    for (i = 3; i >= 0; i--) {
        *cursor++ = 0;
    }
    *(Blk12 *)cursor = request;
    cursor[12] = 0xFE;
}

