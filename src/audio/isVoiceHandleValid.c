#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_800469E0 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80244420 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to isVoiceHandleValid in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern char voiceGridSlots[];
extern u8 voiceChainTable[];
inline static int inline_fn(s32 arg0, u8 arg1) { return (arg0 & 0xFF) == arg1; }
/* Returns 1 if the voice's handle id still matches the id stored in the slot/id tables, else 0. */
/* Returns 1 if the voice's handle id still matches the id stored in the slot/id tables, else 0. */ s32 isVoiceHandleValid(u8 *voice) {
 s32 voiceHandleId = *((s32 *) (voice + 0x60)); u8 handleByte; u8 slotIndex; u8 bankIndex; u8 storedId;
 if (voiceHandleId != (-1)) { slotIndex = voice[0x4A]; if (slotIndex != 0xFF) { bankIndex = voice[0x4B]; handleByte = voiceHandleId;
 if (bankIndex == 0xFF) { storedId = voiceChainTable[handleByte & 0xFF]; 
if (!inline_fn(handleByte, storedId)) goto __repair_compare_no;
}
 else { char *gridBase = voiceGridSlots; storedId = *((gridBase + (bankIndex * 16)) + slotIndex); 
if (!inline_fn(storedId, handleByte)) goto __repair_compare_no;
}
return 1; __repair_compare_no:; } } return 0;
}

