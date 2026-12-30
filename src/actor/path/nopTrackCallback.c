#include "common.h"

/* Empty track callback that does nothing; used where a handler slot needs a valid function. */ void nopTrackCallback(void) {
    char unusedBuf[16];
    (void)unusedBuf;
}
