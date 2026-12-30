#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadFileAndWait(s32, s32, s32); /* matched callee */
s32 getFileLoadSize(void *); /* matched callee */
/* Loads a file into dest, using its queried size, and waits for it. Returns 0 if the file has no size. */ s32 loadFileSizedSync(void *dest) {
    s32 fileSize;

    fileSize = getFileLoadSize(dest);
    if (fileSize == -1) {
        return 0;
    }
    return loadFileAndWait((s32) dest, 0, fileSize);
}

