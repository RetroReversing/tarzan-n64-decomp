#include "common_main.h"

/* identical to randomU16Next in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u32 randomSeed;
/* Advances the global random seed (multiplicative LCG) and returns its high 16 bits. */ s32 randomU16Next(void) { u32 temp_lo = randomSeed * 0xA8351D63; randomSeed=temp_lo; return (temp_lo >> 6) & 0xFFFF; }
s32 updateActorTrackingState(void *, s32);
void func_800861F8(void *arg0) { updateActorTrackingState(arg0, *(s32 *)((char *)arg0+0x6C)); *(s32 *)((char *)arg0+0x60) &= 1; }
s32 randomIntBelow(s32);
s32 playDistanceSound(u32,s32,s32);
extern u16 D_800CE774[];
void func_80085454(void) { playDistanceSound(D_800CE774[randomIntBelow(4)],0,0xFF); }
s32 workerLockAcquire(void); s32 func_8008C688(void); s32 workerLockRelease(void); extern u8 gWorkerThreadActive;
void func_8009D058(void) { if(gWorkerThreadActive) { workerLockAcquire(); func_8008C688(); workerLockRelease(); } }
