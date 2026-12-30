#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008F2D4 in TWINE (matched), with its names changed by decompdecomp */
void initSoundHandlePool(void);
void initVoiceAllocator(void);
void clearVoiceTables(void);
extern s32 audioPoolSize;
extern s8 cameraViewMode;
extern u8 sndVoiceRampStart[];
extern u8 sndVoiceTargetVolume[];
extern u8 seqPlayerDataPtrs[];
extern u8 seqPlayerStates[];
extern u8 D_8009E80C[];
extern s32 D_8009EB3C;
extern s32 D_8009EB64;
extern s8 D_8009ECE0;
extern s32 D_800A5E0C;
extern s32 audioOutputRate;
extern u8 voicePoolHead[];
extern u8 voiceFlags[];
extern u8 D_800DD2C0[];
extern u8 voiceMinStealPriority[];
extern u8 voiceEnvelopeLevel[];
extern u8 voiceLevel[];
extern u8 D_800DD2D8[];
extern u8 D_800DD2DC[];
extern u8 D_800DD2E0[];
extern u8 D_800DD2E1[];
extern u8 D_800DD2E2[];
extern u8 voiceHandles[];
extern u8 D_800DD300[];
extern u8 voiceRecPriority[];
extern u8 D_800DD330[];
extern u8 D_800DD331[];
extern u8 D_800DD332[];
extern u8 voiceInUseFlags[];
extern u8 D_800DD356[];
extern u8 voiceLfo0Period[];
extern u8 D_800DD408[];
extern u8 voiceLfo1Period[];
extern u8 D_800DD414[];
extern s16 D_800E18C6;

/* Clears the voice and sound-slot tables and sets their defaults at audio init, then resets the clear buffer and calls the voice allocator setup. */ void initAudioVoiceTables(s32 arg0) {
    s16 *clearPtr;
    s32 i;
    s32 offset;

    s32 lastSlotOffset;
    s32 noVoiceId;
    u8 unassignedFlag;
    u8 defaultThreshold;
    s32 defaultLevel;
    u8 defaultKind;
    s32 defaultPriority;
    s32 poolSize;
    u8 defaultMode;
    s32 defaultVolume;

    i = 0;
    noVoiceId = -1;
    unassignedFlag = 0xFF;
    defaultThreshold = 0x80;
    defaultLevel = 0x3F0000;
    defaultKind = 0x17;
    defaultPriority = 0x64;
    offset = 0;
    D_800A5E0C = 0x2800;
    poolSize = 0x1800;
    audioOutputRate = arg0;
    audioPoolSize = poolSize;
    cameraViewMode = 0;
    do {
        *(s32 *)(voiceHandles + offset) = noVoiceId;
        *(s32 *)(voicePoolHead + offset) = 0;
        *(s32 *)(voiceFlags + offset) = 0;
        *(s32 *)(D_800DD2C0 + offset) = 0;
        *(voiceMinStealPriority + offset) = 0;
        *(s16 *)(D_800DD300 + offset) = 0;
        *(D_800DD2E2 + offset) = unassignedFlag;
        *(s32 *)(voiceEnvelopeLevel + offset) = 0;
        *(D_800DD331 + offset) = defaultThreshold;
        *(D_800DD332 + offset) = 0;
        *(s32 *)(voiceLevel + offset) = defaultLevel;
        *(s32 *)(D_800DD2D8 + offset) = 0;
        *(s32 *)(D_800DD2DC + offset) = 0;
        *(D_800DD2E0 + offset) = 0;
        *(D_800DD2E1 + offset) = 0;
        *(voiceInUseFlags + offset) = 0;
        *(D_800DD356 + offset) = defaultKind;
        *(s32 *)(voiceLfo0Period + offset) = 0;
        *(s16 *)(D_800DD408 + offset) = 0;
        *(s32 *)(voiceLfo1Period + offset) = 0;
        *(s16 *)(D_800DD414 + offset) = 0;
        *(s32 *)(voiceRecPriority + offset) = defaultPriority;
        *(D_800DD330 + offset) = 0;
        offset += 0x1A0;
        i += 1;
    } while (i < 0x20);
    i = 0;
    defaultMode = 4;
    defaultVolume = 0x7F0000;
    offset = 0;
    do {
        *(s32 *)(sndVoiceRampStart + offset) = 0;
        *(s32 *)(sndVoiceTargetVolume + offset) = 0;
        *(s32 *)(seqPlayerDataPtrs + offset) = 0;
        *(seqPlayerStates + offset) = defaultMode;
        *(s32 *)(D_8009E80C + offset) = defaultVolume;
        offset += 0x28;
        i += 1;
    } while (i < 0x20);
    D_8009ECE0 = 1;
    i = 7;
    lastSlotOffset = 0x4B0;
    do {
        *(seqPlayerStates + lastSlotOffset) = 0;
        i -= 1;
        lastSlotOffset -= 0x28;
    } while (i >= 0);
    D_8009EB3C = 0x7F0000;
    D_8009EB64 = 0x7F0000;
    initSoundHandlePool();
    initVoiceAllocator();
    i = 0xF;
    clearPtr = &D_800E18C6;
    do {
        *clearPtr = 0;
        i -= 1;
        clearPtr--;
    } while (i >= 0);
    clearVoiceTables();
}


