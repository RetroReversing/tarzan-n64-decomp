#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the byte offset of a voice's halfword entry: the index is shifted by 4 and doubled. */ s32 getVoiceTableOffset(s32 voiceIndex) {
    return (voiceIndex + 4) * 2;
}
