#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 voiceResetSlot();
s32 voiceListRemove();
s32 voiceReleaseHandles();
extern u8 sceneGroupsReady;
extern void *soundHandleList;
extern u8 freeChannelHead;
extern u8 activeVoiceCountA;
extern u8 activeVoiceCountB;
extern char voicePoolHead[];
extern char voiceNextHandle[];
extern char voiceHandles[];
extern u8 freeChannelTail;
extern char channelRecs[];
extern char freeChannelLinks[];

typedef struct Node { struct Node *next; s32 pad; u32 key; s32 head; } Node;
typedef struct { u8 a; u8 b; u16 c; } Rec;

/* Stops every voice in the chain for a sound handle: looks up the handle's head voice in the sorted list, then releases each voice whose handle matches, returning its channel to the free list. Returns 0 on success, -1 if the sound system is inactive. */
s32 sndStopHandle(u32 handle) {
    s32 result = -1;
    s32 slotIndex;
    s32 poolOffset;
    s32 nextHandle;
    s32 channel;
    char *voice;
    Rec *channelRec;
    Node *node;
    u32 nodeKey;
    Node *foundNode;
    if (sceneGroupsReady != 0) {
        if (handle == -1U) {
            goto no_head;
        }
        {
            foundNode = NULL;
            node = soundHandleList;
            if (node != NULL) {
                for (;;) {
                    nodeKey = node->key;
                    if (nodeKey == handle) {
                        foundNode = node;
                    } else {
                        if (handle >= nodeKey) {
                            node = node->next;
                            if (node != NULL) {
                                continue;
                            }
                        }
                        foundNode = NULL;
                    }
                    break;
                }
            }
        }
        if (foundNode != NULL) {
            poolOffset = foundNode->head;
        } else {
no_head:
            poolOffset = -1;
        }
        handle = poolOffset;
        while (handle != -1) {
            slotIndex = handle & 0xFF;
            poolOffset = slotIndex * 0x1A0;
            nextHandle = *(s32 *)(voiceNextHandle + poolOffset);
            if (*(s32 *)(voiceHandles + poolOffset) == handle) {
                if (*(s32 *)(voicePoolHead + poolOffset) != 0) {
                    voice = voicePoolHead + poolOffset;
                    voiceListRemove(voice);
                    *(s32 *)(voice + 0x28) = 0;
                    *(s32 *)(voice + 0x24) &= ~3;
                    voiceReleaseHandles(voice);
                    channel = *(u8 *)(voice + 0x63);
                    *(s32 *)voice = 0;
                    *(s8 *)(voice + 0x2E) = 0;
                    channelRec = (Rec *)(channelRecs + channel * 4);
                    if (channelRec->c == 0) {
                        channelRec->c = 1;
                        if (freeChannelHead != 0xFF) {
                            channelRec->b = 0xFF;
                            channelRec->a = freeChannelTail;
                            freeChannelLinks[freeChannelTail << 2] = channel;
                        } else {
                            channelRec->b = 0xFF;
                            channelRec->a = 0xFF;
                            freeChannelHead = channel;
                        }
                        freeChannelTail = channel;
                        if (*(u8 *)(voice + 0x4C) != 0) {
                            activeVoiceCountA -= 1;
                        } else {
                            activeVoiceCountB -= 1;
                        }
                    }
                    *(s32 *)(voice + 0x60) = -1;
                }
                voiceResetSlot(slotIndex);
                result = 0;
            }
            handle = nextHandle;
        }
    }
    return result;
}

