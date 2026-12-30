#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { u32 time; s32 value; } Ev;
typedef struct {
    u8 pad[0x118];
    s32 lo;      /* 0x118 */
    u32 hi;      /* 0x11C */
    s32 half;    /* 0x120 */
    u32 cur;     /* 0x124 */
    u8 pad2[0xF68 - 0x128];
    Ev *list;    /* 0xF68 */
    Ev *next;    /* 0xF6C */
    s32 f70;     /* 0xF70 */
    s32 base;    /* 0xF74 */
    u8 pad3[0xFC2 - 0xF78];
    u16 scale;   /* 0xFC2 */
} Seq;
void setSeqVoiceTimer(s32, u8, Seq *);
extern u8 sndVoiceMode;
extern Seq *sndSeqPlayer;
extern s32 sndTempoBase;
extern s32 audioOutputRate;

/* Rewinds the sequence player to the start of its event list and fires every event already due at baseTime. Then it recomputes the output position (hi/lo) and the half-step value from the current tempo. */
void resetTimedSequence(s32 baseTime) {
    Ev *event;
    u32 v;
    s32 tempoScale;
    u32 endTime;

    event = sndSeqPlayer->list;
    if (event != NULL) {
        sndSeqPlayer->next = event;
        sndSeqPlayer->base = baseTime;
        sndSeqPlayer->f70 = 0;
        if (sndSeqPlayer->list != NULL && sndSeqPlayer->next->time != (u32)-1) {
            endTime = -1;
        loop:
            if ((u32)(sndSeqPlayer->base + sndSeqPlayer->half) >= sndSeqPlayer->next->time) {
                { s32 val = sndSeqPlayer->next->value;
                sndSeqPlayer->cur = val;
                setSeqVoiceTimer(val, sndVoiceMode, sndSeqPlayer); }
                sndSeqPlayer->next = sndSeqPlayer->next + 1;
                if (sndSeqPlayer->next->time != endTime) {
                    goto loop;
                }
            }
        }
        tempoScale = (sndTempoBase << 16) / audioOutputRate;
        {
        u32 lowBits = (((sndSeqPlayer->cur * 0xC00) / 60 * tempoScale) >> 3);
        u16 scale = sndSeqPlayer->scale;
        v = lowBits * scale;
        lowBits = (v >> 8) & 0xFFFF;
        v >>= 24;
        sndSeqPlayer->hi = v;
        sndSeqPlayer->lo = lowBits;
        sndSeqPlayer->half = (s32)v >> 1;
        }
    }
}
