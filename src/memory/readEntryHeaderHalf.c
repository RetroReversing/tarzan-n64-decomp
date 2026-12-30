#include "common_main.h"

/* Reads the signed 16-bit field stored 32 bytes before an entry's data pointer. */ int readEntryHeaderHalf(char *entryData) { return *(short *)(entryData + (-32)); }
