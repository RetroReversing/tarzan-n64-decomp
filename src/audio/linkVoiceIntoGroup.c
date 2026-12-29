#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80045A04 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80243444 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to linkVoiceIntoGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x2e];
  u8 group;
  u8 pad2f[0x34];
  u8 slot;
} Entry;
typedef struct 
{
  u8 previous;
  u8 next;
  u16 used;
} SlotLinks;
typedef struct 
{
  u16 index;
  u16 pad;
} IndexLink;
extern SlotLinks voiceSlotLinks[];
extern u8 groupFirstSlot[];
extern u16 activeGroupHead;
extern IndexLink groupNextLinks[];
extern IndexLink groupPrevLinks[];
extern void voiceReleaseHandles(void *);
/* Moves a voice slot to the front of its group's list, adding the group to the sorted list of non-empty groups if needed. */
/* Moves a voice slot to the front of its group's list, adding the group to the sorted list of non-empty groups if needed. */ void linkVoiceIntoGroup(Entry *voice, s32 group)
{
  u32 slot = voice->slot;
  SlotLinks *slotLinks = &voiceSlotLinks[slot];
  u16 headGroupId;
  u16 newGroupId;
  u16 insertGroupId;
  u16 prevGroupId;
  u16 curGroupId;
  u8 oldFirstSlot;
  if (slotLinks->used == 1)
  {
    if (voice->group == ((u8) group))
    {
      return;
    }
    voiceReleaseHandles(voice);
  }
  slotLinks->used = 1;
  slotLinks->previous = 0xFF;
  oldFirstSlot = groupFirstSlot[(u8) group];
  slotLinks->next = oldFirstSlot;
  if (oldFirstSlot != 0xFF)
  {
    voiceSlotLinks[groupFirstSlot[(u8) group]].previous = slot;
  }
  else
  {
    headGroupId = activeGroupHead;
    if (headGroupId != 0xFFFF)
    {
      newGroupId = (u8) group;
      if (newGroupId >= headGroupId)
      {
curGroupId = headGroupId;
insertGroupId = newGroupId;
        for (;;)
        {
          if (insertGroupId >= curGroupId)
          {
            prevGroupId = curGroupId;
            curGroupId = groupNextLinks[curGroupId].index;
            if (curGroupId != 0xFFFF)
            {
              continue;
            }
          }
          break;
        }
        groupNextLinks[prevGroupId].index = insertGroupId;
        groupPrevLinks[(u8) group].index = prevGroupId;
        groupNextLinks[(u8) group].index = curGroupId;
        if (curGroupId != 0xFFFF)
        {
          groupPrevLinks[curGroupId].index = insertGroupId;
        }
      }
      else
      {
        groupNextLinks[(u8) group].index = headGroupId;
        groupPrevLinks[(u8) group].index = 0xFFFF;
        groupPrevLinks[headGroupId].index = newGroupId;
        activeGroupHead = newGroupId;
      }
    }
    else
    {
      groupNextLinks[(u8) group].index = 0xFFFF;
      groupPrevLinks[(u8) group].index = 0xFFFF;
      activeGroupHead = (u8) group;
    }
  }
  groupFirstSlot[(u8) group] = slot;
  voice->group = (u8) group;
}
