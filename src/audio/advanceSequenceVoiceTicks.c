#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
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

extern void *sndSeqPlayer;

/* For each of the 64 sequence voices in the sound sequence player whose three flags are set, adds the player's tick increments into the voice's 32-bit tick counter, carrying the high half. */ void advanceSequenceVoiceTicks(void) {
    s32 ticks;
    void *player;
    void *voiceEnd;
    void *voice;

    voice = sndSeqPlayer;
    player = voice;
    voiceEnd = voice + 0xA00;
    __repair_rows: {
        if ((M2C_FIELD(voice, s32 *, 0x574) != 0) || (M2C_FIELD(voice, s32 *, 0x578) != 0) || (M2C_FIELD(voice, s32 *, 0x57C) != 0)) {
            ticks = M2C_FIELD(voice, s32 *, 0x568) + M2C_FIELD(player, s32 *, 0x118);
            M2C_FIELD(voice, s32 *, 0x568) = (s32) (ticks & 0xFFFF);
            M2C_FIELD(voice, s32 *, 0x56C) = (s32) (M2C_FIELD(voice, s32 *, 0x56C) + ((ticks >> 0x10) + M2C_FIELD(player, s32 *, 0x11C)));
        }
        voice += 0x28;
    }
if ((s32) voice < (s32) voiceEnd) goto __repair_rows;
}

