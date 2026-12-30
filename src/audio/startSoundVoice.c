#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80049310 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80246D50 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startVoice in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 audioVoiceIsActive(s32);
s32 resetAudioSlot(s32, s32);
s32 lookupSortedEntry(u32 arg0);
void voiceListRemove(void *);
s32 allocSoundHandle(void *);
void linkVoiceIntoGroup(void *, s32);
s32 allocVoiceSlot(s32, s32, s32, u32);
extern u8 voicePoolHead[];
inline static int inline_fn(unsigned char arg0)
{
  return arg0 & 0xFF;
}

inline static int inline_fn2(s32 arg0)
{
  return arg0 & 0xFF;
}

/* Allocates a voice slot for a sound, initialises it from the sound data and parameters, and returns the voice id (or starts it immediately when playNow is set); returns -1 on failure. */ /* Allocates a voice slot, initialises it from the sound data and parameters, and returns the voice id (or starts it immediately when playNow is set); returns -1 on failure. */ s32 startSoundVoice(u32 arg0_in, s32 arg1_in, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8, u8 playNow, u8 arg10)
{
  s32 arg1;
  u32 arg0;
  u32 bankShifted;
  unsigned char lowByte;
  s32 sampleData;
  u8 volume;
  s32 var_v0;
  u32 bank;
  unsigned char prio;
  s32 slot;
  u8 *voice;
  s16 temp_v0_3;
  arg1 = arg1_in;
  arg0 = arg0_in;
  lowByte = arg0_in;
  volume = arg2;
  prio = (arg0 >> 1) >> 7;
  bank = arg0 >> 0x10;
  sampleData = lookupSortedEntry(bank);
  if (sampleData != 0)
  {
    {
      {
        slot = allocVoiceSlot(inline_fn(prio), inline_fn(lowByte), arg1 & 0xFFFF, ((u32) inline_fn(volume)) >> 7);
        if (slot != (-1))
        {
          voice = voicePoolHead + (slot * 0x1A0);
          voiceListRemove(voice);
          *((s32 *) (voice + 0x24)) = ((*((s32 *) (voice + 0x24))) & 0x10) | 2;
          if (audioVoiceIsActive(slot) & 0xFF)
          {
            *((s32 *) (voice + 0x24)) = (*((s32 *) (voice + 0x24))) | 1;
          }
          *((s32 *) (voice + 0x9C)) = 0;
          if (arg2 & 0x80)
          {
            volume = arg2 & 0x7F;
            *((s8 *) (voice + 0x4C)) = 1;
            resetAudioSlot(slot & 0xFF, 0xFF);
            *((u8 *) (voice + 0x54)) = slot;
            *((u8 *) (voice + 0x55)) = 0xFF;
          }
          else
          {
            *((s8 *) (voice + 0x4C)) = 0;
            *((u8 *) (voice + 0x54)) = arg5;
            *((u8 *) (voice + 0x55)) = arg6;
          }
          *((s32 *) (voice + 0x28)) = 0x75300000;
          *((s16 *) (voice + 0x64)) = bank;
          *((s16 *) (voice + 0xBA)) = arg1;
          *((s16 *) (voice + 0x2C)) = 0x400;
          { *((s32 *) (voice + 0)) = sampleData; }
          *((s32 *) (voice + 4)) = sampleData + (arg7 * 8);
          ;
bankShifted = bank << 0x10;
*((s16 *) (voice + 0x4E)) = volume;
*((s16 *) (voice + 0x50)) = volume;
*((s8 *) (voice + 0xC0)) = 0;
*((u8 *) (voice + 0x52)) = arg3;
*((u8 *) (voice + 0x53)) = arg4;
*((u8 *) (voice + 0x56)) = inline_fn(arg8);
*((s32 *) (voice + 0x10)) = -1;
*((s32 *) (voice + 0x14)) = -1;
*((s32 *) (voice + 8)) = 0;
*((u8 *) (voice + 0xBF)) = arg10;
          *((s32 *) (voice + 0x60)) = (bankShifted | (inline_fn(volume) << 8)) | slot;
          {
            linkVoiceIntoGroup(voice, inline_fn(prio));
          }
          if (playNow != 0)
          {
            if (1)
            {
              return allocSoundHandle(voice);
            }
          }
          return *((s32 *) (voice + 0x60));
        }
      }
    }
  }
  return -1;
}



