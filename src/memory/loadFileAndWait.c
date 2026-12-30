#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueFileLoad();
s32 drainFileLoadQueue();
extern s32 fileLoadResult;

/* Queues a file load into dest from romOffset, runs the load queue until it is done, and returns the load result. */
s32 loadFileAndWait(s32 dest, s32 romOffset, s32 size) {
    fileLoadResult = 0;
    queueFileLoad(dest, romOffset, size, 0, &fileLoadResult, 0);
    drainFileLoadQueue();
    return fileLoadResult;
}
