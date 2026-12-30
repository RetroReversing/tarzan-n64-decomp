#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

extern void *soundEmitterActiveHead;
void *allocSoundEmitter(void);
void releaseSoundEmitterSlot(void **);
void queueGlobalSfx(s32);
void initSoundEmitter(s32, void *, void *);

/* Starts a sound effect. Bit 0x8000 marks a global sfx, which is queued instead. Otherwise takes an emitter from the free pool, links it into the active list, and attaches it to owner (or to pos). Returns the emitter, or NULL. */
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos) {
    u8 *emitter;
    void **head;

    if (sfxId & 0x8000) {
        queueGlobalSfx(sfxId);
        return NULL;
    }
    emitter = allocSoundEmitter();
    if (emitter != NULL) {
        head = &soundEmitterActiveHead;
        *(void **)(emitter + 0x18) = *head;
        *(s32 *)(emitter + 0x14) = 0;
        *head = emitter;
        *(s16 *)(emitter + 0x20) = sfxId;
        if (owner != NULL) {
            if (*owner != NULL) {
                releaseSoundEmitterSlot(owner);
            }
            *owner = emitter;
            *(void ***)emitter = owner;
            *(Vec3i **)(emitter + 0x10) = pos;
        } else if (pos != NULL) {
            *(Vec3i *)(emitter + 4) = *pos;
            *(Vec3i **)(emitter + 0x10) = (Vec3i *)(emitter + 4);
        } else {
            *(Vec3i **)(emitter + 0x10) = NULL;
        }
        initSoundEmitter(sfxId, emitter + 0x24, pos);
    }
    return emitter;
}

