#include "common_main.h"

extern unsigned char *audioVoices;

/* Returns nonzero when the voice at voiceIndex is in use. Each voice record is 0x68 bytes, and its first byte is the active flag. */
int audioVoiceIsActive(int voiceIndex) { return audioVoices[voiceIndex * 0x68] != 0; }
