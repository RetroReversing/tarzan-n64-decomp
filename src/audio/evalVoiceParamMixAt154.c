#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80096DFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 evalMidiParamMix(s32, s32);
extern f64 func_800AA8B0(f64, f64);
extern void registerWorkerEntry(s32, void *, s32);
extern void (*gDataBankFree)(void);
/* Same as evalVoiceParamMix, but reads the parameter list at offset 0x154 of the voice. */ s32 evalVoiceParamMixAt154(s32 x) { return evalMidiParamMix(x, x + 340) & 0xffff; }
f32 func_80082A4C(f32 x, f32 y) ;                              
void func_80092A28(s32 x, u16 *p) ;                                              
void stream_call_prev_handler(void) ;                   
