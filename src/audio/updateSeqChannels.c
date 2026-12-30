#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u32 start; u8 pad8[0xC]; u8 *ptr; u8 pad18[2]; u16 pitch; u8 pad1C[4]; u32 time; u8 chan; u8 pad25[3]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x444]; Ent010C ents[64]; } Seq010C;
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 sndVoiceMode;
extern Seq010C *sndSeqPlayer;

// Advances each active sequence channel's delta-time event stream and sends
// pitch-bend updates when events are due.
void updateSeqChannels(void) {
    s32 ch;
    u8 done;
    u8 *nextEvent;
    s32 status;
    s32 evLen;
    u32 newTime;
    s32 value;

    for (ch = 0; ch < 64; ch++) {
        if (sndSeqPlayer->ents[ch].ptr == NULL) {
            continue;
        }
        done = 0;
        do {
            status = sndSeqPlayer->ents[ch].ptr[0];
            value = sndSeqPlayer->ents[ch].ptr[1];
            if (status == 0x80 && value == 0) {
                sndSeqPlayer->ents[ch].ptr = NULL;
                done = 1;
            } else {
                if (status & 0x80) {
                    value |= ((status & 0x7F) << 8);
                    evLen = 2;
                } else {
                    value = status & 0xFF;
                    evLen = 1;
                }
                newTime = sndSeqPlayer->ents[ch].time + (s16)value;
                if (sndSeqPlayer->ents[ch].start + sndSeqPlayer->now >= newTime) {
                    sndSeqPlayer->ents[ch].ptr += evLen;
                    sndSeqPlayer->ents[ch].time = newTime;
                    nextEvent = sndSeqPlayer->ents[ch].ptr;
                    status = nextEvent[0];
                    value = nextEvent[1];
                    if (status & 0x80) {
                        value = (s32)((value | ((status & 0x7F) << 8)) << 17) >> 17;
                        sndSeqPlayer->ents[ch].ptr = nextEvent + 2;
                    } else {
                        value = (s8)status;
                        sndSeqPlayer->ents[ch].ptr = nextEvent + 1;
                    }
                    sndSeqPlayer->ents[ch].pitch += value;
                    voiceStoreParam(1, sndSeqPlayer->ents[ch].chan, sndVoiceMode, (sndSeqPlayer->ents[ch].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x21, sndSeqPlayer->ents[ch].chan, sndVoiceMode, ((u8 *)&sndSeqPlayer->ents[ch].pitch)[1] & 0x7F);
                } else {
                    done = 1;
                }
            }
        } while (!done);
    }
}
