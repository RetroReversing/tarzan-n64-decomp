#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern u16 playerContactFlags;
extern void *playerAnimScript;
extern u16 prevPlayerMode;
extern void (*D_8023C970)(void);
extern void (*D_8023C968)(void);
extern void (*D_8023C768)(void);
extern void (*D_8023C760)(void);

typedef struct {
    char pad0[0x1E];
    u16 m1E;
} Rec_D_80192264;

/* On a fresh button press (buttonsPressed bit 0x200000) with no status lockout, clears a flag at playerAnimScript+0x1E and starts the target-mode action: a held targetButtonMask picks one state, released picks the other. Returns 1 when an action started. */ /* On a fresh Z press (0x200000) with no status lockout, clears the flag at playerAnimScript+0x1E and starts the target-mode action: held button picks one state, released picks the other. Returns 1 when an action started. */ s32 tryPlayerTargetAction(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if ((playerContactFlags & 0x800) || !(buttonsPressed & 0x200000)) {
        return 0;
    }
    ((Rec_D_80192264 *)playerAnimScript)->m1E &= 0xFEFF;
    switch (targetMode) {
        case 1:
            if (buttonsHeld & targetButtonMask) {
                prevPlayerMode = playerMode;
                playerMode = 0x47;
                D_8023C970();
            } else {
                prevPlayerMode = playerMode;
                playerMode = 0x46;
                D_8023C968();
            }
            return 1;
        case 2:
            if (buttonsHeld & targetButtonMask) {
                prevPlayerMode = playerMode;
                playerMode = 0x5;
                D_8023C760();
            } else {
                prevPlayerMode = playerMode;
                playerMode = 0x6;
                D_8023C768();
            }
            return 1;
    }
    return 0;
}

