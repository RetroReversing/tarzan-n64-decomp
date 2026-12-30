#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to initAudioMixer in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80238544 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioMixer in TWINE (local match library) (matched), with its names changed by decompdecomp */
void audioInitVoices(u16, u32);
void audioSetupRateBuffer(u16, u32, u8);
extern const char sAudioRspMixerVersionStr[];
extern f64 D_80064DB8;
extern s32 seqTickCounter;
extern s32 seqTickPeriod;
extern s32 audioActiveStream;
extern s32 audioStreamSampleBuf;
extern s32 audioStreamBufLen;
extern u16 audioMixedRingIndex;
extern s32 (*audioRegisterFrameFn)(s32 *);
extern s32 sndTempoBase;
extern s32 audioSampleRate;
extern s8 D_800892E8;
extern volatile char D_800892E9;
extern u8 mixerVersionString[];
extern s32 audioPreFrameHook;
extern s32 audioMixHook;
extern s32 updateAudioFrame;
extern s32 (*audioAllocFn)(s32, s32, s32);
extern s8 audioTaskPending;
inline static u32 *inline_fn(u32 *arg0)
{
  return arg0;
}

/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */
/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */ void initAudioMixer(u32 *sampleRatePtr, s32 maxVoices, s32 streamBufferMs, s32 rateBufferMode)
{
  f32 frameTicksF;
  f64 sampleRateF;
  s32 streamSamples;
  s32 temp_a2_2;
  s32 voiceCountU16;
  s32 temp_v0;
  s32 __repair_temp_v0_1;
  s32 voiceCountArg;
  s32 charIdx;
  u32 sampleRate;
  s32 firstChar;
  s32 voiceCountClamped;
  s32 alignedSamples;
  s32 var_v0_2;
  s32 framesPerTick;
  voiceCountClamped = maxVoices;
  if (((u32) (voiceCountClamped & 0xFFFF)) >= 0x21U)
  {
    voiceCountClamped = 0x20;
  }
  audioTaskPending = 0;
  voiceCountU16 = voiceCountClamped & 0xFFFF;
  audioInitVoices(voiceCountU16, *inline_fn(sampleRatePtr));
  voiceCountArg = (u16) voiceCountU16;
  audioSetupRateBuffer(voiceCountArg, *sampleRatePtr, rateBufferMode & 0xFF);
  temp_v0 = *sampleRatePtr;
  streamSamples = streamBufferMs & 0xFFFF;
  if (streamSamples != 0)
  {
    {s32 n; u32 streamBufLen; u32 p; 
    streamSamples = ((u32) temp_v0 * streamSamples) / 1000;
    audioActiveStream = 0;
    temp_v0 = (u32) streamSamples / 192;
    alignedSamples = temp_v0 * 192;
    temp_v0 = (s32) audioAllocFn;
    streamBufLen = alignedSamples + 192;
    audioStreamBufLen = streamBufLen;
    audioStreamSampleBuf = ((s32 (*)(s32, s32, s32)) temp_v0)(streamBufLen * 2, 0, streamBufLen);
    }
  }
  else
  {
    audioStreamSampleBuf = 0;
  }
  audioMixedRingIndex = 0xFFFF;
  audioMixHook = 0;
  audioPreFrameHook = 0;
  audioRegisterFrameFn(&updateAudioFrame);
  __repair_temp_v0_1 = *sampleRatePtr;
  sampleRateF = (f64) __repair_temp_v0_1;
  if (__repair_temp_v0_1 < 0)
  {
    sampleRateF += D_80064DB8;
  }
  frameTicksF = ((((f32) sampleRateF) * 0.016666668f) * 0.0052083335f) + 0.5f;
  framesPerTick = (u32) frameTicksF;
  alignedSamples = framesPerTick * 2;
  seqTickPeriod = framesPerTick;
  seqTickCounter = framesPerTick;
  sndTempoBase = (alignedSamples + framesPerTick) << 6;
  sampleRate = *sampleRatePtr;
  firstChar = sAudioRspMixerVersionStr[0];
  D_800892E9 = 0x10;
  D_800892E8 = 1;
  audioSampleRate = sampleRate;
  /*__repair_loop_weight*/do { charIdx = 0; } while (0);
  if (firstChar != 0) {
    do {
      if (audioStreamSampleBuf) {
        mixerVersionString[charIdx & 0xFF] = (u8) sAudioRspMixerVersionStr[charIdx & 0xFF];
        charIdx += 1;
      } else {
        mixerVersionString[charIdx & 0xFF] = (u8) sAudioRspMixerVersionStr[charIdx & 0xFF];
        charIdx += 1;
      }
    } while (sAudioRspMixerVersionStr[charIdx & 0xFF] != 0);
  }
  mixerVersionString[charIdx & 0xFF] = 0;
}

