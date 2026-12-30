#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern unsigned char *audioVoices;

/* Returns nonzero when the voice at voiceIndex is in use. Each voice record is 0x68 bytes, and its first byte is the active flag. */
int audioVoiceIsActive(int voiceIndex) { return audioVoices[voiceIndex * 0x68] != 0; }

