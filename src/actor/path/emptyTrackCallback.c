#include "common.h"

/* Placeholder track callback with no effect; its 16-byte buffer is unused. */ void emptyTrackCallback(void) {
    char buf[16];
    (void)buf;
}
