#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
u8 *memcpy(u8 *dst, u8 *src, s32 n);
typedef struct {
    s32 srcOff;
    s32 idx;
    s32 count;
    s32 step;
    s32 acc;
} ScrollState;
typedef struct {
    u8 pad0[0x18];
    s16 h18;
    s16 h1A;
    u8 pad1C[0x3C - 0x1C];
} Elem18;
typedef struct {
    s32 type;
    u8 pad4[0x10];
    s32 off14;
    u32 entries[1];
} Obj10;
typedef struct {
    u8 pad0[0x8];
    Elem18 *arr8;
    u8 padC[0x4];
    Obj10 *obj10;
} ScrollOwner;
static inline u32 *get_entry(Obj10 *o) { s32 p = o->off14; p += (s32)o; return (u32 *)(p + 0x18); }

/* Advances a scrolling texture by one step in 8.8 fixed point, wrapping at count. When the
 * integer frame changes, copies the new frame's data into the owner's entry. */
void advanceScrollFrame(ScrollState *scroll, ScrollOwner *owner) {
    Obj10 *obj;
    Obj10 *obj2;
    s32 oldAcc;
    s32 newAcc;
    Elem18 *elem;
    s32 oldFrame;
    s32 newFrame;
    s32 *table;
    s32 *srcEntry;
    u32 *entry;
    s32 size;
    obj = owner->obj10;
    if (obj != NULL && obj->type == 5) {
        elem = &owner->arr8[scroll->idx];
        oldAcc = scroll->acc;
        newAcc = oldAcc + scroll->step;
        oldFrame = oldAcc >> 8;
        scroll->acc = newAcc;
        if (scroll->step < 0) {
            if ((newAcc >> 8) < 0) {
                scroll->acc = (newAcc & 0xFF) | (((newAcc >> 8) + scroll->count) << 8);
            }
        } else {
            if ((newAcc >> 8) >= scroll->count) {
                scroll->acc = (newAcc & 0xFF) | (((newAcc >> 8) - scroll->count) << 8);
            }
        }
        newFrame = scroll->acc >> 8;
        if (newFrame != oldFrame) {
            obj2 = owner->obj10;
            table = (s32 *)((u8 *)scroll + scroll->srcOff);
            srcEntry = &table[newFrame];
            entry = get_entry(obj2) + scroll->idx;
            size = (elem->h18 << 1) * elem->h1A;
            memcpy((u8 *)entry + (*entry >> 8), (u8 *)srcEntry + *srcEntry, size);
        }
    }
}

