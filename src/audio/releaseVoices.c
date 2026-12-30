#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to releaseVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 voiceResetSlot();
s32 voiceListRemove();
s32 voiceReleaseHandles();
extern u8 freeChannelHead;
extern u8 activeVoiceCountA;
extern u8 activeVoiceCountB;
extern char voicePoolHead[];
extern s32 voiceFlags;
extern u8 voiceInPoolAFlags[];
extern u8 freeChannelTail;
extern char channelRecs[];
extern struct { char value; char pad[3]; } freeChannelLinks[];
extern u8 ringVoiceCount;

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Stops active voices (all, or only those not flagged in voiceInPoolAFlags), unlinks them and returns their channels to the free list. */ /* Stops active voices (all, or only those not flagged in voiceInPoolAFlags) and returns their slots to the pool. */ void releaseVoices(s32 keepFlagged) {
int channelId;

    char *activeMaskPtr;
    char *activeFlagPtr;
    s32 voiceIndex;
    s32 voiceOffset;
    u8 unusedByte;
    void *channelRec;
    void *voiceState;

    voiceIndex = 0;
channelId = 0;

    if ((s32) ringVoiceCount > channelId) {
        int lowBitsMask = -4;
        int noSlot = 255;
        activeMaskPtr = &voiceFlags;
        activeFlagPtr = (char *)&voiceFlags - 0x24;
        voiceOffset = 0;
        do {
            if (*(s32 *)activeFlagPtr != 0) {
                if (!(keepFlagged & 0xff) || (*(voiceInPoolAFlags + voiceOffset) == 0)) {
                    voiceState = voiceOffset + voicePoolHead;
                    voiceListRemove(voiceState);
                    M2C_FIELD(voiceState, s32 *, 0x28) = 0;
                    M2C_FIELD(voiceState, s32 *, 0x24) &= lowBitsMask;
                    voiceReleaseHandles(voiceState);
                    channelId = (u8)(M2C_FIELD(voiceState, u8 *, 0x63));
                    M2C_FIELD(voiceState, s32 *, 0) = 0;
                    M2C_FIELD(voiceState, s8 *, 0x2E) = 0;
                    channelRec = (channelId * 4) + channelRecs;
                    if (((__repair_record_temp_a0*)channelRec)->field_2 == 0) {
                        ((__repair_record_temp_a0*)channelRec)->field_2 = 1U;
                        if (freeChannelHead != noSlot) {
                            ((__repair_record_temp_a0*)channelRec)->field_1 = noSlot;
                            ((__repair_record_temp_a0*)channelRec)->field_0 = (u8) freeChannelTail;
                            freeChannelLinks[freeChannelTail].value = channelId;
                        } else {
                            ((__repair_record_temp_a0*)channelRec)->field_1 = noSlot;
                            ((__repair_record_temp_a0*)channelRec)->field_0 = noSlot;
                            freeChannelHead = channelId;
                        }
                        freeChannelTail = channelId;
                        if (M2C_FIELD(voiceState, u8 *, 0x4C) != 0) {
                            activeVoiceCountA -= 1;
                        } else {
                            activeVoiceCountB -= 1;
                        }
                    }
                    M2C_FIELD(voiceState, s32 *, 0x60) = -1;
                    *(s32 *)activeFlagPtr = 0;
                    *(s32 *)activeMaskPtr &= lowBitsMask;
                    goto block_13;
                }
            } else {
block_13:
                voiceResetSlot(voiceIndex);
            }
            activeMaskPtr += 0x1A0;
            activeFlagPtr += 0x1A0;
            voiceIndex += 1;
            voiceOffset += 0x1A0;
        } while (voiceIndex < (s32) ringVoiceCount);
    }
}


