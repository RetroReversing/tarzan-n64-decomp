#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003CA10 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023C840 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepSequenceTracks in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 startSoundNote(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 processSoundRequest(void *, s32, s32);
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 sndVoiceMode;
extern u8 sndNoteFlag;
typedef struct { s32 w[2]; } Pair;
typedef struct { u16 hi; u8 mid; u8 lo; u8 pad[4]; } TabEnt;
typedef struct SndNode {
    struct SndNode *next;
    struct SndNode *prev;
    s32 id;
    u32 time;
    Pair pos;
} SndNode;
typedef struct {
    Pair pos;
    u32 time;
    u8 *ptr;
    u8 pad[0x14];
    u8 chan;
    s8 sA;
    s8 sB;
    u8 key;
} Ent;
typedef struct { u8 pad[0x568]; Ent e; } EV;
typedef struct {
    u8 pad0[4];
    TabEnt *tab;
    u8 map[0x80];
    TabEnt *tab2;
    u8 map2[0x84];
    u32 mask[4];
    u32 now;
    u8 pad124[0x404];
    u8 ctab[0x40];
    Ent ents[64];
    u8 pad_f68[0x10];
    SndNode *head;
    u32 padF7C;
    s32 patch[10];
    u8 padFA8[0x20];
    u8 padFC8[0x28];
    s32 fF0;
    u8 fF4;
} SeqPlayer;
extern SeqPlayer *sndSeqPlayer;
extern SndNode *sndFreeNodes;

/* Advances every active sequencer track: runs events whose time has come (patch changes, controller params, note-ons); returns 1 if any track is still playing. */
s32 stepSequenceTracks(void)
{
    s32 anyActive = 0;
    s32 trackIndex;
    s32 trackOffset;
    s32 evOffset;
    SeqPlayer *player;
    EV *ev;
    EV *ev2;
    u32 eventTime;
    for (trackIndex = 0; trackIndex < 64; trackIndex++) {
        trackOffset = trackIndex * 0x28;
        player = sndSeqPlayer;
        if (((EV *)((char *)player + trackOffset))->e.ptr != 0) {
            anyActive = 1;
            evOffset = trackOffset;
            for (;;) {
                ev = (EV *)((char *)player + trackOffset);
                eventTime = *(u16 *)ev->e.ptr + ev->e.time;
                if (ev->e.pos.w[1] + player->now >= eventTime) {
                    s32 byteA, byteB, advance;
                    u8 channel;
                    ev->e.time = eventTime;
                    byteA = ev->e.ptr[2];
                    channel = ev->e.chan;
                    byteB = ev->e.ptr[3];
                    if ((byteA == 0xFF) & (byteB == 0xFF)) {
                        /* end of track */
                        ev->e.ptr = 0;
                    } else {
                        advance = 4;
                        if ((((u32)byteA >> 7) & 1) & (byteB == 0)) {
                            /* patch change: look up the instrument for this program in the map */
                            u16 noteIdx = byteA & 0x7F; u8 noteIdx8 = noteIdx;
                            if (channel != 9) {
                                u8 m; do { do { m = player->map[noteIdx8]; } while (0); } while (0);
                                if (m != 0xFF) {
                                    player->patch[channel] = (player->tab[m].hi << 16) | (player->tab[m].mid << 8) | player->tab[m].lo;
                                }
                            } else {
                                /* channel 9 (drums) uses the second map */
                                u8 m = player->map2[noteIdx];
                                if (m != 0xFF) {
                                    player->patch[9] = (player->tab2[m].hi << 16) | (player->tab2[m].mid << 8) | player->tab2[m].lo;
                                }
                            }
                        } else if ((((u32)byteA >> 7) & 1) & (byteB == 1)) {
                            voiceStoreParam(0x82, channel, sndVoiceMode, byteA & 0x7F);
                        } else if ((byteA & 0x80) && (byteB & 0x80)) {
                            /* controller event; 0x68 requests a sound and clears the pending flag */
                            s32 ctrlNum = byteB & 0x7F;
                            if (ctrlNum == 0x68) {
                                if (player->fF4 != 0) {
                                    processSoundRequest((char *)player + 0xFC8, player->fF0, 1);
                                    sndSeqPlayer->fF4 = 0;
                                }
                            } else {
                                voiceStoreParam(ctrlNum, channel, sndVoiceMode, byteA & 0x7F);
                            }
                        } else if ((byteA != 0) | (byteB != 0)) {
                            /* note-on: skip muted keys, take a free voice node, and start the note */
                            s32 key;
                            s32 voiceId;
                            SndNode *freeNode;
                            ev2 = (EV *)((char *)sndSeqPlayer + evOffset);
                            advance = 6;
                            key = ev2->e.key;
                            if (sndSeqPlayer->mask[key / 32] & (1 << (key & 31))) {
                                voiceId = sndSeqPlayer->patch[channel];
                                if (voiceId != -1) {
                                    s32 id;
                                    SndNode *node;
                                    byteA = byteA + ev2->e.sB;
                                    byteA = (byteA < 0x80) ? (byteA & ((~byteA) >> 31)) : 0x7F;
                                    byteB = byteB + ((EV *)((char *)sndSeqPlayer + evOffset))->e.sA;
                                    byteB = (byteB < 0x80) ? (byteB & ((~byteB) >> 31)) : 0x7F;
                                    freeNode = sndFreeNodes;
                                    if (freeNode) {
                                        SndNode *nextFree = freeNode->next;
                                        SndNode *oldHead;
                                        sndFreeNodes = nextFree;
                                        if (nextFree) nextFree->prev = 0;
                                        freeNode->prev = 0;
                                        oldHead = sndSeqPlayer->head;
                                        freeNode->next = oldHead;
                                        if (oldHead) sndSeqPlayer->head->prev = freeNode;
                                        sndSeqPlayer->head = freeNode;
                                    }
                                    node = freeNode;
                                    if (node) {
                                        voiceId = startSoundNote(voiceId, byteA & 0xFF, byteB & 0xFF, 0x40, channel, sndVoiceMode, 0, key, sndSeqPlayer->ctab[key], sndNoteFlag ? -1 : 0);
                                        if (voiceId != -1) {
                                            node->id = voiceId;
                                            { EV *srcEv = (EV *)((char *)sndSeqPlayer + evOffset);
                                            node->time = eventTime + *(u16 *)(srcEv->e.ptr + 4);
                                            node->pos = *(Pair *)&srcEv->e.pos; }
                                        } else {
                                            /* failed to start: put the node back on the free list */
                                            if (node->next) node->next->prev = node->prev;
                                            if (node->prev) node->prev->next = node->next;
                                            else sndSeqPlayer->head = node->next;
                                            node->next = sndFreeNodes;
                                            if (sndFreeNodes) sndFreeNodes->prev = node;
                                            node->prev = 0;
                                            sndFreeNodes = node;
                                        }
                                    }
                                }
                            }
                        }
                        ((EV *)((char *)sndSeqPlayer + evOffset))->e.ptr += advance;
                    }
                    player = sndSeqPlayer;
                    if (((EV *)((char *)player + trackOffset))->e.ptr != 0) continue;
                }
                break;
            }
        }
    }
    return anyActive;
}
