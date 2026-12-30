#include "common_main.h"

extern unsigned char *audioVoiceBase;

/* Returns nonzero when the voice at voiceIndex is in use. Each voice record is 0x68 bytes, and its first byte is the active flag. */
int audioVoiceIsActive(int voiceIndex) { return audioVoiceBase[voiceIndex * 0x68] != 0; }
