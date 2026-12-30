#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80055D58 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osRepairPackId in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct S_osPfsInitPak_arg1
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  u8 unk_0C[0x40];
  s32 unk_4C;
  s32 unk_50;
  s32 unk_54;
  s32 unk_58;
  s32 unk_5C;
  s32 unk_60;
  u8 unk_64;
  u8 unk_65;
} S_osPfsInitPak_arg1;
s32 __osPfsSelectBank(void *, s32);
u32 osGetCount(void);
s32 __osContRamRead(s32, s32, s32, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
static inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

/* Repairs a controller pak's ID block for the bank at pfs. Searches banks for a
 * free slot (0x80 marks it used, the 0x20-byte block is written inverted and
 * read back to verify), then rebuilds the block from the source record at src
 * and writes it four times to the key slots 1, 3, 4 and 6. dst receives the
 * block. Returns 0 on success or an error code. */
/* Rebuilds the controller pak ID block for a free bank and writes it to the key slots, then verifies it by reading back. */ /* Writes a controller pak ID block for a bank: finds a free bank, rebuilds the 0x20-byte ID block from src, writes it to key slots, and verifies it */ s32 __osRepairPackId(S_osPfsInitPak_arg1 *pfs, void *src, void *dst)
{
  u8 idBlock[0x20];
  u8 verifyBlock[0x20];
  u8 *sumEndPtr;
  u16 srcByte;
  s32 bankIdx;
  s32 i;
  s32 ret;
  s16 slotKeys[4];
  *((s32 *) dst) = -1;
  *(((s32 *) dst) - -1) = osGetCount();
  {
    s32 w0;
    s32 w1;
    w0 = ((s32 *) src)[2];
    w1 = ((s32 *) src)[3];
    ((s32 *) dst)[2] = w0;
    ((s32 *) dst)[3] = w1;
    w0 = ((s32 *) src)[4];
    w1 = ((s32 *) src)[5];
    ((s32 *) dst)[4] = w0;
    ((s32 *) dst)[5] = w1;
  }
  bankIdx = 0;
  if (pfs->unk_65 && (ret = __osPfsSelectBank(pfs, 0)))
  {
    return ret;
  }
  do
  {
    if (ret = __osPfsSelectBank(pfs, bankIdx & 0xFF))
    {
      return ret;
    }
    if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
    {
      return ret;
    }
    idBlock[0] = (u8) (bankIdx | 0x80);
    for (i = 1; i < 0x20; i++)
    {
      idBlock[i] = (u8) (~idBlock[i]);
    }

    if (ret = __osContRamWrite(pfs->unk_04, pfs->unk_08, 0, idBlock, 0))
    {
      return ret;
    }
    if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, verifyBlock))
    {
      return ret;
    }
    i = 0;
    while (i < 0x20)
    {
      if (verifyBlock[i] != idBlock[i])
      {
        break;
      }
      i++;
    }

    if (i != 0x20)
    {
      break;
    }
      if (bankIdx > 0)
      {
        if (ret = __osPfsSelectBank(pfs, 0))
        {
          return ret;
        }
        if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
        {
          return ret;
        }
        if (idBlock[0] != 0x80)
        {
          break;
        }
      }
      bankIdx++;
    if (bankIdx >= 0x3E)
    {
      break;
    }
  }
  while (1);
  if (pfs->unk_65 && (ret = __osPfsSelectBank(pfs, 0)))
  {
    return ret;
  }
  {
    u16 checksum;
    u16 bankFlags;
    u16 *srcCursor;
    u16 *sumLo;
    u16 *sumHi;
    u16 *sumEndSlot;
    u16 word;
    u16 accum;
    checksum = ((u16 *) src)[0xC];
    sumHi = (u16 *) (((u8 *) dst) + 0x1E);
    srcCursor = (u16 *) dst;
    bankFlags = (u16) (bankIdx > 0);
    ((u8 *) dst)[0x1A] = (u8) bankIdx;
    checksum = (u16) (checksum & 0xFFFE);
    bankFlags = (u16) (bankFlags | checksum);
    ((u16 *) dst)[0xC] = bankFlags;
    srcByte = (u16) ((u8 *) src)[0x1B];
    checksum = srcByte;
    sumLo = (u16 *) (((u8 *) dst) + 0x1C);
    sumEndSlot = sumLo;
    *((u16 *) (((u8 *) dst) + 0x1E)) = 0;
    *sumLo = 0;
    ((u8 *) dst)[0x1B] = (u8) checksum;
    sumEndPtr = (u8 *) sumEndSlot;
    do
    {
      word = inline_fn(srcCursor);
      accum = inline_fn(sumLo);
      accum += word;
      *sumLo = accum;
      accum = inline_fn(sumHi);
      srcCursor = (u16 *) (((u8 *) srcCursor) + 2);
      accum += (u16) (~word);
      *sumHi = accum;
    }
    while (((u8 *) srcCursor) < sumEndPtr);
  }
  slotKeys[0] = 1;
  slotKeys[1] = 3;
  slotKeys[2] = 4;
  slotKeys[3] = 6;
  for (i = 0; i < 4; i++)
  {
    if (ret = __osContRamWrite(pfs->unk_04, pfs->unk_08, (u16) slotKeys[i], (u8 *) dst, 1))
    {
      return ret;
    }
  }

  if (ret = __osContRamRead(pfs->unk_04, pfs->unk_08, 1, idBlock))
  {
    return ret;
  }
  for (i = 0; i < 0x20; i++)
  {
    if (idBlock[i] != ((u8 *) dst)[i])
    {
      return 11;
    }
  }

  return 0;
}

