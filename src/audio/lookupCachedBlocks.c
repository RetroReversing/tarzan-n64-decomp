#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct CacheBlock
{
  struct CacheBlock *prev;
  struct CacheBlock *next;
  s32 addr;
  s32 tag;
  s32 len;
  u32 data;
} CacheBlock;
typedef struct CacheLookupResult
{
  s32 data0;
  s32 data1;
  s16 len0;
  s16 len1;
} CacheLookupResult;
typedef struct CacheLoadEntry
{
  s32 length;
  s32 addr;
  s32 data;
} CacheLoadEntry;
s32 func_80060F10();
extern CacheBlock *audioCacheLruTail;
extern CacheBlock *audioCacheMruHead;
extern CacheBlock *audioFreeBlockHead;
extern CacheLoadEntry *audioBufferPtr;
extern u16 audioCacheEntryCount;
extern s32 audioCacheLogCursor;
extern s32 audioLogPos;
/* Looks up an address range in the 0x600-byte block LRU cache, loading missing blocks; outputs up to two (data, length) pieces ordered by address. */
void lookupCachedBlocks(CacheLookupResult *out, u32 addr, s32 length, s32 tag)
{
  u32 pieces[3][2];
  u32 endAddr;
  u32 minAddr;
  CacheBlock *block;
  CacheBlock *nextBlock;
  u32 blockAddr;
  u32 blockLen;
  s32 pieceCount;
  s32 blockSize;
  u32 alignPad;
  CacheBlock *freeBlock;
  u32 blockStart;
  s32 tmpList;

  block = audioCacheMruHead;
  endAddr = addr + length;
  minAddr = addr - 0x600;
  pieceCount = 0;
  if (block != NULL)
  {
    blockSize = 0x600;
    do
    {
      nextBlock = block->next;
      if (block->tag == tag && (blockAddr = block->addr) < endAddr && minAddr < blockAddr)
      {
        blockLen = block->len;
        if (blockLen != blockSize && blockAddr + blockLen < addr + length)
        {
          alignPad = addr + length;
          if (alignPad >= blockAddr + 0x600)
            alignPad = blockSize - blockLen;
          else
            alignPad = ((alignPad - (blockAddr + blockLen)) + 0xFF) & ~0xFF;
          audioLogPos += 0xC;
          audioCacheLogCursor = func_80060F10(audioCacheLogCursor, audioLogPos);
          audioBufferPtr[audioCacheEntryCount].addr = block->addr + block->len;
          audioBufferPtr[audioCacheEntryCount].length = alignPad;
          audioBufferPtr[audioCacheEntryCount].data = block->data + block->len;
          audioCacheEntryCount++;
          block->len += alignPad;
        }
        if (block != audioCacheMruHead)
        {
          if (block->prev != NULL)
            block->prev->next = block->next;
          if (block->next != NULL)
            block->next->prev = block->prev;
          else
            audioCacheLruTail = block->prev;
          audioCacheMruHead->prev = block;
          block->next = audioCacheMruHead;
          audioCacheMruHead = block;
          block->prev = NULL;
        }
        blockStart = block->addr;
        if (addr < blockStart)
        {
          s32 n;
          pieces[0][(u16) pieceCount] = block->data;
          pieces[2][(u16) pieceCount] = block->addr;
          n = length - (block->addr - addr);
          pieces[1][(u16) pieceCount] = n;
          pieceCount++;
          length -= n;
        }
        else if (blockStart + block->len < addr + length)
        {
          u32 n;
          pieces[0][(u16) pieceCount] = block->data + (addr - blockStart);
          pieces[2][(u16) pieceCount] = addr;
          n = block->addr + block->len - addr;
          pieces[1][(u16) pieceCount] = n;
          pieceCount++;
          length -= n;
          addr = block->addr + block->len;
        }
        else
        {
          pieces[0][(u16) pieceCount] = block->data + (addr - blockStart);
          pieces[1][(u16) pieceCount] = length;
          length = 0;
          pieces[2][(u16) pieceCount] = addr;
          pieceCount++;
          break;
        }
      }
      block = nextBlock;
    }
    while (block != NULL);
  }
  if (length != 0)
  {
    alignPad = (addr - tag) % 0x600;
    do
    {
      if (audioFreeBlockHead != NULL)
      {
        freeBlock = audioFreeBlockHead;
        audioFreeBlockHead = freeBlock->prev;
        if (audioFreeBlockHead != NULL)
          audioFreeBlockHead->next = NULL;
        if (audioCacheMruHead == NULL)
        {
          freeBlock->prev = audioCacheLruTail;
          if (audioCacheLruTail != NULL)
            audioCacheLruTail->next = freeBlock;
          audioCacheLruTail = freeBlock;
        }
        else
        {
          freeBlock->prev = NULL;
          freeBlock->next = audioCacheMruHead;
          audioCacheMruHead->prev = freeBlock;
        }
        audioCacheMruHead = freeBlock;
        block = freeBlock;
      }
      else
      {
        CacheBlock *head;
        CacheBlock *prev;
        freeBlock = audioCacheLruTail;
        freeBlock->prev->next = NULL;
        prev = freeBlock->prev;
        head = audioCacheMruHead;
        block = freeBlock;
        audioCacheMruHead = block;
        head->prev = block;
        block->next = head;
        block->prev = NULL;
        audioCacheLruTail = prev;
      }
      block->addr = addr - alignPad;
      block->tag = tag;
      if (length + alignPad > 0x600)
      {
        u32 n;
        u32 m;
        block->len = 0x600;
        audioLogPos += 0xC;
        audioCacheLogCursor = func_80060F10(audioCacheLogCursor, audioLogPos);
        audioBufferPtr[audioCacheEntryCount].addr = block->addr;
        audioBufferPtr[audioCacheEntryCount].length = 0x600;
        audioBufferPtr[audioCacheEntryCount].data = block->data;
        audioCacheEntryCount++;
        pieces[0][(u16) pieceCount] = block->data + alignPad;
        pieces[2][(u16) pieceCount] = block->addr + alignPad;
        pieces[1][(u16) pieceCount] = 0x600 - alignPad;
        pieceCount++;
        n = length - 0x600;
        length = n + alignPad;
        m = alignPad - 0x600;
        addr -= m;
      }
      else
      {
        block->len = (length + alignPad + 0xFF) & ~0xFF;
        audioLogPos += 0xC;
        tmpList = func_80060F10(audioCacheLogCursor, audioLogPos);
        audioBufferPtr[audioCacheEntryCount].addr = block->addr;
        audioBufferPtr[audioCacheEntryCount].length = block->len;
        audioBufferPtr[audioCacheEntryCount].data = block->data;
        audioCacheLogCursor = tmpList;
        pieces[0][(u16) pieceCount] = block->data + alignPad;
        pieces[2][(u16) pieceCount] = block->addr + alignPad;
        audioCacheEntryCount++;
        pieces[1][(u16) pieceCount] = length;
        length = 0;
        pieceCount++;
      }
      alignPad = 0;
    }
    while (length != 0);
  }
  if ((pieceCount & 0xFFFF) == 1)
  {
    out->data0 = pieces[0][0];
    out->len0 = pieces[1][0];
    out->len1 = 0;
    return;
  }
  if (pieces[2][0] < pieces[2][1])
  {
    out->data0 = pieces[0][0];
    out->data1 = pieces[0][1];
    out->len0 = pieces[1][0];
    out->len1 = pieces[1][1];
    return;
  }
  out->data0 = pieces[0][1];
  out->data1 = pieces[0][0];
  out->len0 = pieces[1][1];
  out->len1 = pieces[1][0];
}

