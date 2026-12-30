#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 probeSurfaceHeight(void *, void *, s32);
s32 getSegmentEntries(void *, void **);
extern void *activeActorList;
extern s32 playerNode;
extern void *playerAnchorNode;
extern s32 playerEventFlags;
extern u16 D_8019226E;
extern void *linkedNode;
/* Scans every active actor's segment entries for flagged entries and returns the signed distance-to-player of the closest one, recording its node and flags in the player event state. */ s32 findNearestLinkedNode(s32 startDist)
{
  void *entry;
  s32 temp_a0;
  s32 count;
  s32 dist;
  s32 i;
  s32 bestDist;
  s32 bestFlags;
  s32 d1;
  s32 d2;
  void *node;
  void *actor;
  bestDist = startDist;
  linkedNode = NULL;
  playerEventFlags = (s32) D_8019226E;
  bestFlags = 0;
  actor = activeActorList;
  if (actor != NULL)
  {
    do
    {
      node = *((void **) (((u8 *) actor) + 0x38));
      if (node != NULL)
      {
        do
        {
          count = getSegmentEntries(node, &entry);
          if (count != 0)
          {
            for (i = 0; i < count; i++)
            {
              if ((*((s32 *) (((u8 *) entry) + 0xC))) & 0x10)
              {
                dist = probeSurfaceHeight(entry, node, playerNode);
                if (dist != ((s32) 0x80000000))
                {
                  dist = dist - (*((s32 *) (((u8 *) playerAnchorNode) + 0xC)));
                  d1 = (dist >= 0) ? (dist) : (-dist);
                  d2 = (!(bestDist < 0)) ? (bestDist) : (-bestDist);
                  if (d1 < d2)
                  {
                    bestDist = dist;
                    linkedNode = node;
                    bestFlags = *((s32 *) (((u8 *) entry) + 0xC));
                  }
                }
              }
              entry = ((u8 *) entry) + 0x10;
            }

          }
          node = *((void **) (((u8 *) node) + 0x34));
        }
        while (node != NULL);
      }
      actor = *((void **) (((u8 *) actor) + 0x20));
    }
    while (actor != NULL);
  }
  playerEventFlags |= bestFlags << 0x10;
  return bestDist;
}


