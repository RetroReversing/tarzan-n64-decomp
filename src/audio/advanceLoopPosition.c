#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0;
    u8 loopEnabled;
    u8 pad2[2];
    u16 speed;
    u8 pad6[2];
    f64 pos;
    u8 pad10[0x20];
    s32 endFrame;
    s32 loopStart;
    s32 loopLen;
    s32 playOnce;
} LoopPos;

f64 truncToU32Float();
extern f64 f64Fixed16_16Scale;
extern f64 f64U32BiasLoop;
extern f64 f64Pow2_32LoopFix;
extern f64 f64U32BiasLoopLen;
extern f64 D_80064D60;
extern f64 f64Pow2_32StartFix;
extern f64 D_80064D70;
extern f64 D_80064D78;

/* Advances a looping position by speed*frames: wraps inside the loop range when looping is on, otherwise clamps at the last frame. */
void advanceLoopPosition(LoopPos *obj, s32 frames) {
    register f64 nextPos;
    f64 step;
    f64 pos;
    f64 wrapCount;
    s32 endFrame;
    f64 loopEnd;
    f64 loopEndF;
    f64 loopLenF;
    register f64 loopLenCF;
    f64 startF;
    f64 endF;
    f64 lastFrameF;
    s32 frameCount;
    s32 loopEndRaw;
    s32 loopEndRawB;
    s32 loopLenC;
    s32 startRaw;
    f64 newPos;
    s32 lastFrame;
    s32 loopLen;
    s32 loopLenB;

    loopLen = obj->loopLen;
    frameCount = frames & 0xFFFF;
    step = (f64) ((obj->speed * frameCount)) * f64Fixed16_16Scale;
    if ((loopLen) && ((obj->loopEnabled != 0) || (obj->playOnce == 0))) {
        loopEndRaw = obj->loopStart + loopLen;
        loopEnd = (f64) loopEndRaw;
        if (loopEndRaw < 0) {
            loopEnd += f64U32BiasLoop;
        }
        if (truncToU32Float(obj->pos) <= loopEnd) {
            loopLenB = obj->loopLen;
            loopEndRawB = obj->loopStart;
            loopEndRawB += loopLenB;
            loopEndF = (f64) loopEndRawB;
            if (0 > loopEndRawB) {
                loopEndF += f64Pow2_32LoopFix;
            }
            pos = obj->pos;
            newPos = pos + step;
            if (newPos < loopEndF) {
                obj->pos = newPos;
                return;
            } else {
                loopLenF = (f64) loopLenB;
                step = step - (loopEndF - pos);
                if (loopLenB < 0) {
                    loopLenF += f64U32BiasLoopLen;
                }
                wrapCount = truncToU32Float(step / loopLenF);
                loopLenC = obj->loopLen;
                loopLenCF = (f64) (s32)loopLenC;
                if (0 > loopLenC) {
                    loopLenCF += D_80064D60;
                }
                step -= wrapCount * loopLenCF;
                startRaw = obj->loopStart;
                startF = (f64) startRaw;
                if (startRaw < 0) {
                    startF += f64Pow2_32StartFix;
                }
                obj->pos = (f64) (startF + step);
                return;
            }
        }
        goto block_19;
    }
block_19:
    endFrame = obj->endFrame;
    endF = (f64) endFrame;
    nextPos = obj->pos + step;
    if (0 > endFrame) {
        endF += D_80064D70;
    }
    lastFrame = endFrame - 1;
    if (nextPos >= endF) {
        lastFrameF = (f64) lastFrame;
        if (0 > lastFrame) {
            lastFrameF += D_80064D78;
        }
        obj->pos = lastFrameF;
        return;
    }
    obj->pos = nextPos;
}

