#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8003FE8C in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSceneGroupSound in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSceneGroupSound in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 sceneGroupsReady;
extern s16 sceneGroupDepth;
extern char *sceneGroupStack[];
void workerLockAcquire(void);
void workerLockRelease(void);
s32 allocSoundEntity();
/* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found. */ /* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found. */ s32 startSceneGroupSound(u16 groupId, u16 entryId, s32 param2, s32 param3, u8 skipLock)
{
  s32 stackIndex;
  s32 result;
  char *group;
  char *soundTableA;
  char *soundTableB;
  char *entry;
  u16 entryIdHere;
  if (sceneGroupsReady)
  {
    {
      for (stackIndex = 0; stackIndex < sceneGroupDepth; stackIndex++)
      {
        group = *((char **) (((char *) sceneGroupStack) + (stackIndex << 2)));
        if ((*((u16 *) (group + 4))) == groupId)
        {
          if (*((u16 *) (group + 6)))
          {
            return -1;
          }
          entry = group + ((*((s32 *) (group + 0x24))) + 8);
          entryIdHere = *((u16 *) entry);
          soundTableA = group + ((*((s32 *) (group + 0x1c))) + 8);
          soundTableB = group + ((*((s32 *) (group + 0x20))) + 8);
          while (entryIdHere != 0xffff)
          {
            if (entryIdHere == entryId)
            {
if (skipLock) { result = allocSoundEntity(soundTableA, soundTableB, entry, param2, param3); } else { workerLockAcquire(); result = allocSoundEntity(soundTableA, soundTableB, entry, param2, param3); workerLockRelease(); } return result;
            }
            entry += 0x84;
            entryIdHere = *((u16 *) entry);
          }

          return -1;
        }
      }

    }
  }
  return -1;
}

