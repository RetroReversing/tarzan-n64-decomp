#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003A728 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023A558 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 ReleaseSoundEntity(s32);
s32 audioVoiceIsActive(s32);
s32 resetAudioVoice(s32);
s32 clearAudioVoiceByte1(s32);
s32 setVoiceRate(s32, s32);
s32 setVoiceGains(s32, s32, s32, s32, s32);
s32 emptyAudioHookStub();
s32 raisePitchOneSemitone(u32);
s32 computePitchStep(s32, s32);
s32 setSoundEntityValues(s32, s32, s32);
s16 fixedSin(s32);
s32 setSlotLookup(u8, u8, s32);
s32 getVoiceMixedParam(s32 *);
s32 evalVoiceParamMix(s32 *);
s32 getVoiceMixParam(s32 *);
s32 getVoiceMixedParamSecond(s32 *);
s32 getMidiParamMix268(s32 *);
s32 evalVoiceParamMixAt11E(s32 *);
s32 getVoiceMixParamAt304(s32 *);
s32 getVoiceMixedParamAt322(s32 *);
s32 evalVoiceParamMixAt154(s32 *);
s32 runVoiceSequence(s32 *);
s32 sndStopEntity(s32);
extern s32 sChannelVolume;
extern u8 cameraViewMode;
extern s32 sndVoiceRampStart;
extern s32 sndVoiceTargetVolume;
extern s32 seqPlayerFlags;
extern s32 seqPlayerDataPtrs;
extern s32 D_8009E804;
extern s32 D_8009E809;
extern s32 D_8009E80C;
extern s32 D_8009E810;
extern s32 D_8009E814;
extern s32 D_8009E818;
extern s32 audioTickStep;
extern u8 ringVoiceCount;
extern s32 voicePoolHead;
/* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ /* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ void updateAudioVoices(s32 arg0)
{
  u8 *var_a0;
  u8 *var_s0;
  u8 *voice;
  s32 temp_a0;
  s32 temp_a0_3;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_s2;
  s32 temp_s2_2;
  s32 temp_s3;
  s32 temp_v0_4;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 tsh0;
  s32 temp_v0_8;
  s32 temp_v1_10;
  s32 tsh;
  s32 temp_v1_11;
  s32 temp_v1_13;
  s32 temp_v1_14;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_v1_8;
  s32 temp_v1_9;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a3;
  s32 var_s0_4;
  s32 slotOffset;
  s32 var_s2;
  s32 var_s3;
  s32 voiceIdx;
  s32 var_v1_2;
  s32 var_v1_3;
  u32 var_v1;
  u32 temp_a0_4;
  u32 temp_a1_3;
  u32 temp_s0;
  u32 var_s0_2;
  u32 temp_v0;
  u32 temp_v0_2;
  u32 temp_v0_5;
  u32 temp_v1;
  u32 temp_v1_2;
  u32 temp_v1_7;
  u32 var_a2;
  u32 var_s2_3;
  u8 temp_a0_2;
  u8 temp_a0_5;
  u8 temp_s4;
  u8 temp_v0_3;
  s32 temp_v1_12;
  u8 var_v0_2;
  void *lfo;
  u8 *voiceTail;
  s32 voiceCount;
  s32 pad[2];
  voice = (u8 *) (&voicePoolHead);
  voiceIdx = 0;
  voiceCount = ringVoiceCount;
  if (voiceCount > 0)
  {
    do
    {
      voiceTail = voice + 0xC2;
      if ((*((s32 *) voice)) != 0)
      {
        runVoiceSequence((s32 *) voice);
        goto block_5;
      }
      if (audioVoiceIsActive(voiceIdx) & 0xFF)
      {
        block_5:
        if ((*((u8 *) (((char *) voiceTail) + (-5)))) == 0)
        {
          var_s2 = 0;
          do
          {
            if ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) != 0)
            {
              temp_v1 = (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168))) + audioTickStep;
              *((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x168)) = temp_v1;
              *((s16 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x170)) = fixedSin((((u32) ((temp_v1 % (*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C)))) * 0x10)) / ((u32) ((*((u32 *) (((char *) ((char *) (voice) + var_s2 * 0xC)) + 0x16C))) >> 8))) & 0xFFFF);
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x4000)
          {
            temp_v0_2 = *((u32 *) (((char *) voiceTail) + (-0x52)));
            temp_v1_2 = (*((u32 *) (((char *) voiceTail) + (-0x56)))) + audioTickStep;
            *((u32 *) (((char *) voiceTail) + (-0x56))) = temp_v1_2;
            *((s32 *) (((char *) voiceTail) + (-0x4E))) = (s32) fixedSin((((u32) ((temp_v1_2 % temp_v0_2) * 0x10)) / ((u32) (temp_v0_2 >> 8))) & 0xFFFF);
          }
          var_s2 = 0;
          do
          {
            lfo = voice + var_s2;
            if ((*((u8 *) (((char *) lfo) + 0x48))) != 0)
            {
              temp_v0_3 = (*((u8 *) (((char *) lfo) + 0xB0))) - 1;
              *((u8 *) (((char *) lfo) + 0xB0)) = temp_v0_3;
              if (!(temp_v0_3 & 0xFF))
              {
                *((u8 *) (((char *) lfo) + 0xB0)) = (u8) (*((u8 *) (((char *) lfo) + 0x48)));
                *((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40)) = 0;
              }
              else
              {
                *((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40)) = (s32) ((*((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x40))) + (*((s32 *) (((char *) ((char *) (voice) + var_s2 * 4)) + 0x7C))));
              }
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if (((*((u8 *) (((char *) voiceTail) + (-0x78)))) != 0xFF) && (((u32) (getVoiceMixParamAt304((s32 *) voice) & 0xFFFF)) >= 0x1F81U))
          {
            *((s32 *) (((char *) voiceTail) + (-0x9E))) = (*((s32 *) (((char *) voiceTail) + (-0x9E)))) | 0x40000000;
          }
          else
          {
            *((s32 *) (((char *) voiceTail) + (-0x9E))) = (*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0xBFFFFFFF;
          }
          if (!((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x1000))
          {
            if ((*((u8 *) (((char *) voiceTail) + (-0x78)))) != 0xFF)
            {
              if (((u32) (getVoiceMixedParamAt322((s32 *) voice) & 0xFFFF)) < 0x1F81U)
              {
                *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & (~0x800));
                setSlotLookup(*((u8 *) (((char *) voiceTail) + (-0x78))), *((u8 *) (((char *) voiceTail) + (-0x77))), 0);
              }
              else
              {
                temp_a0 = *((s32 *) (((char *) voiceTail) + (-0x9E)));
                if (!(temp_a0 & 0x800))
                {
                  if (!(temp_a0 & 0x80000))
                  {
                    if (((*((u8 *) (((char *) voiceTail) + (-0x2A)))) == 1) && (!(temp_a0 & 0x2000)))
                    {
                      *((s32 *) (((char *) voiceTail) + (-0x36))) = 0;
                    }
                    else
                    {
                      *((s32 *) (((char *) voiceTail) + (-0x36))) = (s32) (*((s32 *) (((char *) voiceTail) + (-0x32))));
                    }
                    *((u32 *) (((char *) voiceTail) + (-0x2E))) = (u32) ((*((u8 *) (((char *) voiceTail) + (-1)))) << 0x10);
                  }
                  temp_a0_2 = *((u8 *) (((char *) voiceTail) + (-0x78)));
                  if (temp_a0_2 != 0xFF)
                  {
                    setSlotLookup(temp_a0_2, *((u8 *) (((char *) voiceTail) + (-0x77))), 1);
                  }
                }
                *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) | 0x800);
              }
            }
            *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) | 0x2000);
          }
          temp_v1_4 = *((s32 *) (((char *) voiceTail) + (-0x9E)));
          if (temp_v1_4 & 0x20)
          {
            *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((temp_v1_4 & (~0x20)) | 0x10);
            resetAudioVoice(voiceIdx);
          }
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x80)
          {
            if (!((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x40000000))
            {
              *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & (~0x90));
              clearAudioVoiceByte1(voiceIdx);
            }
          }
          temp_a0_3 = *((s32 *) (((char *) voiceTail) + (-0x9A)));
          if (temp_a0_3 != 0)
          {
            temp_v0_4 = temp_a0_3 - ((*((u16 *) (((char *) voiceTail) + (-0x96)))) * audioTickStep);
            *((s32 *) (((char *) voiceTail) + (-0x9A))) = temp_v0_4;
            if (temp_v0_4 < 0)
            {
              *((s32 *) (((char *) voiceTail) + (-0x9A))) = 0;
            }
          }
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x10000)
          {
            temp_v1_5 = (*((s32 *) (((char *) voiceTail) + (-0x16)))) - ((((u32) (*((u32 *) (((char *) voiceTail) + (-0x1A))))) >> 8) * (*((s32 *) (((char *) voiceTail) + (-0x86)))));
            *((s32 *) (((char *) voiceTail) + (-0x8A))) = temp_v1_5;
            if (temp_v1_5 >= 0)
            {
              do
              {
                var_a0_2 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_5) <= 0x7F0000U)
              {
                var_a0_2 = temp_v1_5;
              }
            }
            else
            {
              var_a0_2 = 0;
            }
            temp_v0_5 = (*((u32 *) (((char *) voiceTail) + (-0x1A)))) - audioTickStep;
            *((s32 *) (((char *) voiceTail) + (-0x8A))) = var_a0_2;
            *((u32 *) (((char *) voiceTail) + (-0x1A))) = temp_v0_5;
            if (temp_v0_5 == 0)
            {
              *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0xFFFEFFFF);
              *((s32 *) (((char *) voiceTail) + (-0x8A))) = (s32) (*((s32 *) (((char *) voiceTail) + (-0x16))));
            }
          }
          temp_a1 = (*((u16 *) (((char *) voiceTail) + (-0x72)))) << 0x10;
          var_s0_2 = temp_a1 + (((*((s8 *) (((char *) voiceTail) + (-2)))) << 0x10) / 100);
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x40010)
          {
            if ((*((u8 *) (((char *) voiceTail) + (-0x78)))) != 0xFF)
            {
              var_v1 = getVoiceMixedParamSecond((s32 *) voice) & 0xFFFF;
              *((u16 *) (((char *) voiceTail) + (-0xA))) = var_v1;
              goto block_56;
            }
          }
          else
          {
            var_v1 = *((u16 *) (((char *) voiceTail) + (-0xA)));
            block_56:
            if (var_v1 != 0x2000)
            {
              temp_v1_6 = var_v1 - 0x2000;
              if (temp_v1_6 < 0)
              {
                var_v0_2 = *((u8 *) (((char *) voiceTail) + (-0x58)));
              }
              else
              {
                var_v0_2 = *((u8 *) (((char *) voiceTail) + (-0x57)));
              }
              var_s0_2 += (var_v0_2 * temp_v1_6) * 8;
            }
          }
          temp_a1_2 = *((s32 *) (((char *) voiceTail) + (-0x9E)));
          if (temp_a1_2 & 0x4000)
          {
            temp_s2 = ((*((u8 *) (((char *) voiceTail) + (-0x4A)))) << 8) + (((*((u8 *) (((char *) voiceTail) + (-0x49)))) << 8) / 100);
            if ((temp_a1_2 & 0x8000) && ((*((u8 *) (((char *) voiceTail) + (-0x78)))) != 0xFF))
            {
              var_v1_2 = ((s32) ((*((s32 *) (((char *) voiceTail) + (-0x4E)))) * (((u32) (evalVoiceParamMixAt11E((s32 *) voice) & 0xFFFF)) >> 7))) >> 7;
            }
            else
            {
              var_v1_2 = *((s32 *) (((char *) voiceTail) + (-0x4E)));
            }
            var_s0_2 += ((s32) (temp_s2 * var_v1_2)) >> 4;
          }
          var_a2 = var_s0_2;
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x800)
          {
            temp_a0_4 = ((u32) ((*((s32 *) (((char *) voiceTail) + (-0x32)))) - (*((s32 *) (((char *) voiceTail) + (-0x36)))))) >> 8;
            if (((s32) temp_a0_4) > 0)
            {
              temp_a1_3 = *((u32 *) (((char *) voiceTail) + (-0x2E)));
              temp_v1_7 = temp_a1_3 + (((s32) (audioTickStep * (((s32) (var_s0_2 - temp_a1_3)) >> 8))) / ((s32) temp_a0_4));
              *((u32 *) (((char *) voiceTail) + (-0x2E))) = temp_v1_7;
              if (((temp_a1_3 < var_s0_2) && ((*((u32 *) (((char *) voiceTail) + (-0x2E)))) < var_s0_2)) || ((var_s0_2 < temp_a1_3) && (var_s0_2 < (*((u32 *) (((char *) voiceTail) + (-0x2E)))))))
              {
                var_a2 = *((u32 *) (((char *) voiceTail) + (-0x2E)));
                *((s32 *) (((char *) voiceTail) + (-0x36))) = (*((s32 *) (((char *) voiceTail) + (-0x36)))) + audioTickStep;
              }
              else
              {
                *((s32 *) (((char *) voiceTail) + (-0x36))) = *((s32 *) (((char *) voiceTail) + (-0x32)));
              }
            }
          }
          var_s0_2 = var_a2;
          var_s2_3 = computePitchStep((var_s0_2 >> 0x10) & 0xFF, *((s32 *) (((char *) voiceTail) + (-0x66)))) << 0x10;
          temp_s3 = var_s0_2 & 0xFFFF;
          if (temp_s3 != 0)
          {
            temp_s0 = var_s2_3 >> 0x10;
            var_s2_3 += ((raisePitchOneSemitone(temp_s0) & 0xFFFF) - temp_s0) * temp_s3;
          }
          var_s0_2 = var_s2_3 + ((*((s32 *) (((char *) voiceTail) + (-0x82)))) + (*((s32 *) (((char *) voiceTail) + (-0x7E)))));
          if ((*((u8 *) (((char *) voiceTail) + (-0x78)))) != 0xFF)
          {
            var_s0_2 = ((u32) ((var_s0_2 >> 0x10) * (getMidiParamMix268((s32 *) voice) & 0xFFFF))) >> 0xD;
          }
          else
          {
            var_s0_2 = var_s0_2 >> 0x10;
          }
          setVoiceRate(voiceIdx, var_s0_2 & 0xFFFF);
          if ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0x20000)
          {
            temp_v1_8 = (*((s32 *) (((char *) voiceTail) + (-0x3A)))) - ((((u32) (*((u32 *) (((char *) voiceTail) + (-0xE))))) >> 8) * (*((s32 *) (((char *) voiceTail) + (-0x3E)))));
            *((s32 *) (((char *) voiceTail) + (-0x92))) = temp_v1_8;
            if (temp_v1_8 >= 0)
            {
              do
              {
                var_a0_3 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_8) <= 0x7F0000U)
              {
                var_a0_3 = temp_v1_8;
              }
            }
            else
            {
              var_a0_3 = 0;
            }
            temp_v0_6 = (*((u32 *) (((char *) voiceTail) + (-0xE)))) - audioTickStep;
            *((s32 *) (((char *) voiceTail) + (-0x92))) = var_a0_3;
            *((u32 *) (((char *) voiceTail) + (-0xE))) = (u32) temp_v0_6;
            if (temp_v0_6 <= 0)
            {
              *((s32 *) (((char *) voiceTail) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceTail) + (-0x9E)))) & 0xFFFDFFFF);
              *((s32 *) (((char *) voiceTail) + (-0x92))) = (s32) (*((s32 *) (((char *) voiceTail) + (-0x3A))));
            }
          }
          temp_v1_9 = (*((u8 *) (((char *) voiceTail) + (-4)))) * 0x28;
          var_s0_4 = *((s32 *) (((char *) voiceTail) + (-0x92)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&D_8009E80C)) + temp_v1_9)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&sndVoiceRampStart)) + temp_v1_9)));
          var_s2 = *((s32 *) (((char *) voiceTail) + (-0x8A)));
          temp_s4 = *((u8 *) (((char *) voiceTail) + (-0x78)));
          tsh0 = var_s0_4 >> 7;
          var_a0_4 = 0x348;
          if ((*((u8 *) (((char *) voiceTail) + (-0x76)))) != 0)
          {
            var_a0_4 = 0x370;
          }
          temp_a0_5 = *((u8 *) (((char *) voiceTail) + (-0x93)));
          var_s0_4 = tsh0 * (*((s16 *) (((char *) (&sndVoiceRampStart)) + var_a0_4)));
          if (temp_a0_5 != 0xFF)
          {
            var_s0_4 = (var_s0_4 >> 7) * (*((u8 *) (((char *) (&sChannelVolume)) + temp_a0_5)));
          }
          if (cameraViewMode == 0)
          {
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (getVoiceMixedParam((s32 *) voice) & 0xFFFF)) >> 7);
              if (var_s2 != 0x800000)
              {
                var_s2 = var_s2 + (((((u32) (evalVoiceParamMix((s32 *) voice) & 0xFFFF)) >> 7) - 0x40) << 0x10);
                if (var_s2 >= 0)
                {
                  do
                  {
                    var_v1_3 = 0x7F0000;
                  }
                  while (0);
                  if (var_s2 <= 0x7F0000)
                  {
                    var_v1_3 = var_s2;
                  }
                }
                else
                {
                  var_v1_3 = 0;
                }
                var_s2 = var_v1_3;
              }
              var_s3 = (getVoiceMixParam((s32 *) voice) & 0xFFFF) << 9;
              if (var_s3 > 0x7F0000)
              {
                var_s3 = 0x7F0000;
              }
            }
            else
            {
              var_s3 = 0;
            }
          }
          else
          {
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (getVoiceMixedParam((s32 *) voice) & 0xFFFF)) >> 7);
            }
            var_s2 = 0x400000;
            var_s3 = 0;
          }
          if (temp_s4 != 0xFF)
          {
            var_a3 = ((s32) ((((u32) (evalVoiceParamMixAt154((s32 *) voice) & 0xFFFF)) >> 7) * var_s0_4)) >> 7;
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = (var_a3 >> 7) * (*((u8 *) (((char *) voiceTail) + (-0x29))));
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = var_a3 + ((*((u8 *) (((char *) voiceTail) + (-0x28)))) << 0x10);
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
          }
          else
          {
            var_a3 = 0;
          }
          *((s16 *) (((char *) voiceTail) + 0)) = (s16) (var_s0_4 >> 8);
          setVoiceGains(voiceIdx, var_s0_4, var_s2, var_s3, var_a3);
        }

      }
      voiceIdx += 1;
      voice += 0x1A0;
    }
    while (voiceIdx < ((s32) ringVoiceCount));
    voiceIdx = 0;
  }
  voiceIdx = 0;
  slotOffset = 0;
  do
  {
    temp_v1_10 = *((s32 *) (((char *) (&seqPlayerDataPtrs)) + slotOffset));
    if (temp_v1_10 != 0)
    {
      do
      {
        tsh = temp_v1_10 >> 8;
      }
      while (0);
      temp_v0_7 = (*((s32 *) (((char *) (&sndVoiceTargetVolume)) + slotOffset))) - (tsh * (*((s32 *) (((char *) (&seqPlayerFlags)) + slotOffset))));
      *((s32 *) (((char *) (&sndVoiceRampStart)) + slotOffset)) = temp_v0_7;
      if (temp_v0_7 < 0)
      {
        *((s32 *) (((char *) (&sndVoiceRampStart)) + slotOffset)) = 0;
      }
      temp_v1_11 = (*((s32 *) (((char *) (&seqPlayerDataPtrs)) + slotOffset))) - audioTickStep;
      *((s32 *) (((char *) (&seqPlayerDataPtrs)) + slotOffset)) = temp_v1_11;
      if (temp_v1_11 <= 0)
      {
        temp_v0_7 = *((s32 *) (((char *) (&sndVoiceTargetVolume)) + slotOffset));
        temp_v1_12 = *((u8 *) (((char *) (&D_8009E809)) + slotOffset));
        *((s32 *) (((char *) (&seqPlayerDataPtrs)) + slotOffset)) = 0;
        *((s32 *) (((char *) (&sndVoiceRampStart)) + slotOffset)) = temp_v0_7;
        switch (temp_v1_12)
        {
          case 1:
            sndStopEntity(*((s32 *) (((char *) (&D_8009E804)) + slotOffset)));
            break;

          case 2:
            ReleaseSoundEntity(*((s32 *) (((char *) (&D_8009E804)) + slotOffset)));
            break;

          case 3:
            setSoundEntityValues(*((s32 *) (((char *) (&D_8009E804)) + slotOffset)), 0, 0);
            break;

        }

      }
    }
    temp_v1_13 = *((s32 *) (((char *) (&D_8009E818)) + slotOffset));
    if (temp_v1_13 != 0)
    {
      temp_v0_8 = (*((s32 *) (((char *) (&D_8009E810)) + slotOffset))) - ((temp_v1_13 >> 8) * (*((s32 *) (((char *) (&D_8009E814)) + slotOffset))));
      *((s32 *) (((char *) (&D_8009E80C)) + slotOffset)) = temp_v0_8;
      if (temp_v0_8 < 0)
      {
        *((s32 *) (((char *) (&D_8009E80C)) + slotOffset)) = 0;
      }
      temp_v1_14 = (*((s32 *) (((char *) (&D_8009E818)) + slotOffset))) - audioTickStep;
      *((s32 *) (((char *) (&D_8009E818)) + slotOffset)) = temp_v1_14;
      if (temp_v1_14 <= 0)
      {
        *((s32 *) (((char *) (&D_8009E818)) + slotOffset)) = 0;
        *((s32 *) (((char *) (&D_8009E80C)) + slotOffset)) = *((s32 *) (((char *) (&D_8009E810)) + slotOffset));
      }
    }
    voiceIdx += 1;
    slotOffset = voiceIdx * 0x28;
  }
  while (voiceIdx < 0x20);
  emptyAudioHookStub();
}


