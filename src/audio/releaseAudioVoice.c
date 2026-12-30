#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to releaseAudioVoice in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 voiceReleaseHandles();
extern u8 freeChannelHead;
extern u8 activeVoiceCountA;
extern u8 activeVoiceCountB;
extern u8 freeChannelTail;
extern char channelRecs[];
extern char freeChannelLinks[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Releases an audio voice: frees its handles, clears its state and returns its channel slot to the free list. */ /* Releases an audio voice: frees its handles, clears its state and returns its slot to the free table. */ void releaseAudioVoice(void *voice) {
    u8 channelIndex;
    void *channelRec;

    voiceReleaseHandles();
    channelIndex = M2C_FIELD(voice, u8 *, 0x63);
    M2C_FIELD(voice, s32 *, 0) = 0;
    M2C_FIELD(voice, s8 *, 0x2E) = 0;
    channelRec = (channelIndex * 4) + channelRecs;
    if (((__repair_record_temp_a0*)channelRec)->field_2 == 0) {
        ((__repair_record_temp_a0*)channelRec)->field_2 = 1U;
        if (freeChannelHead != 0xFF) {
            ((__repair_record_temp_a0*)channelRec)->field_1 = 0xFF;
            ((__repair_record_temp_a0*)channelRec)->field_0 = (u8) freeChannelTail;
            *(freeChannelLinks + (freeChannelTail * 4)) = channelIndex;
        } else {
            ((__repair_record_temp_a0*)channelRec)->field_1 = 0xFF;
            ((__repair_record_temp_a0*)channelRec)->field_0 = 0xFFU;
            freeChannelHead = channelIndex;
        }
        freeChannelTail = channelIndex;
        if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
            activeVoiceCountA -= 1;
        } else {
            activeVoiceCountB -= 1;
        }
    }
    M2C_FIELD(voice, s32 *, 0x60) = -1;
}

