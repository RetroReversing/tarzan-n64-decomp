#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK freeSoundEmitter(void *);
M2C_UNK releaseSoundEmitterSlot(s32);
M2C_UNK updateCameraViewState();
M2C_UNK stopSoundEmitter(void *);
s32 updateSoundEmitter(void *, s32);
extern void *soundEmitterActiveHead;

/* Updates every active sound emitter once per frame. Emitters whose voice has ended are released: an emitter with an owner gives up that owner, otherwise it is stopped and returned to the free pool. */ void updateSoundEmitters(void) {
    s32 owner;
    void *nextEmitter;
    void *emitter;
    void *voice;
    s32 playing;

    updateCameraViewState();
    emitter = soundEmitterActiveHead;
    playing = 1;
    if (emitter != NULL) {
        voice = emitter + 0x24;
        do {
            nextEmitter = M2C_FIELD(emitter, void **, 0x18);
            if (updateSoundEmitter(voice, M2C_FIELD(emitter, s32 *, 0x10)) != playing) {
                owner = M2C_FIELD(emitter, s32 *, 0);
                if (owner != 0) {
                    emitter = nextEmitter;
                    releaseSoundEmitterSlot(owner);
                } else {
                    stopSoundEmitter(voice);
                    freeSoundEmitter(emitter);
                    goto block_6;
                }
            } else {
block_6:
                emitter = nextEmitter;
            }
            voice = emitter + 0x24;
        } while (emitter != NULL);
    }
}
