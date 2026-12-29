#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Stores a 14-bit controller value as MSB/LSB 7-bit halves for a channel in a bank (0xFF = global table). */
extern u8 midiControllerBanks[][16][0x86];
extern u8 midiGlobalControllers[][0x86];

inline static void storeControllerByte(u8 index, u8 channel, u8 bank, u8 value) {
    if (bank != 0xFF) {
        midiControllerBanks[bank][channel][index] = value & 0x7F;
    } else {
        midiGlobalControllers[channel][index] = value & 0x7F;
    }
}

void storeMidiControllerValue(u8 controller, u8 channel, u8 bank, u16 value) {
    if (controller < 0x40) {
        storeControllerByte(controller & 0x1F, channel, bank, value >> 7);
        storeControllerByte((controller & 0x1F) | 0x20, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 128) < 2) {
        storeControllerByte(controller & 0xFE, channel, bank, value >> 7);
        storeControllerByte(controller | 1, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 124) < 2) {
        storeControllerByte(controller & 0xFE, channel, bank, value >> 7);
        storeControllerByte(controller | 1, channel, bank, value & 0x7F);
    } else {
        storeControllerByte(controller, channel, bank, value >> 7);
    }
}
