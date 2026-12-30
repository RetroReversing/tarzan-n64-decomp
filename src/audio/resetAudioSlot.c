#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { unsigned char bytes[134]; } AudioRecord;
extern AudioRecord midiControllerBanks[][16];
extern AudioRecord midiGlobalControllers[];
s32 storeBankParam();
s32 setSlotLookup();

/* Resets one audio slot's 134-byte record in the given bank (255 = fallback table), sets its
 * default fields, and updates the slot lookup maps. */
void resetAudioSlot(s32 slot, s32 bankId) {
    s32 bank;
    unsigned char *cursor;
    unsigned char *cursorEnd;
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset += (s32) bankRecords;
        cursor = (unsigned char *) recOffset;
        cursorEnd = cursor + 134;
        do { *cursor++ = 0; } while (cursor < cursorEnd);
    } else {
        s32 index = slot & 255;
        unsigned char *tableBase = (unsigned char *) midiGlobalControllers;
        cursor = index * 134 + tableBase;
        cursorEnd = cursor + 134;
        do { *cursor++ = 0; } while (cursor < cursorEnd);
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[7] = 127;
    } else {
        midiGlobalControllers[slot & 255].bytes[7] = 127;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[10] = 64;
    } else {
        midiGlobalControllers[slot & 255].bytes[10] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[128] = 64;
    } else {
        midiGlobalControllers[slot & 255].bytes[128] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[129] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[129] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[64] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[64] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[65] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[65] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[91] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[91] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[131] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[131] = 0;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[132] = 64;
    } else {
        midiGlobalControllers[slot & 255].bytes[132] = 64;
    }
    bank = bankId & 255;
    if (bank != 255) {
        unsigned char *tableBase = (unsigned char *) midiControllerBanks;
        unsigned char *bankRecords = bank * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recOffset = index * 134;
        recOffset = recOffset + (s32) bankRecords;
        ((unsigned char *) recOffset)[133] = 0;
    } else {
        midiGlobalControllers[slot & 255].bytes[133] = 0;
    }
    {
        s32 slotArg = slot & 255;
        s32 bankArg = bankId & 255;
        storeBankParam(slotArg, bankArg, 255);
        setSlotLookup(slotArg, bankArg, 0);
    }
}

