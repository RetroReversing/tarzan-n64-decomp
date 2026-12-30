#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to stream_call_prev_handler in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 func_80096A70(s32, s32);
extern f64 func_800AA8B0(f64, f64);
extern void registerWorkerEntry(s32, void *, s32);
extern void (*audioFreeBufferFn)(void);
s32 func_80096DFC(s32 x) ;                                             
f32 func_80082A4C(f32 x, f32 y) ;                              
void func_80092A28(s32 x, u16 *p) ;                                              
/* Calls the audio free-buffer hook through audioFreeBufferFn. */ void invokeAudioFreeBuffer(void) { audioFreeBufferFn(); }
