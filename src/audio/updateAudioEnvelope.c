#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct AudioEnvelope {
    u8 pad0;
    u8 disabled;
    u8 pad2[0x20];
    u16 rate22;
    f32 peakLevel24;
    u16 steps28;
    u8 pad2A[0x1E];
    u16 stepCount48;
    f32 level4C;
    u32 timer50;
    f32 startLevel54;
    f32 targetLevel58;
    u8 state5C;
} AudioEnvelope;

extern f64 u32ToF64Bias;
extern u32 audioOutputRateScale;

/* Advances an audio envelope's fade by ticks: it starts a new ramp from its peak when
 * the step counter elapses, and stores the current level in the envelope. Once a
 * released envelope has finished, outVolume is set to 0. */
void updateAudioEnvelope(void *envData, s32 ticks, s8 *outVolume) {
    AudioEnvelope *env = (AudioEnvelope *)envData;
    s32 __repair_store_0;
    f32 __repair_store_1;
    f32 progress;
    f64 timerF;
    s32 timerNow;
    u8 stateNow;

    ticks = (((u32)((u16)ticks * 0x7D00) / audioOutputRateScale) << 11);
    if ((env->disabled == 0) && (env->state5C != 3)) {
        env->state5C = 3U;
        env->startLevel54 = 0.0f;
        env->timer50 = 0;
        env->targetLevel58 = (f32) env->level4C;
        env->stepCount48 = (u16) env->steps28;
        goto block_17;
    }
    if ((env->timer50 >> 16) >= (u16) env->stepCount48) {
        stateNow = env->state5C;
        switch (stateNow) {                          /* irregular */
        case 0:
            env->state5C = 1U;
            env->timer50 = 0;
            env->targetLevel58 = 1.0f;
            env->startLevel54 = (f32) env->peakLevel24;
            env->stepCount48 = (u16) env->rate22;
block_17:
            goto block_18;
        case 1:
            env->state5C = 2U;
            env->targetLevel58 = (f32) env->peakLevel24;
            env->startLevel54 = (f32) env->peakLevel24;
            env->level4C = (f32) env->peakLevel24;
            return;
        case 3:
            *outVolume = 0;
            env->level4C = 0.0f;
            return;
        default:
            break;
        }
    }
    {
block_18:
        if (env->stepCount48 != 0) {
            timerNow = env->timer50;
            timerF = (f64) timerNow;
            if (timerNow < 0) {
                timerF += u32ToF64Bias;
            }
            progress = (f32) timerF / ((f32) env->stepCount48 * 65536.0f);
        } else {
            progress = 1.0f;
        }
        __repair_store_0 = (s32) (env->timer50 + ticks);
        __repair_store_1 = (f32) (((env->startLevel54 - env->targetLevel58) * progress) + env->targetLevel58);
        env->timer50 = __repair_store_0;
        env->level4C = __repair_store_1;
    }
}

