#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 slotLookupGlobal[];
extern u8 slotLookupBanks[][16];

/* Returns a voice group byte for voice index `voice`: from the shared table when group is 0xFF, otherwise from that group's 16-entry row. */
u8 getVoiceGroupEntry(u8 voice, u8 group) {
    u8 value;
    if (group == 0xFF) {
        value = slotLookupGlobal[voice];
    } else {
        value = slotLookupBanks[group][voice];
    }
    return value;
}

