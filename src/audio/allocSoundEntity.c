#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8003C410 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023C240 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #296352744009 in project #69; rechecked locally. */
s32 resetAudioSlot(s32, s32);
s32 setSeqVoiceTimer(s32, s32);
s32 setSoundVoiceVolume(u8, u16, u8, s32, s32);
void setChannelState(s32, s8);
void voiceStoreParam(u8, unsigned char, u8, u8);
extern u8 sSoundSlotInUse;
extern s32 sNextEntityId;
extern u8 sChannelVolume;
extern s32 sSoundEntities;
typedef struct 
{
  unsigned char pad[4];
  int value;
} __repair_field_4;
/* Allocates the first free sound entity (8 max), initialises its instrument and key maps, channel volumes and sequence pointers, and returns a unique entity id (or -1 if none is free). */ /* Finds a free sound entity slot (8 max), initialises its instrument maps, channels and sequence pointers, and returns a unique entity id (or -1 if none free). */ s32 allocSoundEntity(void *bankData, void *instrumentTable, void *channelInit, void *seqData, void *options)
{
  int __repair_literal;
  u32 scratch[2];
  s32 *var_a1_3;
  unsigned temp_a0;
  s32 temp_a0_2;
  s32 temp_a1_2;
  s32 slotCopy;
  s32 temp_s0;
  s32 slotId;
  s32 temp_v0_4;
  s32 var_a0;
  s32 var_a0_7;
  s32 pass;
  s32 i;
  s32 var_v0;
  s32 slotOffset;
  u32 var_v1_4;
  u8 k;
  
  u32 tries;
  u32 slot;
  u8 *var_a2_3;
  u8 *phaseRow;
  s32 temp_a0_3;
  u8 idx1;
  u8 idx2;
  u8 temp_a3_3;
  u8 temp_v0_6;
  u8 temp_v1_2;
  u8 temp_v1_4;
  u8 instrBankId;
  u8 keyBankId;
  void *temp_a1;
  union 
  {
    u8 *pointer;
    s32 value;
  } __repair_phase_storage;
  u8 *keyMap;
  void *ent;
  void *temp_t0;
  void *temp_v0;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_3;
  void *temp_v1_5;
  void *var_a0_6;
  void *instrCursor;
  void *keyCursor;
  void *noteBase;
  void *var_v0_3;
  void *var_v1_2;
  u8 *channelRec;
  u8 *temp_p;
  s32 noEntry;
  s32 tableOffset;
  slot = 0;
  slotOffset = 0;
  for (;;)
  {
    if ((*((&sSoundSlotInUse) + slotOffset)) == 0)
    {
      slot += 1;
      slotOffset += 0xFF8;
      if (8U <= slot)
      {
      }
      else
      {
        continue;
      }
    }
    break;
  }

  if (slot != 8)
  {
    ent = (slot * 0xFF8) + ((u8 *) (&sSoundEntities));
    __repair_phase_storage.pointer = (void *) (8 + ((s32) ent));
    ((__repair_field_4 *) ent)->value = bankData;
    instrCursor = *(void * volatile *) (((char *) ent) + 4);
    *((s8 *) (((char *) ent) + 0xFF4)) = 0;
    *((void **) (((char *) ent) + 0x88)) = instrumentTable;
    *((void **) (((char *) ent) + 0x10C)) = seqData;
    {
      for (k = 0; k < 0x80; k++)
      {
        *(__repair_phase_storage.pointer + k) = 0xFF;
      }

    }
    instrBankId = *((u8 *) (((char *) instrCursor) + 5));
    k = 0;
    if ((instrBankId & 0xFF) != 0xFF)
    {
      do
      {
        instrCursor += 8;
        *(instrBankId + __repair_phase_storage.pointer) = k;
        instrBankId = *((u8 *) (((char *) instrCursor) + 5));
        k += 1;
      }
      while (instrBankId != 0xFF);
    }
    keyMap = (void *) (0x8C + ((s32) ent));
    do { keyCursor = *((void **) (((char *) ent) + 0x88)); } while (0);
    for (k = 0; k < 0x80; k++)
    {
      *(keyMap + k) = 0xFF;
    }

    keyBankId = *((u8 *) (((char *) keyCursor) + 5));
    k = 0;
    if ((keyBankId & 0xFF) != 0xFF)
    {
      do
      {
        do { do { do { keyCursor += 8; } while (0); } while (0); } while (0);
        *(keyBankId + keyMap) = (unsigned) k;
        keyBankId = *((u8 *) (((char *) keyCursor) + 5));
        do { k += 1; } while (0);
      }
      while (keyBankId != 0xFF);
    }
    *((u8 *) (((char *) ent) + 0xFC4)) = (u8) (slot + 0x17);
    i = 0;
    do
    {
      temp_v0 = (void *) (((char *) ent) + i);
      i += 1;
      *((u8 *) (((char *) temp_v0) + 0x528)) = (u8) (*((u8 *) (((char *) ent) + 0xFC4)));
    }
    while (i < 0x40);
    if (options == NULL)
    {
      *((s32 *) (((char *) ent) + 0x110)) = -1;
      *((s32 *) (((char *) ent) + 0x114)) = -1;
      *((u16 *) (((char *) ent) + 0xFC2)) = 0x100U;
    }
    else
    {
      if ((*((s32 *) (((char *) options) + 0))) & 1)
      {
        *((s32 *) (((char *) ent) + 0x110)) = (s32) ((__repair_field_4 *) options)->value;
        *((s32 *) (((char *) ent) + 0x114)) = (s32) (*((s32 *) (((char *) options) + 8)));
      }
      else
      {
        *((s32 *) (((char *) ent) + 0x110)) = -1;
        *((s32 *) (((char *) ent) + 0x114)) = -1;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 2)
      {
        *((u16 *) (((char *) ent) + 0xFC2)) = (u16) (*((u16 *) (((char *) options) + 0xC)));
      }
      else
      {
        *((u16 *) (((char *) ent) + 0xFC2)) = 0x100U;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 8)
      {
        i = 0;
        __repair_literal = 0;
        if (((s32) (*((u8 *) (((char *) options) + 0x12)))) > __repair_literal)
        {
          do
          {
            *((u8 *) (((char *) (ent + (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 0))))) + 0x528)) = (u8) (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)));
            setChannelState(*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)), 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x12)))));
        }
      }
      if ((*((s32 *) (((char *) options) + 0))) & 4)
      {
        setSoundVoiceVolume(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), *((u8 *) (((char *) ent) + 0xFC4)), 0, 0);
        if ((i = 0) < ((s32) (*((u8 *) (((char *) options) + 0x18)))))
        {
          do
          {
            setSoundVoiceVolume(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), (*((u8 **) (((char *) options) + 0x1C)))[i], 0, 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x18)))));
        }
      }
    }
    var_a0 = *((s32 *) (((char *) seqData) + 0x10));
    *((s32 *) (((char *) ent) + 0x124)) = var_a0;
    setSeqVoiceTimer(var_a0, slot & 0xFF);
    tableOffset = *((s32 *) (((char *) seqData) + 0xC));
    if (tableOffset != 0)
    {
      temp_v0_3 = (void *) (tableOffset + ((s32) seqData));
      *((void **) (((char *) ent) + 0xF68)) = temp_v0_3;
      *((void **) (((char *) ent) + 0xF6C)) = temp_v0_3;
      *((s32 *) (((char *) ent) + 0xF70)) = 0;
      *((s32 *) (((char *) ent) + 0xF74)) = 0;
    }
    else
    {
      *((void **) (((char *) ent) + 0xF68)) = NULL;
    }
    i = 0;
    *((s8 *) (((char *) ent) + 0xFC5)) = 0;
    var_a1_3 = (void *) ((*((s32 *) (((char *) seqData) + 0))) + ((s32) seqData));
    do
    {
      *((&sChannelVolume) + i) = 0x7F;
      *((s32 *) (((char *)ent + i * 0x10) + 0x130)) = 0;
      *((s32 *) (((char *)ent + i * 0x10) + 0x134)) = 0;
      *((s32 *) (((char *)ent + i * 0x28) + 0x574)) = 0;
      *((s32 *) (((char *)ent + i * 0x28) + 0x578)) = 0;
      *((s32 *) (((char *)ent + i * 0x28) + 0x57C)) = 0;
      temp_v0_4 = var_a1_3[i];
      if (temp_v0_4 != 0)
      {
        temp_v0_5 = (void *) (temp_v0_4 + ((s32) seqData));
        *((void **) (((char *)ent + i * 0x10) + 0x128)) = temp_v0_5;
        *((void **) (((char *)ent + i * 0x10) + 0x12C)) = temp_v0_5;
      }
      else
      {
 do { *((void **) (((char *)ent + i * 0x10) + 0x128)) = NULL; *((void **) (((char *)ent + i * 0x10) + 0x12C)) = NULL; } while (0);
      }
      i += 1;
    }
    while (i < 0x40);
    i = 0;
    *((s32 *) (((char *) ent) + 0xF78)) = 0;
    *((s32 *) (((char *) ent) + 0xF7C)) = 0;
    do
    {
      resetAudioSlot(i & 0xFF, slot & 0xFF);
      i += 1;
    }
    while (i < 0x10);
    noEntry = -1;
    i = 0xF;
    var_v0_3 = (void *) (0x3C + ((s32) ent));
    do
    {
      *((s32 *) (((char *) var_v0_3) + 0xF80)) = noEntry;
      i -= 1;
      var_v0_3 -= 4;
    }
    while (i >= 0);
    noteBase = ((__repair_field_4 *) ent)->value;
    phaseRow = (void *) (8 + ((s32) ent));
    pass = 0;
    do
    {
      var_a2_3 = phaseRow;
      temp_t0 = (void *) (0x80 + ((s32) var_a2_3));
      do
      {
        temp_v0_6 = *var_a2_3;
        if (temp_v0_6 != 0xFF)
        {
          temp_a1 = (void *) ((temp_v0_6 * 8) + ((s32) noteBase));
          temp_a0_3 = *((u8 *) (((char *) temp_a1) + 4));
          if (temp_a0_3 != 0xFF)
          {
            *((s32 *) (((char *) ((temp_a0_3 * 4) + ent)) + 0xF80)) = (s32) ((((*((u16 *) (((char *) temp_a1) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_a1) + 2))) << 8)) | (*((u8 *) (((char *) temp_a1) + 3))));
          }
        }
        var_a2_3 += 1;
      }
      while (((s32) var_a2_3) < ((s32) temp_t0));
      noteBase = *((void **) (((char *) ent) + 0x88));
      pass += 1;
      phaseRow = (void *) (0x8C + ((s32) ent));
    }
    while (pass < 2);
    if (channelInit != NULL)
    {
      i = 0;
      var_v1_4 = slot & 0xFF;
      slotId = var_v1_4;
      do
      {
        channelRec = (u8 *) channelInit + i * 8;
        temp_a0_3 = *((u8 *) (((char *) channelRec) + 4));
        idx1 = temp_a0_3;
        temp_a1_2 = i & 0xFF;
        if (temp_a1_2 != 9)
        {
          temp_v1_2 = *((u8 *) (((char *) (idx1 + ent)) + 8));
          if (temp_v1_2 != 0xFF)
          {
            temp_p = (u8 *) ((s32) (temp_a1_2 * 4) + (s32) ent);
            temp_v1_3 = (void *) ((temp_v1_2 * 8) + ((__repair_field_4 *) ent)->value);
            *((s32 *) (temp_p + 0xF80)) = (s32) ((((*((u16 *) (((char *) temp_v1_3) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_3) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_3) + 3))));
          }
        }
        else
        {
          temp_v1_4 = *((u8 *) (((char *) ((s32) temp_a0_3 + (s32) ent)) + 0x8C));
          if (temp_v1_4 != 0xFF)
          {
            temp_a0_2 = *((void **) (((char *) ent) + 0x88)); temp_v1_5 = (temp_v1_4 * 8) + temp_a0_2;
            *((s32 *) (((char *) ent) + 0xFA4)) = (s32) ((((*((u16 *) (((char *) temp_v1_5) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_5) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_5) + 3))));
          }
        }
        temp_s0 = i & 0xFF;
        voiceStoreParam(7, temp_s0, slotId, *((u8 *) (((char *) channelRec) + 5)));
        {
          voiceStoreParam(0xA, temp_s0, slotId, *((u8 *) (((char *) channelRec) + 6)));
        }
        voiceStoreParam(0x5B, temp_s0, slotId, *((u8 *) (((char *) channelRec) + 7)));
        voiceStoreParam(0x5D, temp_s0, slotId, *((u8 *) (((char *) channelRec) + 8)));
        i += 1;
      }
      while (i < 0x10);
    }
    *((s16 *) (((char *) ent) + 0xFC6)) = 0;
    if ((options == NULL) || (!((*((s32 *) (((char *) options) + 0))) & 0x10)))
    {
      *((s8 *) (((char *) ent) + 0xFC0)) = 1;
    }
    slotCopy = slot;
    do
    {
      tries = 0;
      var_v1_4 = 0;
      temp_v0_4 = sNextEntityId;
      sNextEntityId = (temp_v0_4 + 1) & 0x7FFFFFFF;
      var_a0 = temp_v0_4;
      for (;;) {
          if ((*((&sSoundSlotInUse) + var_v1_4)) != 0)
          {
            tries += 1;
            goto block_70;
          }

          if ((*((s32 *) (((u8 *) (&sSoundEntities)) + var_v1_4))) == var_a0)
          {
            var_a0 = -1;
          }
          else
          {
            tries += 1;
block_70:
            var_v1_4 += 0xFF8;

            if (tries < 8U)
            {
              continue;
            }
          }
          break;
      }
    }
    while (var_a0 == (-1));
    *((s32 *) (((u8 *) (&sSoundEntities)) + (slotCopy * 0xFF8))) = var_a0;
    *((s8 *) (((char *) ent) + 0xFC1)) = 0;
    return var_a0;
  }
  return -1;
}


