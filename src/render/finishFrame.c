#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern s32 frameCounter;
extern s32 viewSetupFrame;
extern s32 D_8005FE78;
extern s32 activeViewDesc;
extern char quadBlockHeap[];
extern u64 frameStartTime;
extern u64 viFrameTicksHi;
extern s32 frameIndex;
extern Gfx *gfxWritePtr;
void tickTimedNodeList();
void setScreenBlack();
void clearZBufferAndSetFrame();
void postSpTaskMessage(s32 arg0);
s32 updateFileLoadQueue();
s32 flushDrawEntries();
s32 drawColorBand();
s32 drawScreenFade();
s32 syncGfxTask();
s32 swapFrameBuffers();
u64 osGetTime(void);
s32 osWritebackDCacheAll();
extern s32 D_8005B494;
extern s32 gfxTaskPending;
extern Gfx D_80060048;
extern u64 D_800A5E10;
extern void *D_800A6AF8;
extern u64 D_800A6BF8;
extern s8 rspBusy;
extern char gfxTasks[];
extern void *viewMtxAddr;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8002251C_D_800A6AF8;
typedef struct {
    char pad0[0x13080];
    s32 m13080;
} Rec_func_8002251C_D_800FE558;

/* End of frame: closes the display list, submits the RSP task, and updates the frame timing and counters. */ void finishFrame(s32 arg0) {
    (((Rec_func_8002251C_D_800A6AF8 *) D_800A6AF8)->m0) = 0xDE010000;
    (((Rec_func_8002251C_D_800A6AF8 *) D_800A6AF8)->m4) = gfxWritePtr;
    drawColorBand();
    clearZBufferAndSetFrame();
    flushDrawEntries();
    drawScreenFade();
    {
        Gfx *g = gfxWritePtr++;
        g->words.w0 = 0xE9000000;
        g->words.w1 = 0;
    }
    {
        Gfx *g = gfxWritePtr++;
        g->words.w0 = 0xDF000000;
        g->words.w1 = 0;
    }
    if ((((Rec_func_8002251C_D_800FE558 *) viewMtxAddr)->m13080) != 0) {
        (((Rec_func_8002251C_D_800A6AF8 *) D_800A6AF8)->m0) = 0xDE010000;
        (((Rec_func_8002251C_D_800A6AF8 *) D_800A6AF8)->m4) = &D_80060048;
    }
    tickTimedNodeList(quadBlockHeap);
    D_8005FE78 += 1;
    D_800A5E10 = osGetTime();
    D_8005B494 = (s32)(D_800A5E10 - frameStartTime) / (s32)(viFrameTicksHi / 0x100);
    syncGfxTask(0);
    osWritebackDCacheAll();
    swapFrameBuffers();
    if ((frameIndex == 0) && (arg0 != 1)) {
        updateFileLoadQueue();
    }
    postSpTaskMessage((s32)(((frameIndex ^ 1) << 6) + (s8 *)&gfxTasks));
    rspBusy = 1;
    gfxTaskPending = 1;
    D_800A6BF8 = osGetTime();
    if (activeViewDesc != 0) {
        if ((u32)frameCounter >= (u32)viewSetupFrame) {
            setScreenBlack(1);
        }
        frameCounter += 1;
    }
}

