#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to startVoiceParamRamp in GAUNTLET LEGENDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E2B0C in NBA SHOWTIME (local match library) (matched), with its names changed by decompdecomp */
/* identical to startVoiceParamRamp in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80245134 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* identical to startVoiceParamRamp in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x24];
  s32 f24;
  u8 pad28[8];
  s32 f30;
  u8 pad34[0x50];
  s32 f84;
  s32 f88;
  u8 pad8C[0x28];
  s32 fB4;
} VoiceA804;
typedef struct 
{
  u32 w0;
  u16 h4;
  u8 b6;
  u8 b7;
} NoteA804;
void clipIndexToFixed(s32 *);
void scaleClipIndexByVoice(s32 *, VoiceA804 *);
s32 fixedToTickCount(s32);
u8 *lookupRefEntryData(u16);
/* Starts a ramp of a voice parameter from startValue toward a target level (mapped through a curve table when the note selects one), spread over the note's tick count. */ /* Starts a ramp of a voice parameter from startValue toward a target level (mapped through a curve table when the note selects one), spread over the note's tick count. */ s32 startVoiceParamRamp(VoiceA804 *voice, NoteA804 *note, s32 startValue)
{
  s32 rampTicks;
  u32 targetLevel;
  u32 rampEndLevel;
  u8 *curveData;
  u32 curveIndex;
  u32 noteWord;
  u32 curveFrac;
  u16 curveId;
  u8 *curvePoint;
  s32 unused[4];

  voice->fB4 = note->h4;
  if ((*(u32 *) &note->h4 >> 8) & 1)
  {
    clipIndexToFixed(&voice->fB4);
  }
  else
  {
    scaleClipIndexByVoice(&voice->fB4, voice);
  }
  rampTicks = fixedToTickCount(voice->fB4);
  if (rampTicks == 0)
  {
    rampTicks = 1;
  }
  targetLevel = (u32) (voice->f30 * ((u8 *) note)[2]) >> 7;
  {
    u32 noteHi = ((u8 *) note)[1];
    noteHi <<= 16;
    targetLevel += noteHi;
  }
  noteWord = note->w0;
  if (targetLevel > 0x7F0000)
  {
    targetLevel = 0x7F0000;
  }
  curveId = note->b7;
  curveId |= (noteWord >> 24) << 8;
  rampEndLevel = targetLevel;
  if (curveId != 0)
  {
    curveData = lookupRefEntryData(curveId);
    if (curveData != NULL)
    {
      curveIndex = targetLevel >> 16;
      curveFrac = targetLevel & 0xFFFF;
      if (curveIndex < 0x7F)
      {
        curvePoint = (u8 *) (curveIndex + (s32) curveData);
        {
          u32 curveDelta;
          curveDelta = (curvePoint[1] - curvePoint[0]) * curveFrac;
          rampEndLevel = (curvePoint[0] << 16) + curveDelta;
        }
      }
      else
      {
        rampEndLevel = curveData[curveIndex] << 16;
      }
    }
  }
  targetLevel = rampEndLevel;
  voice->f88 = targetLevel;
  voice->f30 = startValue;
  voice->f24 |= 0x20000;
  voice->f84 = (s32) (targetLevel - startValue) / rampTicks;
  return 0;
}

