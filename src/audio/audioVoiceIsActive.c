#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern unsigned char *audioVoiceBase;

/* Returns nonzero when the voice at voiceIndex is in use. Each voice record is 0x68 bytes, and its first byte is the active flag. */
int audioVoiceIsActive(int voiceIndex) { return audioVoiceBase[voiceIndex * 0x68] != 0; }

