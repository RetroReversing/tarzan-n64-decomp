#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 updateSoundSlots();
s32 __osDisableInt();
s32 __osRestoreInt(s32);
s32 mixAudioBuffer(s32, s32);
s32 latchAudioVoiceTimes(u16 *);
s32 waitWorkerLockMesgQueue();
s32 signalWorkerLockMesgQueue();
s32 updateAudioTempoRate();
s32 updateSequencePlayers();
s32 updateRingVoices();
s32 osWritebackDCache(s16 *, s32, u16);
s32 osRecvMesg(s32 *, s32, s32);
s32 osYieldThread();
s32 updateVoiceRingBuffers();
extern s32 D_80047740;
extern s32 D_80048AD0;
extern s32 D_80063650;
extern s32 D_80083040;
extern s32 D_80083044;
extern s32 *D_80083048;
extern s32 D_8008304C;
extern s32 *D_80083050;
extern s32 D_80083054;
extern s32 *D_80083058;
extern s32 D_8008305C;
extern s16 *D_80083070;
extern s32 D_80083074;
extern s32 seqTickCounter;
extern s32 seqTickPeriod;
extern s32 D_800832E8;
extern s16 *audioFrameBase;
extern u16 *audioFrameIdx;
extern s32 D_80083318;
extern u16 audioMixedIndex;
extern s32 (*systemVtable)(s32 *);
extern s32 (*audioWorkerCallback)(s16 *, u8);
extern s32 (*D_80085FE0)(s32, u16, s32 *);
extern s32 D_800A65A4;
extern s32 D_800A65B0;
extern s32 D_800DD140;
extern s32 (*audioPreFrameHook)();
extern s32 D_800DD1A8;
extern s32 (*audioMixHook)(s32);
extern s32 func_80047670;
extern u16 audioRingCount;
extern volatile u8 audioRingIndex;
extern s32 audioBufferRing;
extern u8 sceneGroupsReady;
extern s32 audioMixBufA;
extern u16 audioFrameCount;
extern void *D_8008333C;
extern s32 audioBufferPtr;
extern u16 D_800A5510;
extern u8 D_800832D6;
extern u16 D_8008335A;
extern u8 audioBufferReady;
extern u8 audioTaskPending;
typedef struct { s16 first; } MixHead;
inline static s32 inline_fn2()
{
  return (s32) (&func_80047670);
}

inline static u16 inline_fn23(u32 arg0)
{
  return (u16) arg0;
}

