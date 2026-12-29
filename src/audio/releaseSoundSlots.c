#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Walks the sound slot list, unlinking each slot and saving its volume-like field. Slots with a voice handle also get that voice flagged. Only runs once the scene's sound groups are ready. */
typedef struct SoundSlot {
    struct SoundSlot *next;
    struct SoundSlot *prev;
    s32 unk8;
    char pad[0x34 - 0xC];
    s32 voiceHandle;
} SoundSlot;
extern SoundSlot *soundSlotList;
extern u8 sceneGroupsReady;
void workerLockAcquire(void);
void workerLockRelease(void);
void flagResolvedSoundVoices(s32);

void releaseSoundSlots(void) {
    SoundSlot *slot = soundSlotList;
    SoundSlot *nextSlot;
    while (slot != NULL) {
        nextSlot = slot->next;
        if (sceneGroupsReady != 0) {
            workerLockAcquire();
            if (slot->next != NULL) {
                slot->next->prev = slot->prev;
            }
            if (slot->prev != NULL) {
                slot->prev->next = slot->next;
            } else {
                soundSlotList = slot->next;
            }
            slot->unk8 = *(u16 *)((u8 *)slot + 0xA);
            if (slot->voiceHandle != -1) {
                flagResolvedSoundVoices(slot->voiceHandle);
            }
            workerLockRelease();
        }
        slot = nextSlot;
    }
}
