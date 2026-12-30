#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80091654 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void setSoundVoiceVolume(u8, u16, u8, u8, s32);
extern unsigned char sSoundEntities[];
extern unsigned char D_8006BB4C[];
extern unsigned char sSoundSlotInUse[];
extern unsigned char D_8006C5E8[];
extern unsigned char sSoundSlotSoundId[];
extern unsigned char D_8006C612[];
extern unsigned char D_8006C614[];

/* Finds the sound slot whose key matches `key` (bit 31 is a flag, not part of the key). With
 * bit 31 clear it refreshes that slot's voice volumes. With it set, `mode` (low 4 bits) picks a
 * field to update on the slot. */
void updateSoundSlot(s32 value, s32 param, s32 key, s32 mode)
{
  s32 keyNoFlag;
  s32 __repair_phase_var_v0;
  s32 __repair_phase_temp_a3;
  s32 originalKey = key;
  s32 var_v0;
  s32 __repair_phase_temp_a2_2;
  s8 flags;
  u32 slotIndex;
  u8 curByte;
  void *cursorEnd;
  s32 scanOffset;
  slotIndex = 0;
  keyNoFlag = key & 0x7FFFFFFF;
  scanOffset = 0;
  do
  {
    if ((sSoundSlotInUse[scanOffset] == 0) && ((*((s32 *) (sSoundEntities + scanOffset))) == keyNoFlag))
    {
      key = slotIndex | (key & 0x80000000);
      goto found;
    }
    slotIndex++;
    scanOffset += 0xFF8;
  }
  while (slotIndex < 8U);
  key = -1;
  found:
  if (key != (-1))
  {
    u32 firstSound = value & 0xFF;
    if (key >= 0)
    {
      unsigned char *cursor;
      slotIndex = (u32)key << 9;
      slotIndex -= key;
      slotIndex <<= 3;
      setSoundVoiceVolume(firstSound, param & 0xFFFF, *(D_8006C5E8 + slotIndex), mode & 0xFF, originalKey);
      do
      {
 do { __repair_phase_temp_a2_2 = slotIndex; cursor = D_8006BB4C + __repair_phase_temp_a2_2; } while (0);
        cursorEnd = (void *) (cursor + 0x40);
      }
      while (0);
      do
      {
        curByte = *cursor;
        if (curByte != (*(D_8006C5E8 + __repair_phase_temp_a2_2)))
        {
          setSoundVoiceVolume(value & 0xFF, param & 0xFFFF, curByte, 0, 0);
        }
        cursor += 1;
      }
      while (((u32) cursor) < ((u32) cursorEnd));
    }
    else
    {
      key = key & 0x7FFFFFFF;
      __repair_phase_temp_a3 = mode & 0xF;
      switch (__repair_phase_temp_a3)
      {
        case 0:
          *(sSoundSlotSoundId + (key * 0xFF8)) = value;
          return;

        case 1:
          *((s32 *) (D_8006C614 + (key * 0xFF8))) = 0;
          return;

        case 2:
          var_v0 = key * 0xFF8;
          *(sSoundSlotSoundId + var_v0) = value;
          flags = (*(D_8006C612 + var_v0)) | 8;
          *(D_8006C612 + var_v0) = flags;
          break;

        case 3:
          __repair_phase_var_v0 = key * 0xFF8;
          *(sSoundSlotSoundId + __repair_phase_var_v0) = value;
          flags = (*(D_8006C612 + __repair_phase_var_v0)) | 0x80;
          *(D_8006C612 + __repair_phase_var_v0) = flags;
          break;

      }

    }
  }

}

