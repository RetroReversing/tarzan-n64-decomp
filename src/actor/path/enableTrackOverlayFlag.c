#include "common.h"

extern s32 D_80246958;

/* Sets one of the track overlay state words (D_80246958) to 1; its exact meaning is not yet known. */ void enableTrackOverlayFlag(void) {
    D_80246958 = 1;
}
