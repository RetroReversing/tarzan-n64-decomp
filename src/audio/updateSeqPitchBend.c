#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to updateSeqChannelsAlt in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u32 startTime;
    u8 pad4[8];
    u8 *eventPtr;
    u8 pad10[4];
    u16 pitch;
    u8 pad16[2];
    u32 eventTime;
    u8 pad1C[4];
    u8 voice;
    u8 pad21[7];
} SeqChannel;

typedef struct {
    u8 pad0[0x120];
    u32 tick;
    u8 pad124[0x448];
    SeqChannel channels[64];
} SeqPlayer;

s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 sndVoiceMode;
extern SeqPlayer *sndSeqPlayer;

/* Sibling of updateSeqChannels: advances each sequence channel's event stream and sends 0x80/0x81 pitch-bend messages when due. */
void updateSeqPitchBend(void) {
    s32 ch;
    u8 finished;
    u8 *next;
    s32 status;
    s32 data;
    s32 delta;
    s32 len;
    u32 newTime;
    s32 value;

    for (ch = 0; ch < 64; ch++) {
        if (sndSeqPlayer->channels[ch].eventPtr == NULL) {
            continue;
        }
        finished = 0;
        do {
            status = sndSeqPlayer->channels[ch].eventPtr[0];
            data = sndSeqPlayer->channels[ch].eventPtr[1];
            if (status == 0x80 && data == 0) {
                sndSeqPlayer->channels[ch].eventPtr = NULL;
                finished = 1;
            } else {
                if (status & 0x80) {
                    delta = data | ((status & 0x7F) << 8);
                    len = 2;
                } else {
                    delta = status & 0xFF;
                    len = 1;
                }
                newTime = delta + sndSeqPlayer->channels[ch].eventTime;
                if (sndSeqPlayer->channels[ch].startTime + sndSeqPlayer->tick >= newTime) {
                    sndSeqPlayer->channels[ch].eventPtr += len;
                    sndSeqPlayer->channels[ch].eventTime = newTime;
                    next = sndSeqPlayer->channels[ch].eventPtr;
                    status = next[0];
                    data = next[1];
                    if (status & 0x80) {
                        value = (s32)((data | ((status & 0x7F) << 8)) << 17) >> 17;
                        sndSeqPlayer->channels[ch].eventPtr = next + 2;
                    } else {
                        value = (s32)(status << 25) >> 25;
                        sndSeqPlayer->channels[ch].eventPtr = next + 1;
                    }
                    sndSeqPlayer->channels[ch].pitch += value;
                    voiceStoreParam(0x80, sndSeqPlayer->channels[ch].voice, sndVoiceMode, (sndSeqPlayer->channels[ch].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x81, sndSeqPlayer->channels[ch].voice, sndVoiceMode, ((u8 *)&sndSeqPlayer->channels[ch].pitch)[1] & 0x7F);
                } else {
                    finished = 1;
                }
            }
        } while (!finished);
    }
}

