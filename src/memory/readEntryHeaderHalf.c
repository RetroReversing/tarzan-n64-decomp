#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Reads the signed 16-bit field stored 32 bytes before an entry's data pointer. */ int readEntryHeaderHalf(char *entryData) { return *(short *)(entryData + (-32)); }
