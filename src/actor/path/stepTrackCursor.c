#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 trackSlack;
extern s32 *trackPathTable[];

typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;

typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s16 f10;
    s16 f12;
    s32 flags;
    u16 link_a;
    u16 link_b;
} Entry;

typedef struct {
    u16 unk0;
    u16 count;
    u8 pad4[0x2C];
    Entry entries[1];
} Header;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    Entry *cur;
    s32 f10;
} Obj;

/* Advances a track cursor by one step along the track path: returns 8 at the end of a finite run, 6 when the cursor must wait or stop, and 0 when it moved to the next entry. */ s32 stepTrackCursor(Obj *cursor, s32 trackPos, s32 lookAhead) {
    Entry *cur;
    u16 link_a;
    Entry *next;
    s32 v1;

    if (cursor->cur->flags & 0xC000) {
        if ((cursor->cur->flags & 0xC000) == 0x4000 && cursor->cur->fC == 0) {
            cursor->f10 = 0;
            return 8;
        }
        cur = cursor->cur;
        link_a = cur->link_a;
        next = &((Header *) &((Rec_base *) trackPathTable[0])->unk4[link_a][((Rec_item1 *) trackPathTable[0])->unk4[link_a]])->entries[cur->link_b];
        if (cur->fC == 0) {
            v1 = next->f4;
            if (v1 < trackPos && (trackPos - v1) > trackSlack) {
                cursor->f4 = 0;
                return 6;
            }
            if (next->fC != 0) {
                cursor->f0 = cursor->cur->link_a;
                cursor->f4 -= cursor->cur->fC;
                cursor->f4 += next->fC;
                cursor->cur = next - 1;
                return 0;
            }
        } else {
            v1 = next->f4;
            if (v1 < cur->f4) {
                if ((trackPos - trackSlack) < v1) {
                    if (next->fC != 0) {
                        cursor->f0 = link_a;
                        cursor->f4 -= cursor->cur->fC;
                        cursor->f4 += next->fC;
                        cursor->cur = next - 1;
                        return 0;
                    }
                } else {
                    if ((trackPos - lookAhead) < v1) {
                        cursor->f4 = cur->fC;
                        return 6;
                    } else if ((cur->f12 != 0 && !(cur->flags & 0x30) && (trackPos - lookAhead) < (cur->f4 - cur->f12))) {
                        cursor->f4 = cur->fC;
                        return 6;
                    }
                }
            }
        }
    }
    if (cursor->cur->fC == 0) {
        cursor->f4 = 0;
        return 6;
    }
    if (cursor->cur->f12 != 0 && cursor->cur[-1].f12 != 0 && !(cursor->cur->flags & 0x30)) {
        if ((trackPos - lookAhead) < (cursor->cur->f4 - cursor->cur->f12)) {
            cursor->f4 = cursor->cur->fC;
            return 6;
        }
    }
    cursor->cur = cursor->cur - 1;
    return 0;
}

