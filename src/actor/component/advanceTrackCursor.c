#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

/* Steps a track cursor to the next path entry when the position reaches it, and returns a status code (0 normal, 6 stop before the next entry, 8 end of path). */ s32 advanceTrackCursor(Obj *arg0, s32 arg1, s32 arg2) {
    Entry *cur;
    s32 flags;
    u16 link_a;
    Entry *nextEntry;
    s32 dist;

    cur = arg0->cur;
    arg0->cur = cur + 1;
    flags = cur[1].flags;
    if (flags & 0xC000) {
        if ((flags & 0xE000) == 0x6000) {
            arg0->f10 = 0;
            return 8;
        }
        if ((flags & 0xC000) != 0x4000) {
            link_a = cur[1].link_a;
            nextEntry = &((Header *) &((Rec_base *) trackPathTable[0])->unk4[link_a][((Rec_item1 *) trackPathTable[0])->unk4[link_a]])->entries[cur[1].link_b];
            if (!(nextEntry->flags & 0x2000)) {
                if (flags & 0x2000) {
                    dist = nextEntry->f4;
                    if (dist < arg1 && (arg1 - dist) > trackSlack) {
                        arg0->f4 = cur[1].fC - 1;
                        arg0->cur = arg0->cur - 1;
                        return 6;
                    }
                    arg0->f0 = arg0->cur->link_a;
                    arg0->f4 -= arg0->cur->fC;
                    arg0->cur = nextEntry;
                    arg0->f4 += nextEntry->fC;
                    return 0;
                }
                dist = nextEntry->f4;
                if (dist < cur[1].f4) {
                    if ((arg1 - trackSlack) < dist) {
                        arg0->f0 = link_a;
                        arg0->f4 -= arg0->cur->fC;
                        arg0->cur = nextEntry;
                        arg0->f4 += nextEntry->fC;
                        return 0;
                    }
                    if (cur[1].f12 != 0 && !(flags & 0x30)) {
                        dist = cur[1].f4 - cur[1].f12;
                    }
                    if ((arg1 - arg2) < dist) {
                        arg0->f4 = arg0->cur->fC - 1;
                        arg0->cur = arg0->cur - 1;
                        return 6;
                    }
                    goto block_19;
                }
                return 0;
            }
        }
        return 0;
    }
block_19:
    if (!(arg0->cur->flags & 0x2000) && arg0->cur->f12 != 0 && arg0->cur[1].f12 != 0 && !(arg0->cur->flags & 0x30)) {
        if ((arg1 - arg2) < (arg0->cur->f4 - arg0->cur->f12)) {
            arg0->f4 = arg0->cur->fC - 1;
            arg0->cur = arg0->cur - 1;
            return 6;
        }
    }
    return 0;
}

