#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 freeChannelHead;
extern u8 audioMaxVoiceCount;
extern u8 audioMaxVoicesA;
typedef struct { u8 previous; u8 next; u16 used; } SlotLinks;
typedef struct { u16 index; u16 pad; } IndexLink;
extern SlotLinks voiceSlotLinks[];
extern u8 groupFirstSlot[];
extern u16 activeGroupHead;
extern IndexLink groupNextLinks[];
extern u8 activeVoiceCountA;
extern u8 activeVoiceCountB;
extern char voiceFlags[];
extern char D_800DD2C0[];
extern char voiceMinStealPriority[];
extern u8 voiceInPoolAFlags[];
extern char voiceRecSoundId[];
extern u8 voiceInUseFlags[];
extern u8 freeChannelTail;
extern u8 voiceCheckActive;
extern SlotLinks channelRecs[];
extern u8 ringVoiceCount;

inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x1A0;
}

/* Picks a voice slot for soundId: reuses the oldest matching voice when over the limit, else takes a free one; returns -1 on failure. */
s32 allocVoiceSlot(s32 priority, s32 maxVoices, s32 soundId, s32 keepFlag)
{
  u32 used;
  u32 limit;
  u32 below;
  u8 strict;
  s32 count;
  s32 best;
  u32 pos;
  u16 cur;
  s32 idx;
  u16 head;
  u32 t1;
  u32 t2;
  s32 off;
  SlotLinks *link;
  s32 t;
  s32 u;

  if (voiceCheckActive == 0)
  {
  if (keepFlag & 0xFF)
  {
    used = activeVoiceCountA;
    limit = audioMaxVoicesA;
    below = used < limit;
  }
  else
  {
    used = activeVoiceCountB;
    limit = audioMaxVoiceCount;
    below = used < limit;
  }
  do
  {
    strict = 0;
  }
  while (0);
  if (below == 0)
  {
    strict = limit < ringVoiceCount;
  }
  count = 0;
  if ((maxVoices & 0xFF) < limit)
  {
    cur = activeGroupHead;
    best = -1;
    if ((cur & 0xFFFF) != 0xFFFF)
    {
      for (;;)
      {
        pos = cur & 0xFFFF;
        if (((priority & 0xFF) >= pos) & ((~best) == 0))
        {
          idx = *(groupFirstSlot + pos);
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(voiceInUseFlags + off) == 0)
              {
                if (*((u16 *) (voiceRecSoundId + off)) == (soundId & 0xFFFF))
                {
                  count += 1;
                  if ((strict == 0) || (*(voiceInPoolAFlags + off) == (keepFlag & 0xFF)))
                  {
                    if (!(*((u32 *) (voiceFlags + off)) & 2))
                    {
                      if ((best == -1) || (*((u32 *) (D_800DD2C0 + off)) < *((u32 *) (D_800DD2C0 + inline_fn(best)))))
                      {
                        best = idx;
                      }
                    }
                  }
                }
              }
              idx = voiceSlotLinks[idx].next;
          }
          cur = groupNextLinks[cur].index;
          if ((cur & 0xFFFF) != 0xFFFF)
          {
            continue;
          }
        }
        break;
      }
    }
    if (count < (maxVoices & 0xFF))
    {
      if ((cur & 0xFFFF) != 0xFFFF)
      {
        for (;;)
        {
          if (!(count < (maxVoices & 0xFF)))
          {
            goto commit;
          }
          idx = *(groupFirstSlot + (cur & 0xFFFF));
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(voiceInUseFlags + off) == 0)
              {
                count += *((u16 *) (voiceRecSoundId + off)) == (soundId & 0xFFFF);
              }
              idx = voiceSlotLinks[idx].next;
          }
          cur = groupNextLinks[cur].index;
          if (cur != 0xFFFF)
          {
            continue;
          }
          break;
        }
      }
      if (!(count < (maxVoices & 0xFF)))
      {
        goto commit;
      }
    }
    else
    {
      goto commit;
    }
  }
  best = -1;
  if ((freeChannelHead != 0xFF) & (!strict))
  {
    best = freeChannelHead;
    goto check;
  }
  head = activeGroupHead;
  t2 = priority & 0xFF;
  t1 = head & 0xFFFF;
  if (t2 < t1)
  {
    return -1;
  }
  cur = head;
  if (t1 != 0xFFFF)
  {
    for (;;)
    {
      t1 = cur & 0xFFFF;
      if (((priority & 0xFF) >= t1) & ((~best) == 0))
      {
        idx = *(groupFirstSlot + t1);
        while (idx != 0xFF)
        {
            t1 = idx * 0x1A0;
            do { if (*(voiceInUseFlags + t1) == 0)
            {
              if ((strict == 0) || (*(voiceInPoolAFlags + t1) == (keepFlag & 0xFF)))
              {
                if (!(*((u32 *) (voiceFlags + t1)) & 2))
                {
                  if ((best == -1) || (*((u32 *) (D_800DD2C0 + inline_fn(best))) > *((u32 *) (D_800DD2C0 + t1))))
                  {
                    best = idx;
                  }
                }
              }
            } } while (0);
            idx = voiceSlotLinks[idx].next;
        }
        cur = groupNextLinks[cur].index;
        if ((cur & 0xFFFF) != 0xFFFF)
        {
          continue;
        }
      }
      break;
    }
  }
  if (best == -1)
  {
    return -1;
  }
check:
  if (((u32) (priority & 0xFF)) < *((u8 *) (voiceMinStealPriority + inline_fn(best))))
  {
    return -1;
  }
commit:
  if (best != -1)
  {
  if (channelRecs[best].used == 1)
  {
    link = &channelRecs[best];
    idx = link->previous;
    if (idx != 0xFF)
    {
      channelRecs[idx].next = link->next;
    }
    else
    {
      freeChannelHead = link->next;
    }
    idx = link->next;
    if (idx != 0xFF)
    {
      channelRecs[idx].previous = link->previous;
    }
    if (best == freeChannelTail)
    {
      freeChannelTail = link->previous;
    }
    link->used = 0;
  }
  else
  {
    if (*(voiceInPoolAFlags + inline_fn(best)) != 0)
    {
      activeVoiceCountA -= 1;
    }
    else
    {
      activeVoiceCountB -= 1;
    }
  }
  if (keepFlag & 0xFF)
  {
    activeVoiceCountA += 1;
  }
  else
  {
    activeVoiceCountB += 1;
  }
  return best;
  }
  }
  return -1;
}

