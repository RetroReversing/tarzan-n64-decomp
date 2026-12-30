#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern f32 voiceVolumeGainCurve[], voiceVolumeCurve[], panGainCurve[];

/* Computes left/right gains for one voice from its volume and pan, plus the gains of its effect send from fxVolume and fxPan. Results are written as s16. */
void computeVoiceGains(s16 *leftGain, s16 *rightGain, u32 volume, u32 pan, u32 fxPan, s16 *fxLeftGain, u32 fxVolume, s16 *fxRightGain) {
    volatile u32 pad[4];
    f32 frac, volumeGain, scaledGain, panCurve, tmpGain;
    u32 tableIndex, j;

    if (volume > 0x7f0000) {
        volume = 0x7f0000;
    }
    tableIndex = volume >> 16;
    frac = (f32)(volume & 0xffff) * 0.000015258789f;
    volumeGain = (1.0f - frac) * voiceVolumeGainCurve[tableIndex] + frac * voiceVolumeCurve[tableIndex];

    tableIndex = fxPan >> 22;
    frac = (f32)(fxPan & 0x3fffff) * 0.00000023841858f;
    panCurve = (1.0f - frac) * panGainCurve[tableIndex] + frac * panGainCurve[tableIndex + 1];
    *fxLeftGain = (s32)(volumeGain * panCurve * 23195.76f);

    fxPan = 0x800000 - fxPan;
    if (fxPan > 0x7fffff) {
        fxPan = 0x7f0000;
    }
    tableIndex = fxPan >> 22;
    frac = (f32)(fxPan & 0x3fffff) * 0.00000023841858f;
    scaledGain = volumeGain * ((1.0f - frac) * panGainCurve[tableIndex] + frac * panGainCurve[tableIndex + 1]);

    if (pan == 0x800000) {
        *leftGain = (s32)(scaledGain * 23195.76f);
        tmpGain = scaledGain * -23195.76f;
        *rightGain = (s32)tmpGain;
    } else {
        tableIndex = pan >> 22;
        frac = (f32)(pan & 0x3fffff) * 0.00000023841858f;
        panCurve = ((1.0f - frac) * panGainCurve[tableIndex] + frac * panGainCurve[tableIndex + 1]);
        *leftGain = (s32)(scaledGain * panCurve * 32767.0f);

        pan = 0x800000 - pan;
        if (pan > 0x7fffff) {
            pan = 0x7f0000;
        }
        tableIndex = pan >> 22;
        frac = (f32)(pan & 0x3fffff) * 0.00000023841858f;
        panCurve = ((1.0f - frac) * panGainCurve[tableIndex] + frac * panGainCurve[tableIndex + 1]);
        *rightGain = (s32)(scaledGain * panCurve * 32767.0f);
    }

    if (fxVolume > 0x7f0000) {
        fxVolume = 0x7f0000;
    }
    tableIndex = fxVolume >> 16;
    frac = (f32)(fxVolume & 0xffff) * 0.000015258789f;
    volumeGain = (1.0f - frac) * voiceVolumeGainCurve[tableIndex] + frac * voiceVolumeCurve[tableIndex];
    *fxRightGain = (s32)(volumeGain * 23195.76f);
}

