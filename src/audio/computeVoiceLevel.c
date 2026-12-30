#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 lookupRefEntryData();

/* Computes a voice's new 16.16 level from a sound event: scales the base level (or the
 * current level), adds the event's offset, clamps to 0x7F0000, then remaps it through
 * a 128-entry curve table with linear interpolation when the event names a curve. */
s32 computeVoiceLevel(void *voice, void *event) {
    u16 curveId;
    u32 curve;
    unsigned long level;
    u32 newLevel;
    register u8 temp_v0_3;
    u32 index;

    if ((*(u8 *)((char *)(event) + 6)) == 0) {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x30)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    } else {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x34)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    }
    newLevel = (*(u32 *)((char *)(voice) + 0x30)) + ((*(u8 *)((char *)(event) + 1)) << 0x10);
    (*(u32 *)((char *)(voice) + 0x30)) = newLevel;
    if (newLevel > 0x7F0000U) {
        (*(u32 *)((char *)(voice) + 0x30)) = 0x7F0000U;
    }
    level = (*(u32 *)((char *)(voice) + 0x30));
    curveId = (*(u8 *)((char *)event + 7));
    curveId |= (*(u8 *)event) << 8;
    if (curveId != 0) {
        curve = lookupRefEntryData(curveId);
        index = level >> 16;
        if (curve != 0) {
            u32 fraction = (u16)level;
            if (index < 127U) {
                u8 *curveSamples = (u8 *)(index * 1 + (int)curve);
                u32 nextSample = curveSamples[1];
                u32 curSample = curveSamples[0];
                level = (curSample << 16) + ((nextSample - curSample) * fraction);
            } else {
                level = ((u8 *)curve)[index] << 16;
            }
        }
    }
    (*(u32 *)((char *)(voice) + 0x30)) = level;
    return 0;
}

