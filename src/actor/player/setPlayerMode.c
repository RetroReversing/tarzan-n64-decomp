#include "common_code_80240000_F2B90.h"

typedef struct {
    void (*fn)(void);
    s32 pad;
} Entry;

extern u16 playerMode;
extern u16 prevPlayerMode;
extern Entry onPlayerModeEnd[];

/* Switches the player to a new mode, remembers the previous one, and calls the onPlayerModeEnd callback for the new mode. */ /* Switches the player to a new mode, remembers the previous one, and runs that mode's end callback. */ void setPlayerMode(s32 mode) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = mode;
    prevPlayerMode = oldMode;
    onPlayerModeEnd[mode].fn();
}
