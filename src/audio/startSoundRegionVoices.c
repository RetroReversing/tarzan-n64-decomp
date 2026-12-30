#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003A028 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80239E58 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSoundRegionVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 retargetMatchingVoices(s32, s32, s32);
s32 getVoiceGroupEntry(s32, s32);
void *findSceneGroupByKey(u32, u16 *);
s32 allocSoundHandle(void *);
s32 startSoundVoice(u32, u16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_800DD2AC[];
extern u8 voiceNextHandle[];
extern u8 voicePoolHead[];
/* Starts one voice for each region of a sound whose key range contains the note, links the started voices into a chain, and returns the first voice handle or -1. */ /* Starts a voice for each region of a sound whose key range contains the note, chaining the started voices together; returns the first voice handle or -1. */ s32 startSoundRegionVoices(u32 soundId, u16 flags, u8 note, int velocity, u8 volumeOffset, u8 group, u8 subGroup, u16 arg7, u16 arg8, u8 arg9)
{
  u16 regionTotal;
  u8 voiceVolume;
  s32 panValue;
  s32 neg1;
  s32 neg2;
  s32 groupId;
  s32 subGroupId;
  s32 velocityByte;
  s32 newVoice;
  s32 lastVoice;
  s32 regionIndex;
  s32 firstVoice;
  s32 volumeByte;
  s32 voiceHandle;
  s32 voiceNote;
  s32 clampedVolume;
  s32 panByte;
  u16 regionFlags;
  u32 noteNum;
  u8 regionFlagsByte;
  void *groupRegions;
  s32 regionCount;
  s32 phaseKey;
  u8 regionVolume;
  s32 pan_ok;
  void *region;
  firstVoice = -1;
  neg1 = -1;
  neg2 = -1;
  groupRegions = findSceneGroupByKey(soundId >> 0x10, &regionTotal);
  if ((groupRegions != NULL) && ((regionIndex = 0, (s32) (regionCount = regionTotal) > 0)))
  {
    noteNum = note & 0x7F;
    groupId = group & 0xFF;
    subGroupId = subGroup & 0xFF;
    velocityByte = velocity & 0xFF;
    region = groupRegions;
    loop_3:
    if ((((*((u16 *) (((char *) region) + 0))) != 0xFFFF) && (noteNum >= ((u8) (*((u8 *) (((char *) region) + 2)))))) && (((u8) (*((u8 *) (((char *) region) + 3)))) >= noteNum))
    {
do {
      voiceNote = noteNum + (*((s8 *) (((char *) region) + 4)));
} while (0);
      voiceNote = (voiceNote < 0x80) ? (voiceNote & (((s32) (~voiceNote)) >> 0x1F)) : 0x7F;
do {
do {
      if (((groupId == 0xFF) || (!(getVoiceGroupEntry(groupId, subGroupId) & 0xFF))) || ((voiceHandle = retargetMatchingVoices(voiceNote & 0x7F, groupId, subGroupId), voiceHandle == neg1)))
      {
        voiceHandle = -1;
      }
} while (0);
} while (0);
      if (voiceHandle == neg2)
      {
        regionFlagsByte = *((u8 *) (((char *) region) + 8));
        volumeByte = 0x80;
        if (!(regionFlagsByte & 0x80))
        {
          volumeByte = regionFlagsByte - 0x40;
          volumeByte = volumeOffset + volumeByte;
          if (volumeByte >= 0)
          {
            clampedVolume = 0x7F;
            if (volumeByte < 0x80)
            {
              clampedVolume = volumeByte;
            }
          }
          else
          {
            clampedVolume = 0;
          }
          volumeByte = clampedVolume;
        }
        regionVolume = (*((u8 *) (((char *) region) + 5)));
do {
        voiceVolume = (velocityByte * regionVolume)/127;
        panValue = (soundId >> 8) & 0xFF;
        panValue += (*((s16 *) (((char *) region) + 6)));
        pan_ok = panValue < 0x100;
} while (0);
        if (pan_ok)
        {
          panByte = panValue & (((s32) (~panValue)) >> 0x1F);
        }
        else
        {
          panByte = 0xFF;
        }
        regionFlags = *((u16 *) (((char *) region) + 0));
        phaseKey = soundId & 0xFF;
        phaseKey |= panByte << 8;
        phaseKey |= regionFlags << 0x10;
        if (!(regionFlags & 0xC000))
        {
          if (firstVoice == neg1)
          {
            lastVoice = startSoundVoice(phaseKey, flags, (voiceNote | (note & 0x80)) & 0xFF, voiceVolume, volumeByte & 0xFF, groupId, subGroupId, (s32) arg7, (s32) arg8, 0, (s32) arg9);
do {
            if (lastVoice != firstVoice)
            {
              firstVoice = allocSoundHandle(((lastVoice & 0xFF) * 0x1A0) + voicePoolHead);
            }
} while (0);
          }
          else
          {
do {
            newVoice = startSoundVoice(phaseKey, flags, (voiceNote | (note & 0x80)) & 0xFF, voiceVolume, volumeByte & 0xFF, groupId, subGroupId, (s32) arg7, (s32) arg8, 0, (s32) arg9);
} while (0);
do {
            if (newVoice != neg1)
            {
do {
              *((s32 *) (voiceNextHandle + ((lastVoice & 0xFF) * 0x1A0))) = newVoice;
              *((s32 *) (voiceNextHandle + 4 + ((newVoice & 0xFF) * 0x1A0))) = lastVoice;
              lastVoice = newVoice;
} while (0);
            }
} while (0);
          }
        }
        goto block_29;
      }
    }
    else
    {
      block_29:
do {
do {
      regionIndex += 1;

      region += 0xC;
      if (regionIndex >= ((s32) regionTotal))
      {
        goto block_30;
      }
      goto loop_3;
} while (0);
} while (0);
    }

  }
  else
  {
    block_30:
do {
    voiceHandle = firstVoice;
} while (0);

  }
  return voiceHandle;
}



