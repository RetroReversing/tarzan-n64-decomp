#include "common.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void updateListMenuDpad(void); /* matched callee */
/* Per-frame tick for the list menu d-pad; forwards to updateListMenuDpad. */ /* Per-frame tick for the ambient sound; forwards to updateListMenuDpad. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to updateListMenuDpad. */ void tickListMenuDpad(void) {
    updateListMenuDpad();
}
