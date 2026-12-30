#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void resetTimedSequence(s32); /* extern */
s32 voiceStoreParam(s32, u8, u8, u8);       /* extern */
extern u8 sndVoiceMode;
extern void *sndSeqPlayer;

/* Advances every sequence track's event cursor up to the current tick: starts new voices from events, loops or ends tracks, and returns nonzero if any track is still active. */
s32 advanceSequenceTracks(void) {
    s32 eventOffset;
    s32 voiceSlot;

s32 __repair_phase___repair_phase_instrumentOffset;
s32 __repair_phase___repair_phase___repair_phase_instrumentOffset;

s32 __repair_phase_temp_v1;

    unsigned int trackOffset;
    s32 resetPending;
    s32 voiceOffset;
    s32 anyActive;
    s32 trackIndex;
    s32 emptyByte;
    u16 eventKind;
    u16 temp_a2_2;
    u32 *nextEvent;
    u32 temp_a2_3;
    u8 temp_a1_3;
    u8 temp_a3_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    u8 channel;

    void *voiceParams;
    void *voiceFx;
    void *voice;

void *__repair_phase_temp_a2;
    void *eventPtr;
    void *player;
    void *trackPtr;
    void *chanPtr;
    void *temp_v0_6;
    void *temp_v0_7;
    void *seqHeader;
    void *temp_v1_5;
    void *trackRec;
    void *eventHdr;

    resetPending = 1;
    anyActive = 0;
    trackIndex = 0;
    emptyByte = 0xFF;
    trackOffset = 0;
    voiceOffset = 0;
    do {
        player = sndSeqPlayer;
        trackPtr = player + trackOffset;
        nextEvent = (*(u32 **)((char *)(trackPtr) + 0x12C));
        if (nextEvent != NULL) {
            anyActive = 1;
            if ((u32) ((*(s32 *)((char *)(trackPtr) + 0x134)) + (*(s32 *)((char *)(player) + 0x120))) >= (u32) *nextEvent) {
void *seqData;

                voiceSlot = voiceOffset;
                for (;;) {
                    trackRec = player + trackOffset;
                    eventPtr = (*(void **)((char *)(trackRec) + 0x12C));
                    eventKind = (*(u16 *)((char *)(eventPtr) + 8));
                    if (eventKind == 0xFFFE) goto rewind;
                    if (eventKind != 0xFFFF) goto play;
                    (*(void **)((char *)(trackRec) + 0x12C)) = NULL;
                    goto next_track;
rewind:
                    {
                        if ((*(u8 *)((char *)(player) + 0xFC5)) != 0) {
                            (*(void **)((char *)(trackRec) + 0x12C)) = NULL;
                            goto next_track;
                        }
                    temp_a2_3 = (u16)((*(u16 *)((char *)(eventPtr) + 0xA)));
                    (*(void **)((char *)(trackRec) + 0x12C)) = (void *) ((*(s32 *)((char *)(trackRec) + 0x128)) + (temp_a2_3 * 0xC));
                    (*(s32 *)((char *)(trackRec) + 0x134)) = (s32) (*(s32 *)((char *)((*(void **)((char *)(player) + 0x10C))) + 0x14));
                    (*(s32 *)((char *)(trackRec) + 0x130)) = 0;
                    if (resetPending & 0xFF) {
                        resetPending = 0;
                        resetTimedSequence((*(s32 *)((char *)((*(void **)((char *)(player) + 0x10C))) + 0x14)));
                        (*(u16 *)((char *)(sndSeqPlayer) + 0xFC6)) = (u16) ((*(u16 *)((char *)(sndSeqPlayer) + 0xFC6)) + 1);
                    }
                        goto block_29;
                    }
play:
                      seqData = (*(void **)((char *)(player) + 0x10C));
                      { u32 q = *(s32 *)((u8*)seqData + 4) + (u32)seqData; eventOffset = *(s32 *)((eventKind << 2) + q); }
                      voice = player + voiceSlot;
                      (*(s32 *)((char *)(voice) + 0x56C)) = 0;
                      (*(s32 *)((char *)(voice) + 0x568)) = 0;
                      (*(s32 *)((char *)(voice) + 0x570)) = 0;
                      eventHdr = (void*)(eventOffset + (s32)seqData);
                      (*(void **)((char *)(voice) + 0x574)) = (void *) (eventHdr + 0xC);
                      __repair_phase_temp_v1 = (*(s32 *)((char *)(eventHdr) + 4));
                      if (__repair_phase_temp_v1) {
                          (*(void **)((char *)(voice) + 0x578)) = (void *) ((u32)__repair_phase_temp_v1 + (u32)(*(void **)((char *)(player) + 0x10C)));
                      } else {
                          (*(void **)((char *)(voice) + 0x578)) = (s32)NULL;
                      }
                      voiceParams = sndSeqPlayer + voiceSlot;
                      (*(s32 *)((char *)(voiceParams) + 0x584)) = 0;
                      (*(s16 *)((char *)(voiceParams) + 0x580)) = 0x2000;
                      __repair_phase___repair_phase___repair_phase_instrumentOffset = (*(s32 *)((char *)(eventHdr) + 8));
                      if (__repair_phase___repair_phase___repair_phase_instrumentOffset != 0) {
                          (*(s32 *)((char *)(voiceParams) + 0x57C)) = (s32) ((u32)__repair_phase___repair_phase___repair_phase_instrumentOffset + (u32)(*(void **)((char *)(sndSeqPlayer) + 0x10C)));
                      } else {
                          (*(s32 *)((char *)(voiceParams) + 0x57C)) = 0;
                      }
                      voiceFx = sndSeqPlayer + voiceSlot;
                      (*(s32 *)((char *)(voiceFx) + 0x588)) = 0;
                      (*(s16 *)((char *)(voiceFx) + 0x582)) = 0;
                      seqHeader = (*(void **)((char *)(sndSeqPlayer) + 0x10C));
                      (*(u8 *)((char *)(voiceFx) + 0x58C)) = (*(u8 *)((u32)(*(s32 *)((char *)(seqHeader) + 8)) + (u32)seqHeader + trackIndex));
                      (*(u8 *)((char *)((sndSeqPlayer + voiceSlot)) + 0x58D)) = (u8) (*(u8 *)((char *)(eventPtr) + 0xB));
                      (*(u8 *)((char *)((sndSeqPlayer + voiceSlot)) + 0x58E)) = (u8) (*(u8 *)((char *)(eventPtr) + 0xA));
                      (*(s8 *)((char *)((sndSeqPlayer + voiceSlot)) + 0x58F)) = trackIndex;
                      channel = (*(u8 *)((char *)(eventPtr) + 4));
                      if (channel != emptyByte) {
                          temp_a1_3 = (*(u8 *)((char *)((sndSeqPlayer + voiceSlot)) + 0x58C));
                          if (temp_a1_3 != 9) {
                              chanPtr = sndSeqPlayer + channel;
                              temp_v0_3 = (*(u8 *)((char *)(chanPtr) + 8));
                              if (temp_v0_3 != emptyByte) {
                                                                    (*(s32 *)((char *)(((temp_a1_3 * 4) + sndSeqPlayer)) + 0xF80)) = (s32) (((*(u16 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(sndSeqPlayer) + 4)))) + 0)) << 0x10) | ((*(u8 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(sndSeqPlayer) + 4)))) + 2)) << 8) | (*(u8 *)((char *)((u8*)((temp_v0_3 * 8) + (*(u8 **)((char *)(sndSeqPlayer) + 4)))) + 3)));
                              }
                          } else {
                              chanPtr = sndSeqPlayer + channel;
                              temp_v0_5 = (*(u8 *)((char *)(chanPtr) + 0x8C));
                              if (temp_v0_5 != emptyByte) {
                                  __repair_phase_temp_a2 = (void *) (*(u8 **)((char *)(sndSeqPlayer) + 0x88)); temp_v0_6 = (temp_v0_5 * 8) + (u32) __repair_phase_temp_a2;
                                  (*(s32 *)((char *)(sndSeqPlayer) + 0xFA4)) = (s32) (((*(u16 *)((char *)(temp_v0_6) + 0)) << 0x10) | ((*(u8 *)((char *)(temp_v0_6) + 2)) << 8) | (*(u8 *)((char *)(temp_v0_6) + 3)));
                              }
                          }
                      }
                      temp_a3_2 = (*(u8 *)((char *)(eventPtr) + 5));
                      if (temp_a3_2 != emptyByte) {
                          voiceStoreParam(7, (*(u8 *)((char *)((sndSeqPlayer + voiceSlot)) + 0x58C)), sndVoiceMode, temp_a3_2);
                      }
                      temp_v1_5 = sndSeqPlayer + trackOffset;
                      (*(s32 *)((char *)(temp_v1_5) + 0x12C)) = (s32) ((*(s32 *)((char *)(temp_v1_5) + 0x12C)) + 0xC);
