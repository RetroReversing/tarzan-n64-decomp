#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;
typedef struct {
    GfxWords words;
} Gfx2;
extern u64 frameStartTime;
extern s32 quadBlockCursor;
extern Gfx frameTailDisplayList;
extern s32 cameraSettingsTableA;
extern s32 cameraConfigAlt;
extern s32 screenHeight;
extern s32 displayConfigVariant;
extern s32 frameIndex;
extern s32 screenWidth;
extern Gfx *gfxWritePtr;
extern u8 *viewMtxAddr;
void setupColorBand(s32 arg0);
void appendPerspectiveViewGfx(f32 arg0, f32 arg1);
void func_8003FC00(void *);
void func_8003FDC0(void *, f32, f32, f32);
u64 osGetTime(void);
extern char frameViewportSetupDL[];
extern char frameSetupDl[];
extern char overlayInitDl[];
extern char frameCloseDl[];
extern s32 overlayInitPending;
extern f64 f64U32Bias;
extern s32 *drawEntryWritePtr;
extern s32 drawEntryIndex;
extern char drawEntries[];
extern char overlayMatrix[];
extern Gfx *sFrameEndGfx;
extern u8 *frameState;
extern char frameBufferPool[];
extern s32 texQuadSortCounter;
extern s32 drawStateKey;
extern s32 drawCachedTexStateKey;
extern char frameDisplayLists[];

typedef struct {
    char pad0[0x13080];
    s32 m13080;
    char pad13084[0x7004];
    s32 m1A088;
    char pad1A08C[0x204];
    s32 m1A290;
} Rec_func_800221D4_temp_v1;
typedef struct {
    char pad0[0x8];
    s32 m8;
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    void *m1C;
    s32 m20;
    s32 m24;
} Rec_func_800221D4_temp_a2;
typedef struct {
    char pad0[0x8];
    s32 m8;
    void *mC;
} Rec_func_800221D4_temp_a1;
typedef struct {
    char pad0[0x1C];
    void *m1C;
} Rec_func_800221D4_var_a0;

/* Starts this frame's display list: resets the frame state, emits the setup and viewport commands, runs the one-time overlay init when pending, then sets the camera and ends the list. */ void buildFrameDisplayList(s32 arg0) {
    Gfx *cmdClose;
    Gfx *cmdSetup;
    Gfx *dlStart;
    Gfx *cmdEnd;
    f64 cameraHeightF;
    s32 *cameraPtr;
    s32 cameraHeight;
    u8 *frameBase;

    drawEntryWritePtr = (s32 *)drawEntries;
    frameBase = (u8 *)((frameIndex * 0x1A298) + frameBufferPool);
    dlStart = (Gfx *)(frameBase + 0x80);
    frameState = frameBase;
    viewMtxAddr = frameBase;
    gfxWritePtr = dlStart;
    (((Rec_func_800221D4_temp_v1 *) frameBase)->m1A088) = 0;
    (((Rec_func_800221D4_temp_v1 *) frameBase)->m1A290) = 0;
    (((Rec_func_800221D4_temp_v1 *) frameBase)->m13080) = 0;
    *(Gfx **)((s8 *)frameDisplayLists + (frameIndex << 6)) = dlStart;
    frameStartTime = osGetTime();
    cmdSetup = gfxWritePtr;
    gfxWritePtr = cmdSetup + 1;
    cmdSetup->words.w0 = 0xDB060000;
    gfxWritePtr = cmdSetup + 2;
    (((Rec_func_800221D4_temp_a2 *) cmdSetup)->mC) = frameViewportSetupDL;
    gfxWritePtr = cmdSetup + 3;
    cmdSetup->words.w1 = 0;
    (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m8) = 0xDE000000;
    (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m10) = 0xDE000000;
    (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m14) = frameSetupDl;
    if (overlayInitPending != 0) {
        void *overlayData = overlayMatrix;
        overlayInitPending = 0;
        gfxWritePtr = cmdSetup + 4;
        (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m1C) = overlayInitDl;
        gfxWritePtr = cmdSetup + 5;
        (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m18) = 0xDE000000;
        (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m20) = 0xED000000;
        (((Rec_func_800221D4_temp_a2 *) cmdSetup)->m24) = (s32) ((((s32) ((f32) screenWidth * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) screenHeight * 4.0f) & 0xFFF));
        func_8003FC00(overlayData);
        func_8003FDC0(overlayData, 0.5f, 0.5f, 1.0f);
    }
    cmdClose = gfxWritePtr;
    gfxWritePtr = cmdClose + 1;
    cmdClose->words.w0 = 0xED000000;
    gfxWritePtr = cmdClose + 2;
    (((Rec_func_800221D4_temp_a1 *) cmdClose)->m8) = 0xDE000000;
    (((Rec_func_800221D4_temp_a1 *) cmdClose)->mC) = frameCloseDl;
    cmdClose->words.w1 = (((s32) ((f32) screenWidth * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) screenHeight * 4.0f) & 0xFFF);
    setupColorBand(arg0);
    cameraPtr = &cameraSettingsTableA;
    if (displayConfigVariant == 1) {
        cameraPtr = &cameraConfigAlt;
    }
    cameraHeight = *(s32 *)((s8 *)(((Rec_func_800221D4_var_a0 *) cameraPtr)->m1C) + 0xC);
    cameraHeightF = (f64) cameraHeight;
    if (cameraHeight < 0) {
        cameraHeightF += f64U32Bias;
    }
    appendPerspectiveViewGfx(50.0f, (f32) cameraHeightF);
    cmdEnd = gfxWritePtr;
    quadBlockCursor = 0;
    drawEntryIndex = 0;
    texQuadSortCounter = 0;
    drawStateKey = -1;
    drawCachedTexStateKey = -1;
    gfxWritePtr = cmdEnd + 1;
    cmdEnd->words.w0 = 0xDE010000;
    sFrameEndGfx = cmdEnd;
    cmdEnd->words.w1 = (u32) &frameTailDisplayList;
}


