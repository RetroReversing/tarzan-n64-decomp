#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void clipIndexToFixed(u32 *);
extern u8 seqPlayerStates, D_8009E809;
extern s32 D_8009E804;
extern s32 sndVoiceRampStart;
extern s32 sndVoiceTargetVolume;
extern s32 seqPlayerFlags;
extern s32 seqPlayerDataPtrs;

/* Sets the volume of one sound voice slot, or of every voice in a voice group, and
 * starts a fade over durationFrames. voiceSel is a voice index, or a special code:
 * 0xFF = all voices, 0xFC = voices of group 2/3, 0xFA..0xFE = one voice group. */
void setSoundVoiceVolume(u8 volume, u16 durationFrames, u8 voiceSel, u8 mode, s32 param) {
    u32 durationTicks;
    s32 *slot;
    s32 *slot2;
    s32 *slot3;
    s32 offset;
    s32 offset2;
    s32 offset3;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_v1;
    u16 frames;
    s32 group;
    u32 selected;
    u32 index;
    u32 index2;
    u32 index3;

    frames = durationFrames;
    if (!(frames & 0xFFFF)) {
        frames = durationFrames + 1;
    }
    temp_s0 = frames & 0xFFFF;
    durationTicks = temp_s0;
    clipIndexToFixed(&durationTicks);
    temp_a2 = voiceSel & 0xFF;
    switch (temp_a2) {
    case 0xFF: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        index = 0;
        value = (volume & 0xFF) << 0x10;
        tick = durationTicks;
        divisor = (u16)frames;
        sentinel = -1;
        slot = &sndVoiceTargetVolume;
        offset = 0;
        do {
            if ((u8) *(&seqPlayerStates + offset) < 2U) {
                *slot = value;
                *((s32 *)((u8 *)&seqPlayerDataPtrs + offset)) = tick;
                current = *slot;
                previous = *((s32 *)((u8 *)&sndVoiceRampStart + offset));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_8009E804 + offset)) = sentinel;
                *((s32 *)((u8 *)&seqPlayerFlags + offset)) = quotient;
            }
            slot += 0xA;
            index += 1;
            offset += 0x28;
        } while (index < 0x20U);
        return;
    }
    case 0xFC: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        index2 = 0;
        value = (volume & 0xFF) << 0x10;
        tick = durationTicks;
        divisor = (u16)frames;
        sentinel = -1;
        slot2 = &sndVoiceTargetVolume;
        offset2 = 0;
        do {
            if ((u32) (*(&seqPlayerStates + offset2) - 2) < 2U) {
                *slot2 = value;
                *((s32 *)((u8 *)&seqPlayerDataPtrs + offset2)) = tick;
                current = *slot2;
                previous = *((s32 *)((u8 *)&sndVoiceRampStart + offset2));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_8009E804 + offset2)) = sentinel;
                *((s32 *)((u8 *)&seqPlayerFlags + offset2)) = quotient;
            }
            slot2 += 0xA;
            index2 += 1;
            offset2 += 0x28;
        } while (index2 < 0x20U);
        return;
    }
    case 0xFA:
        group = 2;
        goto block_18;
    case 0xFB:
        group = 3;
        goto block_18;
    case 0xFD:
        group = 0;
        goto block_18;
    case 0xFE:
        group = 1;
block_18: {
        s32 value, divisor, previous, current, quotient, sentinel;
        u32 tick;
        index3 = 0;
        selected = (u8)group;
        value = (volume & 0xFF) << 0x10;
        tick = durationTicks;
        divisor = (u16)frames;
        sentinel = -1;
        slot3 = &sndVoiceTargetVolume;
        offset3 = 0;
        do {
            if (*(&seqPlayerStates + offset3) == selected) {
                *slot3 = value;
                *((s32 *)((u8 *)&seqPlayerDataPtrs + offset3)) = tick;
                current = *slot3;
                previous = *((s32 *)((u8 *)&sndVoiceRampStart + offset3));
                quotient = (current - previous) / divisor;
                *((s32 *)((u8 *)&D_8009E804 + offset3)) = sentinel;
                *((s32 *)((u8 *)&seqPlayerFlags + offset3)) = quotient;
            }
            slot3 += 0xA;
            index3 += 1;
            offset3 += 0x28;
        } while (index3 < 0x20U);
        return;
    }
    default: {
        s32 previous, current, quotient;
        u32 tick;
        temp_v1 = temp_a2 * 0x28;
        *((volatile s32 *)((u8 *)&sndVoiceTargetVolume + temp_v1)) = (volume & 0xFF) << 0x10;
        current = *((volatile s32 *)((u8 *)&sndVoiceTargetVolume + temp_v1));
        previous = *((s32 *)((u8 *)&sndVoiceRampStart + temp_v1));
        quotient = (current - previous) / temp_s0;
        tick = durationTicks;
        *(&D_8009E809 + temp_v1) = mode;
        *((s32 *)((u8 *)&D_8009E804 + temp_v1)) = param;
        *((s32 *)((u8 *)&seqPlayerDataPtrs + temp_v1)) = tick;
        *((s32 *)((u8 *)&seqPlayerFlags + temp_v1)) = quotient;
        return;
    }
    }
}

