#include "common_main.h"

/* identical to func_80096D9C in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 evalMidiParamMix(s32, s32);
s32 func_80096D7C(s32 a) { return evalMidiParamMix(a,a+268)&0xffff; }
/* Same as evalVoiceParamMix, but reads the parameter list at offset 0x11E of the voice. */ s32 evalVoiceParamMixAt11E(s32 a) { return evalMidiParamMix(a,a+286)&0xffff; }
s32 func_80096DBC(s32 a) { return evalMidiParamMix(a,a+304)&0xffff; }
s32 func_80096DDC(s32 a) { return evalMidiParamMix(a,a+322)&0xffff; }
