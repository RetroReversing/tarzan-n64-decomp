#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern void *attachActorDataBlock(s32, s32);
extern s16 encodeObjectRef(s32);
extern s32 cameraState;
/* If source has a non-zero ref at +0x18, attaches a data block with its position and camera state, and returns it (or NULL). */ void *createCameraDataBlock(void *source)
{
  s32 refId;
  s32 ownerTag;
  s32 posX;
  s32 posY;
  s32 posZ;
  void *block;
  refId = *((s32 *) (((u8 *) source) + 0x18));
  ownerTag = *((s32 *) (((u8 *) source) - 4));
  block = 0;
  if (refId != 0)
  {
    block = attachActorDataBlock(ownerTag, 1);
    if (block != 0)
    {
      posX = *((s32 *) (((u8 *) source) + 0xC));
      posY = *((s32 *) (((u8 *) source) + 0x10));
      posZ = *((s32 *) (((u8 *) source) + 0x14));
 do { *((s32 *) (((u8 *) block) + 0x14)) = posX; } while (0);
      *((s32 *) (((u8 *) block) + 0x18)) = posY;
      *((s32 *) (((u8 *) block) + 0x1C)) = posZ;
      *((s16 *) (((u8 *) block) + 0xE)) = 0;
      *((s32 *) (((u8 *) block) + 0x10)) = cameraState;
      *((s16 *) (((u8 *) block) + 0xC)) = encodeObjectRef(refId);
    }
  }
  return block;
}

