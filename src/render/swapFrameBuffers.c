#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef void *OSMesg;
typedef s32 OSPri;
typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;
typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;
typedef struct {
    u16 flags; u16 pad; s32 buffer; struct Mode *mode; s32 control; u8 pad10[16];
    u32 xscale; f32 yfactor; u16 origin; u16 pad2a; u32 yscale;
} ViContext;
typedef struct Mode {
    u32 unk0, unk4, width, burst, vsync, hsync, leap, hvideo, xscale, unk24;
    struct { u32 origin, yscale, vvideo, vburst, vintr; } f[2];
} Mode;
extern volatile s32 viRetraceCount;
extern u8 viMesgQueue[];
extern s32 frameIndex;
extern s16 screenFadeFlags;
extern u16 viewportWidth;
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flags);
void osViSwapBuffer(s32 framebuffer);
void osViSwapContext(void);
s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern s32 lastRetraceCount;
extern M2C_UNK frameBuffers;

/* Called once per displayed frame. Advances to the next of the two frame buffers, queues it
 * for the VI, waits for the next retrace (draining the VI message queue), then swaps the
 * display context with interrupts off. */
void swapFrameBuffers(void) {
    s32 savedInt;
    s32 nextFrame;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    nextFrame = frameIndex + 1;
    frameIndex = nextFrame;
    if (nextFrame < 2) {
        goto block_2;
    }
    frameIndex = 0;
block_2:
    osViSwapBuffer((s32) ((frameIndex * 0x32000) + ((s8 *)&frameBuffers + 0x244)));
    if (!((u16) screenFadeFlags & 0x8000)) {
        goto block_6;
    }
    if ((s16) viewportWidth == 0x200) {
        goto block_6;
    }
    osRecvMesg((OSMesgQueue *) viMesgQueue, NULL, 0);
block_5:
    osRecvMesg((OSMesgQueue *) viMesgQueue, NULL, 1);
block_6:
    if (viRetraceCount < (lastRetraceCount + 2)) {
        osRecvMesg((OSMesgQueue *) viMesgQueue, NULL, 1);
        goto block_6;
    }
    lastRetraceCount = viRetraceCount;
    savedInt = __osDisableInt();
    osViSwapContext();
    __osRestoreInt(savedInt);
    return;
}
