#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0xC];
    s32 field_C;
} AnchorNode;

typedef struct {
    char pad_0[0x14];
    s32 field_14;
} StateStruct;

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerTimerStart;
extern u16 playerStatusFlags;
extern AnchorNode *playerAnchorNode;
extern StateStruct *playerPathNode;
extern void (*playerModeCallback)(void);
extern void (*D_8023C9B8)(void);
extern void (*D_8023C9C0)(void);
extern void (*D_8023C9C8)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Picks a player mode from the buttons: a press of bit 0x200000 enters mode 0x2E, held Up enters 0x2C (or 0x2B when the anchor timer is still short, which resets the anchor), held Down enters 0x2D. Returns 1 if a mode was entered. */ /* Picks a player mode from the held or pressed buttons: Z enters mode 0x2E, Up enters 0x2C (or 0x2B if the anchor timer is still short, which just resets it), Down enters 0x2D. Returns 1 if a mode was entered. */ s32 tryEnterAnchorInputMode(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x2E;
        D_8023C9C8();
        return 1;
    }
    if (buttonsHeld & 0x800) {
        if ((playerAnchorNode->field_C - playerTimerStart) < 0x38) {
            playerAnchorNode->field_C = playerTimerStart;
            if (playerPathNode->field_14 & 0x20) {
                prevPlayerMode = playerMode;
                playerMode = 0x2B;
                playerModeCallback();
            }
            return 0;
        }
        prevPlayerMode = playerMode;
        playerMode = 0x2C;
        D_8023C9B8();
        return 1;
    }
    if (buttonsHeld & 0x400) {
        prevPlayerMode = playerMode;
        playerMode = 0x2D;
        D_8023C9C0();
        return 1;
    } else {
        return 0;
    }
}

