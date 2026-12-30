#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 workerLockAcquire();                            /* extern */
s32 workerLockRelease();                            /* extern */
s32 computeSourceAttenuation(s32 *, f32 *, f32 *, s32 *, s32 *, f32 *); /* extern */
s32 soundVoiceStart(s32 *, f32, s32, s32, f32, f32); /* extern */
s32 tryPlaySoundRecord(u16, s32, s32);           /* extern */
extern u8 sceneGroupsReady;
extern s32 dummySoundSlot;
extern s32 *soundSlotList;

typedef struct { s32 x, y, z; } SoundVec3;

/* Starts a sound effect: fills a voice slot with its position, pitch and gains, then starts it or queues it on the active list. */
s32 playSoundEffect(s32 *voice, void *pos, void *vel, f32 pitch, f32 reverb, s32 flags, u16 soundId, u8 leftGain, u8 rightGain) {
    f32 outA;
    f32 outB;
    s32 outC;
    s32 outD;
    f32 outE;
    s32 *slot;
    s32 channel;
    s32 slotKey;
    s32 *oldHead;
    s32 slotFlags;

    if (sceneGroupsReady) {
        slotKey = soundId | 0x80000000;
        workerLockAcquire();
        slot = voice;
        if (slot == NULL) {
            slot = &dummySoundSlot;
        }
        (*(s32 *)((char *)(slot) + 8)) = flags;
        *(SoundVec3 *)((char *)slot + 0xC) = *(SoundVec3 *)pos;
        *(SoundVec3 *)((char *)slot + 0x18) = *(SoundVec3 *)vel;
        (*(f32 *)((char *)(slot) + 0x24)) = pitch;
        (*(u16 *)((char *)(slot) + 0x3C)) = soundId;
        (*(f32 *)((char *)(slot) + 0x30)) = reverb;
        (*(s32 *)((char *)(slot) + 0x38)) = slotKey;
        (*(f32 *)((char *)(slot) + 0x28)) = (f32) leftGain * 0.007874016f;
        (*(f32 *)((char *)(slot) + 0x2C)) = (f32) rightGain * 0.007874016f;
        if (voice == NULL) {
            computeSourceAttenuation(slot, &outA, &outB, &outC, &outD, &outE);
            if (outA != 0.0f) {
                channel = tryPlaySoundRecord((*(u16 *)((char *)(slot) + 0x3C)), 0x7F, 0x40);
                (*(s32 *)((char *)(slot) + 0x34)) = channel;
                if (channel != -1) {
                    soundVoiceStart(slot, outA, outC, outD, outE, outB);
                    workerLockRelease();
                    return (*(s32 *)((char *)(slot) + 0x34));
                }
            }
        } else {
            oldHead = soundSlotList;
            (*(s32 *)((char *)(slot) + 0)) = (s32) oldHead;
            if (oldHead != NULL) {
                *(s32 **)((char *)oldHead + 4) = slot;
            }
            slotFlags = (*(s32 *)((char *)(slot) + 8));
            (*(s32 *)((char *)(slot) + 0x34)) = -1;
            (*(s32 *)((char *)(slot) + 4)) = 0;
            soundSlotList = slot;
            (*(s16 *)((char *)(slot) + 0x3E)) = 0;
            (*(s32 *)((char *)(slot) + 8)) = slotFlags | 0x30000;
        }
        workerLockRelease();
    }
    return -1;
}

