#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 w[3];
} Vec3;

typedef struct {
    s32 w[4];
} Blk4;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    Vec3 unk8;
    Blk4 unk14;
    s32 unk24;
} Elem;

typedef struct {
    u8 pad0[0xC];
    s16 count;
    u8 padE[2];
    Elem elems[1];
} Blk;

typedef struct {
    u8 pad0[0x38];
    Blk *blk;
} Node;

extern Elem effectElemTemplateHead;
extern Node *findComponentByTag(s32 *actor, s32 tag);
extern Blk *allocOwnedBlock(s32 *owner, s32 size, s32 flags, s32 unk);

/* Gives an actor its effect element block for count elements, tagged by tag. The block is
   allocated once per component; every element starts from the default template effectElemTemplateHead. */
Blk *allocEffectElements(s32 *actor, s32 tag, s32 count) {
    Node *node;
    Blk *blk;
    Elem *elem;
    s32 i;
    s32 lastIndex;
    s32 countMinusOne;

    if ((count & 0xFFFF) != 0) {
        node = findComponentByTag(actor, (tag & 0xFF) | 0x100);
        if (node != NULL) {
            countMinusOne = count - 1;
            if (node->blk == NULL) {
                lastIndex = countMinusOne & 0xFFFF;
                blk = allocOwnedBlock(actor, lastIndex * 0x28 + 0x38, tag | 0x1000, 0);
                if (blk != NULL) {
                    *actor |= 0x1000;
                    blk->count = count;
                    node->blk = blk;
                    elem = blk->elems;
                    for (i = 0; i < (u16)lastIndex + 1; i++, elem++) {
                        elem->unk0 = effectElemTemplateHead.unk0;
                        elem->unk2 = effectElemTemplateHead.unk2;
                        elem->unk8 = effectElemTemplateHead.unk8;
                        elem->unk4 = effectElemTemplateHead.unk4;
                        elem->unk14 = effectElemTemplateHead.unk14;
                    }
                }
                return blk;
            }
        }
    }
    return NULL;
}
