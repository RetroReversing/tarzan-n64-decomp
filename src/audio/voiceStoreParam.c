#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to voiceStoreParam in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 midiControllerBanks[][16][0x86];
extern u8 midiGlobalControllers[][0x86];

/* Stores a 7-bit MIDI controller value for a channel in its bank, or in the global table when bank is 0xFF. */ void voiceStoreParam(u8 param, u8 channel, u8 bank, u8 value) {
    if (bank != 0xFF) {
        midiControllerBanks[bank][channel][param] = value & 0x7F;
    } else {
        midiGlobalControllers[channel][param] = value & 0x7F;
    }
}

