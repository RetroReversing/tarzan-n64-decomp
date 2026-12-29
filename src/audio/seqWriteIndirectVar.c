#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 storeMidiControllerValue(s32, u8, u8, s32);
inline static int bitAnd(s32 a, int b)
{
  return a & b;
}

/* Writes a value to the MIDI controller named by a track's indirect variable: maps the controller id,
 * clamps the value to 0..0x3FFF, and stores it when the track has a bank set. */
void seqWriteIndirectVar(void *track, s32 controller, s32 value)
{
  s16 clampedValue;
  s32 controllerByte;
  s32 mappedController;
  s32 mappedByte;
  u8 bank;
  {
    s32 rawValue = value;
    s32 value16;
    if (mappedController)
    {
      value = (s32) (((u32) value) << 16);
      value16 = value >> 16;
    }
    else
    {
      value = (s32) (((u32) value) << 16);
      value16 = value >> 16;
    }
    if (value16 >= 0)
    {
      value = rawValue;
      if (value16 >= 0x4000)
      {
        value = 0x3FFF;
      }
    }
    else
    {
      value = 0;
    }
    clampedValue = value;
  }
  controllerByte = bitAnd(controller, 0xFF);
  mappedController = controller;
  switch (controllerByte)
  {
    case 0x80:
      mappedController = 0x80;
      break;

    case 0x81:
      mappedController = 0x82;
      break;

    case 0x82:
      mappedController = 0xA0;
      break;

    case 0x83:
      mappedController = 0xA1;
      break;

    case 0x84:
      mappedController = 0x83;
      break;

    case 0x85:
      mappedController = 0x84;
      break;

  }

  if ((bitAnd((int) mappedController, 0xFF) >= 0xA2) || ((mappedByte = mappedController & 0xFF) < 0xA0))
  {
    bank = *((u8 *) (((char *) track) + 0x4A));
    if (bank != 0xFF)
    {
      storeMidiControllerValue(controller & 0xFF, bank, *((u8 *) (((char *) track) + 0x4B)), bitAnd(clampedValue, 0xFFFF));
    }
  }
}
