#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 resetRumbleState(void);
s32 updateControllers(void);
s32 markBootReady(void);
s32 osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 osSetEventMesg(s32, void *, void *);
s32 osViBlack(s32);
s32 osViSetMode(void *);
extern s32 osTvType;
extern u8 osViModeTable[];
extern u8 seqGlobalVars[];
extern u8 bootEventMesgBuf[];

/* Boot thread: sets up the retrace message queue, starts input and the first frame, picks a video mode index from the TV type (0 PAL, 1 NTSC, 2 MPAL), then sets that mode and blanks the screen. Never returns. */
void bootThreadEntry(void) {
    s32 videoModeIndex;

    osCreateMesgQueue(seqGlobalVars, bootEventMesgBuf, 1);
    osSetEventMesg(0xE, seqGlobalVars, 0);
    osRecvMesg(seqGlobalVars, 0, 1);
    markBootReady();
    resetRumbleState();
    updateControllers();
    if (osTvType != 1) {
        if (osTvType < 2) {
            if (osTvType == 0) {
                videoModeIndex = 0x10;
            }
        } else if (osTvType == 2) {
            videoModeIndex = 0x1E;
        }
    } else {
        videoModeIndex = 2;
    }
    osViSetMode(((videoModeIndex * 4 + videoModeIndex) * 16) + osViModeTable);
    osViBlack(1);
    for (;;) {}
}

