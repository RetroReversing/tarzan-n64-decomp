#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to audioVoiceApplyEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; u32 c; u32 max; } EnvA20C;
typedef struct { u8 pad0[0x24]; s32 f24; u8 pad28[8]; u16 h30; u8 pad32[0x26]; s32 f58; s32 f5C; u8 pad60[3]; u8 b63; } VoiceA20C;
typedef struct { u32 w0; s32 w4; } EvA20C;
extern s32 D_80083010;
extern s32 D_80083014;
extern u32 D_80083018;
extern u32 D_8008301C;
s32 findKeyRecord(u16, s32 *);
void audioVoiceSetup(u8, u32 *, s32);

/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */
/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */ s32 audioVoiceApplyEnvelope(VoiceA20C *voice, EvA20C *envelope) {
    s32 unusedFlag;
    u32 *volumeOut;
    u8 voiceChannel;

    if (findKeyRecord(envelope->w0 >> 8, &D_80083010) != 0) {
        goto __shared_return_0;
    }
    switch (*(u8 *)envelope) {
    case 0:
        D_80083018 = envelope->w4;
        break;
    case 1:
        { s32 h = voice->h30; s32 w = envelope->w4; D_80083018 = (u32)((0x7F - h) * w) / 127; }
        break;
    case 2:
        D_80083018 = (u32)(voice->h30 * envelope->w4) / 127;
        break;
    default:
        D_80083018 = 0;
        break;
    }
    volumeOut = &D_80083018;
    if (*volumeOut >= D_8008301C) {
        *volumeOut = D_8008301C - 1;
    }
    voiceChannel = voice->b63;
    if (!(voice->f24 & 0x200)) {
        audioVoiceSetup(voiceChannel, volumeOut - 2, 1);
        voice->f5C = D_80083010;
    } else {
        audioVoiceSetup(voiceChannel, volumeOut - 2, 0);
        voice->f5C = D_80083010;
    }
    voice->f24 |= 0x20;
    voice->f58 = D_80083014;
__shared_return_0:
    return 0;
}

