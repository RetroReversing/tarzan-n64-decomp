#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioVoiceApplyEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; u32 c; u32 max; } EnvA20C;
typedef struct { u8 pad0[0x24]; s32 f24; u8 pad28[8]; u16 h30; u8 pad32[0x26]; s32 f58; s32 f5C; u8 pad60[3]; u8 b63; } VoiceA20C;
typedef struct { u32 w0; s32 w4; } EvA20C;
extern s32 keyRecordOut;
extern s32 keyRecordB;
extern u32 voiceVolumeOut;
extern u32 keyRecordC;
s32 findKeyRecord(u16, s32 *);
void audioVoiceSetup(u8, u32 *, s32);

/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */
/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */ s32 audioVoiceApplyEnvelope(VoiceA20C *voice, EvA20C *envelope) {
    s32 unusedFlag;
    u32 *volumeOut;
    u8 voiceChannel;

    if (findKeyRecord(envelope->w0 >> 8, &keyRecordOut) != 0) {
        goto __shared_return_0;
    }
    switch (*(u8 *)envelope) {
    case 0:
        voiceVolumeOut = envelope->w4;
        break;
    case 1:
        { s32 h = voice->h30; s32 w = envelope->w4; voiceVolumeOut = (u32)((0x7F - h) * w) / 127; }
        break;
    case 2:
        voiceVolumeOut = (u32)(voice->h30 * envelope->w4) / 127;
        break;
    default:
        voiceVolumeOut = 0;
        break;
    }
    volumeOut = &voiceVolumeOut;
    if (*volumeOut >= keyRecordC) {
        *volumeOut = keyRecordC - 1;
    }
    voiceChannel = voice->b63;
    if (!(voice->f24 & 0x200)) {
        audioVoiceSetup(voiceChannel, volumeOut - 2, 1);
        voice->f5C = keyRecordOut;
    } else {
        audioVoiceSetup(voiceChannel, volumeOut - 2, 0);
        voice->f5C = keyRecordOut;
    }
    voice->f24 |= 0x20;
    voice->f58 = keyRecordB;
__shared_return_0:
    return 0;
}

