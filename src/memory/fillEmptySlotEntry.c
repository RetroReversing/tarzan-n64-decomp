#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 queueFileLoadPlain(s32, s32, void *, s32);

typedef struct {
    void *unk0;
    s32 unk4;
    s32 unk8;
} Arg0;

/* If the owner's block exists and the slot entry is still unset (-1 with a zero word), fills the entry by calling queueFileLoadPlain with the slot descriptor's two words. */ void fillEmptySlotEntry(Arg0 *request) {
    u8 *owner = request->unk0;
    u8 *block = *(void **)(owner + 0xC);
    s32 value = request->unk4;
    s32 slot = request->unk8;

    if (block != NULL) {
        u8 *blockData = block + (*(s32 *)(block + 0x20) + 0x20);
        u8 *slotEntry = owner + (slot * 8 + 0x30);
        if (*(s32 *)(slotEntry + 4) == 0 && *(s32 *)(slotEntry + 0) == -1) {
            u8 *slotDesc = blockData + (slot * 8 + 4);
            *(s32 *)(slotEntry + 0) = queueFileLoadPlain(value, *(s32 *)(slotDesc + 0), slotEntry + 4, *(s32 *)(slotDesc + 4));
        }
    }
}

