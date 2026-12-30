#include "common_main.h"

extern void *lastViewMatrix;

/* Points lastViewMatrix at a slot 0x20 bytes before itself and returns that pointer as the new anim scene entry. */ void initAnimSceneEntry(void) {
    void **slot;

    slot = &lastViewMatrix;
    *slot = (s8 *)slot - 0x20;
}
