#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 queueFileLoad();

/* Queues a file load into dest from romOffset with the given size and the default zero field and flags 1. */ s32 queueFileLoadPlain(s32 dest, s32 romOffset, s32 extra, s32 size) {
    return queueFileLoad(dest, romOffset, size, 0, extra, 1);
}

