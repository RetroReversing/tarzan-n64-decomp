#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8003F2C0 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023F0F0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSequencePlayers in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 setSeqVoiceTimer();
s8 getSequencePlayerFlagBit();
s32 stepSequenceTracks();
s32 advanceSequenceVoiceTicks();
s32 seqUpdateNoteList();
s32 updateSeqPitchBend();
s32 updateSeqChannels();
s32 advanceSequenceTracks();
s32 validateSoundHandle();
extern void *sndFreeNodes;
extern char sSoundEntities[];
extern u8 sndPlayerSlots;
extern char sSoundSlotInUse[];
extern u8 D_8006C5E8[];
extern u32 sndCurPlayerIdx;
extern u8 sndVoiceMode;
extern s8 sndNoteFlag;
extern void *sndSeqPlayer;
extern s32 sndTempoBase;
extern s32 audioOutputRate;
typedef struct 
{
  void *field_0;
  unsigned char pad_4[4];
  int field_8;
} R;
typedef struct 
{
  unsigned char pad[292];
  int value;
} T;
/* Advances each active audio sequence player by one frame: processes tempo events, steps tracks, frees finished nodes, and marks the player stopped when idle. */ /* Advances each active audio sequence player by one frame: processes tempo events, steps tracks, frees finished nodes, and marks the player stopped when idle. */ void updateSequencePlayers(void)
{
  s32 eventData;
  s32 noteListBusy;
  s32 stepBusy;
  s32 advanceBusy;
  register s32 playingNow;
  s32 unusedF;
  s32 n3;
  s32 n2;
  s32 n1;
  s32 t3;
  s32 t2;
  s32 tmp;
  s32 l74;
  s32 e2;
  u32 tickFixed;
  unsigned long fracSum;
  u32 tickWhole;
  u32 playerIdx;
  char *k;
  void **prevLink;
  void *eventPtr;
  void *player;
  void *eventNext;
  void *prevNode;
  void *node;
  void *nextNode;
  s32 tickScale;
  s32 playing;
  if (sndTempoBase != 0)
  {
    playerIdx = 0;
    do
    {
      if (((u8 *) &sndPlayerSlots)[playerIdx * 0xFF8] != 0)
      {
        sndSeqPlayer = playerIdx * 0xFF8 + sSoundEntities; sndCurPlayerIdx = playerIdx; tickScale = getSequencePlayerFlagBit(D_8006C5E8[playerIdx * 0xFF8]); player = sndSeqPlayer; playing = *((s32 *) (((char *) player) + 0xF68)); sndNoteFlag = tickScale;
        if (playing != 0)
        {
          while ((*((u32 *) (((char *) (*((void **) (((char *) player) + 0xF6C)))) + 0))) != (-1U))
          {
            top: eventPtr = *((void **) (((char *) player) + 0xF6C));
            if (((u32) ((*((s32 *) (((char *) player) + 0xF74))) + (*((s32 *) (((char *) player) + 0x120))))) < ((u32) (*((u32 *) (((char *) eventPtr) + 0)))))
            {
              break;
            }
            eventData = *((s32 *) (((char *) eventPtr) + 4));
            ((T *) player)->value = eventData;
            setSeqVoiceTimer(eventData, sndVoiceMode);
            eventNext = *((void **) (((char *) sndSeqPlayer) + 0xF6C));
            *((void **) (((char *) sndSeqPlayer) + 0xF6C)) = eventNext + 8;
            player = sndSeqPlayer;
          }
        }
        player = sndSeqPlayer; tickScale = ((((u32) ((((T *) player)->value * 0xC00U) / 60)) * (((s32) (sndTempoBase << 16)) / ((s32) audioOutputRate))) >> 3); tickFixed = tickScale * (*((u16 *) (((char *) player) + 0xFC2))); playingNow = *((s32 *) (((char *) player) + 0xF68)); tickWhole = tickFixed >> 24;
        *((s32 *) (((char *) player) + 0x118)) = ((tickFixed >> 7) >> 1) & 0xFFFF;
        *((u32 *) (((char *) player) + 0x11C)) = tickWhole;
        *((s32 *) (((char *) player) + 0x120)) = ((s32) tickWhole) >> 1;
        if (((unsigned) playingNow) != 0)
        {
          eventPtr = (*((void **) (((char *) player) + 0x11C)));  fracSum = *((s32 *) (((char *) player) + 0xF70)); tmp = (*((s32 *) (((char *) player) + 0x118))); fracSum += tmp; eventData = (u16) fracSum; tmp = *((s32 *) (((char *) player) + 0xF74)); tmp += (fracSum >> 16) + (u32) eventPtr; *((s32 *) (((char *) player) + 0xF74)) = tmp; *((s32 *) (((char *) player) + 0xF70)) = eventData;
        }
        advanceBusy = advanceSequenceTracks(); stepBusy = stepSequenceTracks();
        updateSeqPitchBend();
        updateSeqChannels();
        advanceSequenceVoiceTicks();
        noteListBusy = seqUpdateNoteList(); node = *((void **) (((char *) sndSeqPlayer) + 0xF7C));
        if (node != NULL)
        {
          do
          {
            nextNode = ((R *) node)->field_0;
            if (validateSoundHandle(((R *) node)->field_8) == (-1))
            {
              prevNode = ((R *) node)->field_0;
              if (prevNode != NULL)
              {
                *((void ***) (((char *) prevNode) + 4)) = (void **) (*((void ***) (((char *) node) + 4)));
              }
              prevLink = *((void ***) (((char *) node) + 4));
              if (prevLink != NULL)
              {
                *prevLink = ((R *) node)->field_0;
              }
              else
              {
                *((void **) (((char *) sndSeqPlayer) + 0xF7C)) = ((R *) node)->field_0;
              }
              ((R *) node)->field_0 = (void *) sndFreeNodes;
              if (sndFreeNodes != NULL)
              {
                *((void ***) (((char *) sndFreeNodes) + 4)) = node;
              }
              *((void ***) (((char *) node) + 4)) = NULL; sndFreeNodes = node;
            }
            node = nextNode;
          }
          while (node != NULL);
        }
        if (((!(advanceBusy & 0xFF)) & (!(stepBusy & 0xFF))) && (!(noteListBusy & 0xFF)))
        {
          ((u8 *) &sndPlayerSlots)[playerIdx * 0xFF8] = 0;
          sSoundSlotInUse[playerIdx * 0xFF8] = 1;
        }
      }
      playerIdx++;
    }
    while (8U > playerIdx);
  }
}


