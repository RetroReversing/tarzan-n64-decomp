#include "common.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void noopSceneInputHook(void); /* matched callee */
/* Scene input reset hook; calls an empty stub (func_8015CBD8), so it does nothing at present. */ /* Per-frame tick for the ambient sound; forwards to noopSceneInputHook. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to noopSceneInputHook. */ void resetSceneInputHook(void) {
    noopSceneInputHook();
}
