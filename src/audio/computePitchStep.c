#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to computePitchStep in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */
extern s32 semitoneRatioUp;
extern s32 semitoneRatioDown;
extern f64 pitchWrapOffset;
extern f64 twoPow32ForUnsignedF64;
extern s32 audioOutputRate;

s32 computePitchStep(s32 targetNote, u32 pitch) {
    f32 fractionF32;
    f32 fractionF32Scaled;
    f32 pitchScaled;
    f64 fractionF64;
    f64 fractionF64Eq;
    s32 fractionBits;
    s32 fractionBitsEq;
    s32 stepCount;
    u32 targetNoteIndex;
    u32 pitchNote;
    u32 pitchWord;
    f32 stepF32;

    pitchWord = pitch;
    targetNoteIndex = targetNote & 0xFF;
    if (pitchWord == -1U) {
        pitchWord = 0x40005622;
    }
    pitchNote = pitchWord >> 0x18;
    if (targetNoteIndex != pitchNote) {
        fractionBits = pitchWord & 0xFFFFFF;
        fractionF64 = (f64) fractionBits;
        if (fractionBits < 0) {
            fractionF64 += pitchWrapOffset;
        }
        fractionF32 = (f32) fractionF64;
        if (pitchNote < targetNoteIndex) {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&semitoneRatioUp + ((targetNoteIndex - pitchNote) * 4)));
        } else {
            fractionF32Scaled = fractionF32 * *((f32 *)((s8 *)&semitoneRatioDown + ((pitchNote - targetNoteIndex) * 4)));
        }
    } else {
        fractionBitsEq = pitchWord & 0xFFFFFF;
        fractionF64Eq = (f64) fractionBitsEq;
        if (fractionBitsEq < 0) {
            fractionF64Eq += twoPow32ForUnsignedF64;
        }
        fractionF32Scaled = (f32) fractionF64Eq;
    }
    stepF32 = (fractionF32Scaled * 4096.0f) / (f32) audioOutputRate;
    stepCount = (u32) stepF32;
    return stepCount;
}

