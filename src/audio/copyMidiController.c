#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 midiGlobalControllers;

/* Copies one MIDI controller value (or a 2-byte pair) from the source player's channel table into the destination player's. Each player's channel is at +0x63 and each channel's table is 0x86 bytes. */
void copyMidiController(s32 controller, void *dstPlayer, void *srcPlayer) {
    s32 ctrlSlot;
    s32 pairSlot;
    u8 dstIdx;
    u32 ctrl;
    u8 srcChannel;
    u8 dstChannel;
    void *srcPtr;
    void *srcPairPtr;
    void *dstPtr;
    void *dstPairPtr;

    dstChannel = M2C_FIELD(dstPlayer, u8 *, 0x63);
    srcChannel = M2C_FIELD(srcPlayer, u8 *, 0x63);
    ctrl = controller & 0xFF;
    if (ctrl < 0x40U) {
        u8 *table = &midiGlobalControllers;
        s32 dstOff = (dstChannel & 0xFF) * 0x86;
        s32 srcOff;
        ctrlSlot = controller & 0x1F;
        srcOff = (srcChannel & 0xFF) * 0x86;
        srcPtr = table + srcOff + ctrlSlot;
        dstPtr = table + dstOff + ctrlSlot;
        M2C_FIELD(dstPtr, u8 *, 0) = (u8) M2C_FIELD(srcPtr, u8 *, 0);
        M2C_FIELD(dstPtr, u8 *, 0x20) = (u8) M2C_FIELD(srcPtr, u8 *, 0x20);
        return;
    }
    if (((controller + 0x80) & 0xFF) < 2U) {
        dstIdx = dstChannel;
        goto pair_entry;
    }
    dstIdx = dstChannel;
    if ((u8)(controller + 0x7C) < 2) {
        u8 *table;
        s32 pairDstIdx;
        s32 dstOff;
        s32 srcOff;
        pair_entry: pairDstIdx = dstIdx;
        table = &midiGlobalControllers;
        dstOff = pairDstIdx * 0x86;
        pairSlot = controller & 0xFE;
        srcOff = (srcChannel & 0xFF) * 0x86;
        srcPairPtr = table + srcOff + pairSlot;
        dstPairPtr = table + dstOff + pairSlot;
        M2C_FIELD(dstPairPtr, u8 *, 0) = (u8) M2C_FIELD(srcPairPtr, u8 *, 0);
        M2C_FIELD(dstPairPtr, u8 *, 1) = (u8) M2C_FIELD(srcPairPtr, u8 *, 1);
        return;
    }
    {
        u8 *table = &midiGlobalControllers;
        s32 dstOff = dstIdx * 0x86;
        s32 srcOff = (srcChannel & 0xFF) * 0x86;
        u8 *srcByte = table + srcOff + ctrl;
        u8 *dstByte = table + dstOff + ctrl;
        *dstByte = *srcByte;
    }
}

