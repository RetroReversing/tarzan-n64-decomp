#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 soundVoiceSetVolume();
s32 soundVoiceSetPan();
s32 soundVoiceSetFx();
s32 soundVoiceSetPitch();
/* Starts a sound voice: converts float volume, pan, effect level and pitch to MIDI-style ranges and applies them to the voice. */ void soundVoiceStart(void *sound, f32 volume, f32 pan, s32 unused, f32 fxLevel, f32 pitch)
{
  s32 voiceHandle;
  u32 scaled, rawLevel;
  u8 volumeByte, panByte, fxByte;
  u32 spare0;
  u16 pitchWord;
  u32 spare1;
  voiceHandle = *(s32 *)((char *)sound + 0x34);
  if (*(s32 *)((char *)sound + 8) & 0x100000) {
    scaled = (u32)(*(f32 *)((char *)sound + 0x40) * volume * 127.0f);
    scaled &= 0xFF;
    volumeByte = scaled;
    if (scaled >= 0x80) goto cap;
  } else {
    rawLevel = (u32)(volume * 127.0f);
    rawLevel &= 0xFF;
    if (rawLevel < 0x80) volumeByte = rawLevel; else {
cap:
      volumeByte = 0x7F;
    }
  }
  soundVoiceSetVolume(voiceHandle, volumeByte);
  scaled = (u32)((pan + 1.0f) * 64.0f);
  scaled &= 0xFF;
  panByte = scaled;
  if (scaled >= 0x80) panByte = 0x7F;
  soundVoiceSetPan(voiceHandle, panByte);
  scaled = (u32)((1.0f - fxLevel) * 64.0f);
  scaled &= 0xFF;
  fxByte = scaled;
  if (scaled >= 0x80) fxByte = 0x7F;
  soundVoiceSetFx(voiceHandle, fxByte);
  rawLevel = (u32)(pitch * 8192.0f);
  if (rawLevel >= 0x4000) pitchWord = rawLevel = 0x3FFF; else pitchWord = rawLevel;
  soundVoiceSetPitch(voiceHandle, pitchWord);
}
