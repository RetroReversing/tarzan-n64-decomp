#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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
extern s32 rspUcodeImage;
extern s32 audioUcodeData;
extern s32 audioRspDramStack;
extern s32 sAudioTaskType;
extern s32 audioRspTaskFlags;
extern s32 *audioRspTaskUcodeBoot;
extern s32 sAudioTaskUcodeBootSize;
extern s32 *audioRspTaskUcode;
extern s32 audioRspTaskUcodeSize;
extern s32 *audioRspTaskDramStack;
extern s32 audioRspTaskUcodeDataSize;
extern s16 *audioRspTaskDataPtr;
extern s32 audioRspTaskDataSize;
extern s32 seqTickCounter;
extern s32 seqTickPeriod;
extern s32 audioBufReadyQueue;
extern s16 *audioFrameBase;
extern u16 *audioFrameIdx;
extern s32 audioMixCountA;
extern u16 audioMixedRingIndex;
extern s32 (*systemVtable)(s32 *);
extern s32 (*audioWorkerCallback)(s16 *, u8);
extern s32 (*audioBufferReadyFn)(s32, u16, s32 *);
extern s32 audioCacheLogCursor;
extern s32 audioLogPos;
extern s32 audioCmdWritePosAligned;
extern s32 (*audioPreFrameHook)();
extern s32 audioCmdWritePtr;
extern s32 (*audioMixHook)(s32);
extern s32 func_80047670;
extern u16 audioRingBufferCount;
extern volatile u8 audioRingIndex;
extern s32 audioBufferRing;
extern u8 sceneGroupsReady;
extern s32 audioMixCmdBufA;
extern u16 audioFrameCount;
extern void *audioActiveSlotHead;
extern s32 audioBufferPtr;
extern u16 audioCacheEntryCount;
extern u8 audioBufferCursor;
extern u16 audioPendingUnits;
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
  targetIndex = ((audioRingIndex == 0) ? (audioRingBufferCount) : (audioRingIndex)) - 1;
  __osRestoreInt(savedIntState);
  if (sceneGroupsReady != 0)
  {
    updateSoundSlots();
  }
  if (audioMixedRingIndex != 0xFFFF)
  {
    if (audioBufferReady != 0)
    {
      osRecvMesg(&audioBufReadyQueue, 0, 1);
      audioBufferReady = 0;
      osYieldThread();
    }
    {
      audioCacheEntryCount = 0; audioCacheLogCursor = audioBufferPtr & (~0xF); audioLogPos = audioBufferPtr;
      if (audioMixHook != NULL)
      {
        ((void (*)(void)) audioMixHook)();
      }
      slot = audioActiveSlotHead;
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
        u32 cursor = audioBufferCursor;
        curCountPtr = &((u16 *) (&audioMixCountA))[cursor]; curCmdBuf = ((s16 **) (&audioMixCmdBufA))[cursor];
      }
      audioFrameIdx = curCountPtr; audioFrameBase = curCmdBuf; mixBuf = curCmdBuf + 8; audioCmdWritePosAligned = ((s32) mixBuf) & (~0xF); audioCmdWritePtr = (s32) mixBuf;
      *curCountPtr = 0; targetIndex32 = targetIndex & 0xFFFF;
      ((MixHead *) audioFrameBase)->first = 0;
      if (audioMixedRingIndex != targetIndex32)
      {
        if (sceneGroupsReady)
        {
          latchAudioVoiceTimes(curCountPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = audioMixedRingIndex;
        }
        else
        {
          latchAudioVoiceTimes(curCountPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = audioMixedRingIndex;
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
          bufferIndex = audioMixedRingIndex;
          {
            if (bufferIndex < audioRingBufferCount)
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
              while (inline_fn23(bufferIndex) < audioRingBufferCount);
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
        if (audioCacheEntryCount != 0)
        {
          audioBufferReady = 1;
          audioBufferReadyFn(audioBufferPtr, audioCacheEntryCount, &audioBufReadyQueue);
        }
        audioMixedRingIndex = bufferIndex; audioPendingUnits -= unitsMixed;
      }
      updateRingVoices();
      do { nextCursor = audioBufferCursor ^ 1; pendingCallback = audioTaskPending; } while (0);
    }
    {
      u16 *count = &((u16 *) (&audioMixCountA))[nextCursor];
      nextCmdBuf = ((s16 **) (&audioMixCmdBufA))[nextCursor];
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
      s32 *task = &sAudioTaskType;
      *task = 2;
      sAudioTaskUcodeBootSize = ((s32) (&rspUcodeImage)) - inline_fn2();
      audioRspTaskUcode = &audioUcodeData;
      audioRspTaskUcodeSize = 0x1000;
      audioRspTaskDramStack = &audioRspDramStack;
      audioRspTaskFlags = 0;
      audioRspTaskUcodeBoot = &func_80047670;
      audioRspTaskUcodeDataSize = 0x800;
      audioRspTaskDataPtr = nextCmdBuf;
      audioRspTaskDataSize = (s32) taskCount;
      osWritebackDCache(nextCmdBuf, taskCount * 0xA10, taskCount);
      systemVtable(task);
      audioTaskPending = 1;
    }
    audioBufferCursor ^= 1;
    if (sceneGroupsReady != 0)
    {
      updateVoiceRingBuffers();
    }
  }
  else
  {
    audioMixedRingIndex = targetIndex;
  }
  signalWorkerLockMesgQueue();
  return;
}
