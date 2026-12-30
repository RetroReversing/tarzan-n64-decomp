#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct 
{
  u16 rate;
  u16 lens[8];
  u8 vol[8];
  u8 count;
  u8 pan;
  u8 mode;
  u8 pad;
  s16 env[4];
} AudioStreamParams;
typedef struct 
{
  void *buf;
  s32 size;
  s16 count;
  s16 pan;
  s32 lens[8];
  s16 vol[10];
  s16 env[4];
} AudioStreamDesc;
void bzero(void *, s32);
void osWritebackDCache(void *, s32);
void workerLockAcquire(void);
void workerLockRelease(void);
extern u32 audioOutputRateScale;
extern void *audioActiveStream;
extern s32 audioStreamPos;
extern void *audioStreamSampleBuf;
extern void *(*audioAllocFn)(s32, s32);

/* Builds an audio stream descriptor from params: sample counts are scaled to the output rate and padded to 192-sample blocks, then the descriptor is published as the current stream under the worker lock. */
void setupAudioStream(AudioStreamParams *params)
{
  u32 rate;
  u32 size;
  s32 bytes;
  AudioStreamDesc *desc;
  u32 i;
  if (audioStreamSampleBuf != NULL)
  {
    u32 scaled = params->rate * audioOutputRateScale;
    rate = scaled / 1000;
    rate = ((rate / 192) * 192) + 192;
    desc = audioAllocFn(0x48, 0);
    bytes = rate * 2;
    desc->buf = audioStreamSampleBuf;
    bzero(audioStreamSampleBuf, bytes);
    osWritebackDCache(desc->buf, bytes);
    desc->size = rate;
    desc->pan = params->pan << 8;
    desc->count = params->count;
    for (i = 0; i < params->count; i++)
    {
      desc->lens[i] = (rate = (short) (((audioOutputRateScale * params->lens[i]) / 1000) + 3)) & 0xFFFC;
      desc->vol[i] = params->vol[i] << 8;
    }

    if (params->mode == 1)
    {
      for (i = 0; i < 4; i++)
      {
        desc->env[i] = params->env[i];
      }

    }
    else
    {
      desc->env[0] = 0;
      desc->env[1] = 0;
      desc->env[2] = 0;
      desc->env[3] = 0x7FFF;
    }
    osWritebackDCache(desc, 0x48);
    workerLockAcquire();
    audioStreamPos = 0;
    audioActiveStream = desc;
    workerLockRelease();
  }
}

