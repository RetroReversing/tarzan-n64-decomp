#include "common.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void resetActiveViewport(void); /* matched callee */
/* Requests a viewport reset by forwarding to resetActiveViewport. */ /* Per-frame tick for the ambient sound; forwards to resetActiveViewport. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to resetActiveViewport. */ void requestViewportReset(void) {
    resetActiveViewport();
}
