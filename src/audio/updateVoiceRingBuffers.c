#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad[3];
    u8 (*fn)(u32, u32, u32, u32, u32);
    u32 buf;
    u32 size;
    u32 pos;
    u32 arg;
} AudioRingVoice;
extern AudioRingVoice ringVoices[];
extern u8 ringVoiceCount;
s32 getVoiceWritePos(s32);
void writebackDCacheHalfwords(s32, s32);

/* For each active voice, feed the samples written since its last read position to its callback,
 * handling ring wrap-around. */
void updateVoiceRingBuffers(void) {
    s32 i;
    u32 writePos, prevPos, bufBase;

    for (i = 0; i < ringVoiceCount; i++) {
        if (ringVoices[i].active == 1) {
            writePos = getVoiceWritePos(i);
            prevPos = ringVoices[i].pos;
            if (prevPos != writePos) {
                if (prevPos < writePos) {
                    if (ringVoices[i].fn(ringVoices[i].buf + prevPos * 2, writePos - prevPos, 0, 0, ringVoices[i].arg)) {
                        writebackDCacheHalfwords(ringVoices[i].buf + ringVoices[i].pos * 2, writePos - ringVoices[i].pos);
                    }
                } else {
                    bufBase = ringVoices[i].buf;
                    if (ringVoices[i].fn(bufBase + prevPos * 2, ringVoices[i].size - prevPos, bufBase, writePos, ringVoices[i].arg)) {
                        writebackDCacheHalfwords(ringVoices[i].buf + ringVoices[i].pos * 2, ringVoices[i].size - ringVoices[i].pos);
                        writebackDCacheHalfwords(ringVoices[i].buf, writePos);
                    }
                }
            }
            ringVoices[i].pos = writePos;
        }
    }
}
