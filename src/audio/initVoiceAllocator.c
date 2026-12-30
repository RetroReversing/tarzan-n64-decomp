#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s8 freeChannelHead; extern char D_8008918A[]; extern u8 groupFirstSlot[]; extern u16 activeGroupHead; extern s8 activeVoiceCountA; extern s8 activeVoiceCountB; extern s8 freeChannelTail; typedef struct { u8 prev; u8 next; u16 active; } Links;
extern Links channelRecs[]; extern u8 ringVoiceCount;
/* Resets the voice allocator: links every voice into a doubly linked list (0xFF ends each end),
   sets the free-list head and tail, and clears the lookup tables and active counts. */
void initVoiceAllocator(void) {
 u8 pad[1]; s32 tmp; u32 byteOffset, slotIdx, voiceCount, voiceIdx;
 for (voiceIdx = 0; voiceIdx < ringVoiceCount; voiceIdx++) {
   channelRecs[voiceIdx].prev = voiceIdx - 1;
   channelRecs[voiceIdx].active = 1;
   channelRecs[voiceIdx].next = voiceIdx + 1;
 }
 {
   u32 lastVoice = ringVoiceCount;
   channelRecs[0].prev=0xFF;
   lastVoice -= 1;
   channelRecs[lastVoice].next=0xFF;
 }
 do{do{ voiceCount=ringVoiceCount;
 freeChannelHead=0;
 freeChannelTail=voiceCount-1;
 voiceCount &= 0xFF;}while(0);}while(0); if(voiceCount!=0){
      byteOffset=0;do{*(u16 *)(D_8008918A+byteOffset)=0;byteOffset+=4;}while((s32)byteOffset<(u32)(voiceCount*4));}
 slotIdx=0; do {*(groupFirstSlot+slotIdx)=0xFF;slotIdx+=1;}while(slotIdx<0x100U);
 activeGroupHead=0xFFFF;activeVoiceCountA=0;activeVoiceCountB=0;
}
