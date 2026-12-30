#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* adapted from similar verified C in retargetMatchingVoices in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in retargetMatchingVoices in TWINE (matched), with its names changed by decompdecomp */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 audioVoiceIsActive(u32);
void storeBankParam(u8, u8, u8);
void voiceListRemove(void *, s32);
s32 allocSoundHandle(void *);
void registerVoiceGridSlot(void *);
extern u8 voicePoolHead[];
extern u8 voiceNextHandle[];
extern u8 ringVoiceCount;
/* Retargets every active voice whose two ids match (matchIdA, matchIdB): resets its envelope state, links the voices into a chain and starts them; returns the first voice handle or -1. */ /* Retargets every active voice whose two ids match (matchIdA, matchIdB): resets its envelope state, links the voices into a chain and starts them; returns the first voice handle or -1. */ s32 retargetMatchingVoices(s32 newValue, u8 matchIdA, u8 matchIdB) {
u8 wantIdA;
u8 wantIdB;
u8 *matchedVoice;
u8 *voiceCursor;
s32 voiceOffset;
u8 *voiceFields;
s16 newValue16;
s32 flags;
s32 listKey;
s32 fracBits;
s32 firstVoiceHandle;
s32 prevVoiceHandle;
u16 oldPos;
u32 voiceIndex;
u8 oldBase;
void *voiceBase;
firstVoiceHandle = -1;
voiceCursor = voicePoolHead;
voiceIndex = 0;
wantIdA = matchIdA;
wantIdB = matchIdB;
if (voiceIndex < ringVoiceCount) {
newValue16 = newValue & 0xFF;
voiceFields = voicePoolHead + 0x24;
voiceOffset = 0;
do {
            if ((M2C_FIELD(voiceFields, s32 *, 0x3C) != -1) && (M2C_FIELD(voiceFields, u8 *, 0x26) == wantIdA) && (M2C_FIELD(voiceFields, u8 *, 0x27) == wantIdB)) {
                flags = M2C_FIELD(voiceFields, s32 *, 0x0);
                if ((flags & 0x10) && ((flags & 0x40000008) != 8) && (audioVoiceIsActive(voiceIndex) & 0xFF)) {
                    fracBits = M2C_FIELD(voiceFields, s8 *, 0x9C) << 0x10;
                    M2C_FIELD(voiceFields, s8 *, 0x9D) = (s8) M2C_FIELD(voiceFields, u16 *, 0x2C);
                    oldBase = M2C_FIELD(voiceFields, u8 *, 0x2B);
                    voiceBase = voiceOffset + voicePoolHead;
                    oldPos = M2C_FIELD(voiceFields, u16 *, 0x2C);
                    matchedVoice = voiceCursor;
                    M2C_FIELD(voiceFields, s16 *, 0x2A) = newValue16;
                    M2C_FIELD(voiceFields, s8 *, 0x9C) = 0;
                    M2C_FIELD(voiceFields, s32 *, 0x68) = 0;
                    M2C_FIELD(voiceFields, u16 *, 0x2C) = (u16) (newValue16 + (M2C_FIELD(voiceFields, u8 *, 0x2D) - oldBase));
                    listKey = (oldPos << 0x10) + fracBits / 100;
                    M2C_FIELD(voiceFields, s32 *, 0x0) = (s32) (M2C_FIELD(voiceFields, s32 *, 0x0) | 0x80800);
                    M2C_FIELD(voiceFields, s32 *, 0x70) = listKey;
                    voiceListRemove(voiceBase, listKey);
                    if (firstVoiceHandle == -1) {
                        M2C_FIELD(matchedVoice, s32 *, 0x10) = firstVoiceHandle;
                        M2C_FIELD(matchedVoice, s32 *, 0x14) = firstVoiceHandle;
                        firstVoiceHandle = allocSoundHandle(voiceBase);
                    } else {
                        { s32 *q; q = (s32 *)(voiceNextHandle + ((prevVoiceHandle & 0xFF) * 0x1A0)); *q = M2C_FIELD(matchedVoice, s32 *, 0x60); }
M2C_FIELD(matchedVoice, s32 *, 0x14) = prevVoiceHandle;
                    }
  do { do { prevVoiceHandle = M2C_FIELD(matchedVoice, s32 *, 0x60); } while (0); } while (0);
                }
            }
voiceOffset += 0x1A0;
voiceIndex += 1;
voiceFields += 0x1A0;
voiceCursor += 0x1A0;
} while (voiceIndex < (u8) ringVoiceCount);
}
if (firstVoiceHandle != -1) {
registerVoiceGridSlot(matchedVoice);
storeBankParam(M2C_FIELD(matchedVoice, u8 *, 0x4A), M2C_FIELD(matchedVoice, u8 *, 0x4B), M2C_FIELD(matchedVoice, u8 *, 0x51));
}
return firstVoiceHandle;
}

