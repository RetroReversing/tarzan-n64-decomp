#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK stopSoundEmitter(void *);                      /* extern */
M2C_UNK computeSoundPanVolume(s32 *, s32);                  /* extern */
M2C_UNK setSoundVolumeLocked(s32, s32);                    /* extern */
M2C_UNK trySetSoundVoicePan(s32, u8);                     /* extern */
s32 tryPlaySoundRecord(u16, M2C_UNK, M2C_UNK);           /* extern */
s32 validateSoundHandle(s32);                       /* extern */
extern s32 screenFadeLevel;

/* Keeps a positional sound emitter in step with its voice. If the voice has ended, releases the emitter and returns 0. If the emitter is muted, silences the voice. Otherwise updates the voice's volume and pan from emitterPos (when given). With no voice yet, starts one. Returns 1 while the voice is alive. */ /* Updates a looping or positional sound emitter: if it already has a voice, stops it when the voice has ended or is paused, otherwise re-applies its volume and pan (from emitterPos, when given). If it has no voice yet, starts one and stores the handle in the emitter. */ s32 updateSoundEmitter(void *emitter, s32 emitterPos) {
    s32 volPan[2];
    s32 handle;

    if (M2C_FIELD(emitter, s32 *, 0) != -1) {
        if (validateSoundHandle(M2C_FIELD(emitter, s32 *, 0)) == -1) {
            stopSoundEmitter(emitter);
            return 0;
        }
        if (M2C_FIELD(emitter, u8 *, 8) != 0) {
            setSoundVolumeLocked(M2C_FIELD(emitter, s32 *, 0), 0);
            return ~M2C_FIELD(emitter, s32 *, 0) != 0;
        }
        if (emitterPos != 0) {
            computeSoundPanVolume(volPan, emitterPos);
            M2C_FIELD(emitter, u16 *, 0xA) = (u16) volPan[0];
            trySetSoundVoicePan(M2C_FIELD(emitter, s32 *, 0), (u8) volPan[1]);
        }
        handle = M2C_FIELD(emitter, s32 *, 0);
        setSoundVolumeLocked(handle, ((s32) (M2C_FIELD(emitter, u16 *, 0xA) * screenFadeLevel) >> 8) & 0xFF);
    } else {
        if (emitterPos != 0) {
            computeSoundPanVolume(volPan, emitterPos);
        } else {
            volPan[0] = 0x7F;
            volPan[1] = 0x40;
        }
        M2C_FIELD(emitter, u16 *, 0xA) = (u16) volPan[0];
        M2C_FIELD(emitter, u8 *, 8) = 0;
        handle = tryPlaySoundRecord(M2C_FIELD(emitter, u16 *, 6), 0x7F, 0x40);
        {
            s32 volume = ((s32) (M2C_FIELD(emitter, u16 *, 0xA) * screenFadeLevel) >> 8) & 0xFF;
            M2C_FIELD(emitter, s32 *, 0) = handle;
            setSoundVolumeLocked(handle, volume);
        }
    }
    return ~M2C_FIELD(emitter, s32 *, 0) != 0;
}

