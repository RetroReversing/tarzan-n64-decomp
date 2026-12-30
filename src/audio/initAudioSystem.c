#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80038988 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802387B8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioSystem in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 initAudioMixer(s32 *, s32, s32, s32);
unsigned int initAudioMesgQueue();
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32, s32);
s32 osSetEventMesg(s32, s32 *, s8 *);
s32 osStartThread(s32 *);
extern s32 sAudioWorkerThreadState;
extern s32 audioWorkerStack;
extern s32 workerMsgQueue;
extern s32 sAudioMesgQueueBuf;
extern s8 audioAiEventMsg;
extern s32 audioOutputRateScale;
extern s8 bootReadyFlag;
extern s32 (*audioAllocFn)(s32, s32);
extern s8 audioUseAltRate;
extern s32 audioWorkerThread;
/* Sets up audio: registers the AI event message, sets the sample rate, starts the worker thread, then initializes the mixer with a mode chosen from flag bits 16-19. */ /* Sets up audio: registers the AI event message, sets the sample rate, starts the silence thread, then initializes the mixer with a mode chosen from flag bits 16-19. */ s32 initAudioSystem(s32 *sampleRate, u16 param1, u16 param2, u32 flags)
{
  s32 hwRate;
  s32 threadStack;
  u8 mode;
  s8 *eventMsg = &audioAiEventMsg;
  bootReadyFlag = 0;
  initAudioMesgQueue();
  audioUseAltRate = (flags >> 0x14) & 1;
  *eventMsg = 1;
  osCreateMesgQueue((s32 *) (((u32) (&audioOutputRateScale)) - 0x90), &sAudioMesgQueueBuf, 4);
  osSetEventMesg(6, &workerMsgQueue, eventMsg);
  hwRate = osAiSetFrequency(*sampleRate);
  audioOutputRateScale = hwRate;
  *sampleRate = hwRate;
  threadStack = audioAllocFn(0x400, 0x80);
  audioWorkerStack = threadStack;
  osCreateThread(&sAudioWorkerThreadState, 0, &audioWorkerThread, 0, threadStack + 0x400, 0x7A);
  osStartThread((s32 *) (((u32) (&bootReadyFlag)) - 0x248));
  if (flags & 0x10000) mode = 2;
  else if (flags & 0x20000) mode = 3;
  else if (flags & 0x40000) mode = 4;
  else if (flags & 0x80000) mode = 0;
  else mode = 1;
  initAudioMixer(sampleRate, param1 & 0xFFFF, param2 & 0xFFFF, mode);
  return 0;
}