/* Per-frame audio update: mixes pending audio buffers, builds and submits the RSP audio task. */
void updateAudioFrame(void)
{
  s16 *nextCmdBuf;
  s16 *curCmdBuf;
  s16 *mixBuf;
  s32 savedIntState;
  s32 mixOffset;
  s32 unitsMixed;
  s32 nextCursor;
  s32 prevOffset;
  u16 *curCountPtr;
  u16 taskCount;
  u16 targetIndex;
  u16 oldValue;
  u32 bufferIndex;
  u32 targetIndex32;
  u32 pendingCallback;
  u32 startIndex;
  void *slot;
  if (audioPreFrameHook != NULL)
  {
    audioPreFrameHook();
  }
  waitWorkerLockMesgQueue();
  savedIntState = __osDisableInt();
  targetIndex = ((audioRingIndex == 0) ? (audioRingCount) : (audioRingIndex)) - 1;
  __osRestoreInt(savedIntState);
  if (sceneGroupsReady != 0)
  {
    updateSoundSlots();
  }
  if (audioMixedIndex != 0xFFFF)
  {
    if (audioBufferReady != 0)
    {
      osRecvMesg(&D_800832E8, 0, 1);
      audioBufferReady = 0;
      osYieldThread();
    }
    {
      D_800A5510 = 0; D_800A65A4 = audioBufferPtr & (~0xF); D_800A65B0 = audioBufferPtr;
      if (audioMixHook != NULL)
      {
        ((void (*)(void)) audioMixHook)();
      }
      slot = D_8008333C;
      if (slot != NULL)
      {
        do
        {
          oldValue = *((u16 *) (((char *) slot) + 0x10));
          if (oldValue != 0)
          {
            *((u16 *) (((char *) slot) + 0x10)) = inline_fn23(oldValue - 1);
          }
          slot = *((void **) (((char *) slot) + 0));
        }
        while (slot != NULL);
      }
      {
        u32 cursor = D_800832D6;
        curCountPtr = &((u16 *) (&D_80083318))[cursor]; curCmdBuf = ((s16 **) (&audioMixBufA))[cursor];
      }
      audioFrameIdx = curCountPtr; audioFrameBase = curCmdBuf; mixBuf = curCmdBuf + 8; D_800DD140 = ((s32) mixBuf) & (~0xF); D_800DD1A8 = (s32) mixBuf;
      *curCountPtr = 0; targetIndex32 = targetIndex & 0xFFFF;
      ((MixHead *) audioFrameBase)->first = 0;
      if (audioMixedIndex != targetIndex32)
      {
        if (sceneGroupsReady)
        {
          latchAudioVoiceTimes(curCountPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = audioMixedIndex;
        }
        else
        {
          latchAudioVoiceTimes(curCountPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = audioMixedIndex;
        }
        if (startIndex < targetIndex32)
        {
          unsigned short limit = targetIndex32;
          bufferIndex = startIndex;
          {
            do
            {
              s32 *buffers = &audioBufferRing;
              u32 index; u32 tmpi;
              if (inline_fn23(unitsMixed) >= audioFrameCount)
              {
                break;
              }
              tmpi = bufferIndex++; index = tmpi;
              if ((sceneGroupsReady != 0) && ((--seqTickCounter) == 0))
              {
                seqTickCounter = seqTickPeriod;
                updateSequencePlayers();
                updateAudioTempoRate();
              }
              mixAudioBuffer(buffers[inline_fn23(index)], inline_fn23(mixOffset));
              mixOffset += 0xC0;
              ++unitsMixed;
            }
            while (inline_fn23(bufferIndex) < limit);
          }
        }
        else
        {
          bufferIndex = audioMixedIndex;
          {
            if (bufferIndex < audioRingCount)
            {
              s32 *buffers = &audioBufferRing;
              do
              {
                u32 index; u32 tmpi;
                if (inline_fn23(unitsMixed) >= audioFrameCount)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((sceneGroupsReady != 0) && (--seqTickCounter == 0))
                {
                  seqTickCounter = seqTickPeriod;
                  updateSequencePlayers();
                  updateAudioTempoRate();
                }
                prevOffset = (u16) mixOffset; mixOffset += 0xC0;
                mixAudioBuffer(buffers[inline_fn23(index)], prevOffset);
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < audioRingCount);
            }
            bufferIndex = 0;
            if (((u16) targetIndex) != 0)
            {
              s32 *buffers = &audioBufferRing;
              u32 limit = (u16) targetIndex;
              do
              {
                u32 index; u32 tmpi;
                if (((u16) unitsMixed) >= audioFrameCount)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((sceneGroupsReady != 0) && (--seqTickCounter == 0))
                {
                  seqTickCounter = seqTickPeriod;
                  updateSequencePlayers();
                  updateAudioTempoRate();
                }
                mixAudioBuffer(buffers[(u16) index], inline_fn23(mixOffset));
                mixOffset += 0xC0;
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < limit);
            }
          }
        }
        if (D_800A5510 != 0)
        {
          audioBufferReady = 1;
          D_80085FE0(audioBufferPtr, D_800A5510, &D_800832E8);
        }
        audioMixedIndex = bufferIndex; D_8008335A -= unitsMixed;
      }
      updateRingVoices();
      do { nextCursor = D_800832D6 ^ 1; pendingCallback = audioTaskPending; } while (0);
    }
    {
      u16 *count = &((u16 *) (&D_80083318))[nextCursor];
      nextCmdBuf = ((s16 **) (&audioMixBufA))[nextCursor];
      audioFrameIdx = count;
    }
    audioFrameBase = nextCmdBuf;
    if (pendingCallback != 0)
    {
      audioWorkerCallback(nextCmdBuf, pendingCallback);
      osYieldThread();
      audioTaskPending = 0;
    }
    taskCount = *audioFrameIdx;
    nextCmdBuf = audioFrameBase;
    if (taskCount != 0)
    {
      s32 *task = &D_80083040;
      *task = 2;
      D_8008304C = ((s32) (&D_80047740)) - inline_fn2();
      D_80083050 = &D_80048AD0;
      D_80083054 = 0x1000;
      D_80083058 = &D_80063650;
      D_80083044 = 0;
      D_80083048 = &func_80047670;
      D_8008305C = 0x800;
      D_80083070 = nextCmdBuf;
      D_80083074 = (s32) taskCount;
      osWritebackDCache(nextCmdBuf, taskCount * 0xA10, taskCount);
      systemVtable(task);
      audioTaskPending = 1;
    }
    D_800832D6 ^= 1;
    if (sceneGroupsReady != 0)
    {
      updateVoiceRingBuffers();
    }
  }
  else
  {
    audioMixedIndex = targetIndex;
  }
  signalWorkerLockMesgQueue();
  return;
}