block_29:
                        player = sndSeqPlayer;
                        temp_v0_7 = player + (trackIndex * 0x10);
                        if ((u32) ((*(s32 *)((char *)(temp_v0_7) + 0x134)) + (*(s32 *)((char *)(player) + 0x120))) < (u32) *(*(u32 **)((char *)(temp_v0_7) + 0x12C))) {
                            goto block_30;
                        }
                        continue;
                    break;
                }
            } else {
void *trackSlot;

block_30:
                trackSlot = sndSeqPlayer + trackOffset;
                temp_a2_3 = (*(s32 *)((char *)(trackSlot) + 0x130)) + (*(s32 *)((char *)(sndSeqPlayer) + 0x118));
                (*(s32 *)((char *)(trackSlot) + 0x130)) = (s32) (temp_a2_3 & 0xFFFF);
                temp_a2_3 >>= 0x10;
 (*(s32 *)((char *)(trackSlot) + 0x134)) = (s32) ((*(s32 *)((char *)(trackSlot) + 0x134)) + (temp_a2_3 + (*(s32 *)((char *)(sndSeqPlayer) + 0x11C))));
            }
        }
next_track:
        trackOffset += 0x10;
        trackIndex += 1;
        voiceOffset += 0x28;
    } while (trackIndex < 0x40);
    return anyActive;
}
