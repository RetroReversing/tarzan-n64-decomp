#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct VoiceHandle {
    u8 slot;            /* 0: voice slot, 0xFF when none */
    u8 chain;           /* 1: next handle in the owner chain, 0xFF when none */
    u16 state;          /* 2: 1 while the handle is in use */
} VoiceHandle;

typedef struct VoiceLink {
    u16 prev;           /* 0 */
    u16 next;           /* 2 */
} VoiceLink;

typedef struct VoiceUser {
    u8 pad0[0x2E];
    u8 owner;           /* 0x2E */
    u8 pad1[0x63 - 0x2F];
    u8 handleIndex;     /* 0x63 */
} VoiceUser;

extern VoiceHandle voiceSlotLinks[];
extern u8 groupFirstSlot[];
extern VoiceLink groupNextLinks[];
extern u16 activeGroupHead;

/* Releases a voice's handle: unlinks it from its owner chain and from the voice link list, then marks it unused. */
void voiceReleaseHandles(VoiceUser *voice) {
    s32 nextLinkIndex;
    u16 prevLinkIndex;
    u8 nextHandle;
    u8 slot;
    VoiceHandle *handle;
    VoiceLink *groupLink;

    handle = &voiceSlotLinks[voice->handleIndex];
    if (handle->state == 1) {
        slot = handle->slot;
        if (slot != 0xFF) {
            voiceSlotLinks[slot].chain = handle->chain;
        } else {
            groupFirstSlot[voice->owner] = handle->chain;
        }
        nextHandle = handle->chain;
        if (nextHandle != 0xFF) {
            voiceSlotLinks[nextHandle].slot = handle->slot;
            handle->state = 0U;
            return;
        }
        if (handle->slot == nextHandle) {
            groupLink = &groupNextLinks[voice->owner];
            nextLinkIndex = groupLink->next;
            if (nextLinkIndex != 0xFFFF) {
                groupNextLinks[nextLinkIndex].prev = groupLink->prev;
            } else {
                activeGroupHead = groupLink->prev;
            }
            prevLinkIndex = groupLink->prev;
            if (prevLinkIndex != 0xFFFF) {
                groupNextLinks[prevLinkIndex].next = groupLink->next;
            }
        }
        handle->state = 0U;
    }
}

