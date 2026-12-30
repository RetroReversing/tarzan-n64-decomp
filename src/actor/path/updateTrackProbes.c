#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s8 selectedEntryIndex;
extern s32 *trackPathTable;
extern s32 D_80246998;
extern s32 D_8024699C;
extern s32 trackPathIndex;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0xC];
    void *unkC;
    char pad10[0x38 - 0x10];
} BufA060C;

typedef struct {
    char pad0[0xC];
    void *unkC;
    char pad10[4];
    s32 unk14;
    char pad18[0x70 - 0x18];
} BufB060C;

typedef struct {
    char pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Out060C;

typedef struct {
    Vec3i pos;
    s32 padC;
    Out060C *out;
    char pad14[0x1C - 0x14];
} Entry060C;

void func_801697CC_code_8015C000(BufA060C *a, Vec3i *b);
void func_80169348_code_8015C000(BufB060C *a, Vec3i *b);
s32 findTrackPathSegment(void *a, Vec3i *b, s32 *c);

/* In probe mode 0xF, runs the track path probes for each entry and stores the results in its output record. */
void updateTrackProbes(Entry060C *entries, s32 count) {
    Vec3i pos;
    BufA060C sp20;
    BufB060C sp58;
    BufA060C spC8;
    BufB060C sp100;
    s32 sp170;
    void *p1;
    void *p2;
    void *p3;
    s32 i;
    Out060C *out;

    if (selectedEntryIndex == 0xF) {
        p1 = (u8 *)trackPathTable + (D_80246998 * 4 + 4) + (*(volatile s32 **)&trackPathTable)[D_80246998 + 1];
        p2 = (u8 *)trackPathTable + (D_8024699C * 4 + 4) + (*(volatile s32 **)&trackPathTable)[D_8024699C + 1];
        p3 = (u8 *)trackPathTable + (trackPathIndex * 4 + 4) + (*(volatile s32 **)&trackPathTable)[trackPathIndex + 1];
        for (i = 0; i < count; i++) {
            sp170 = 0;
            sp20.unkC = p1;
            sp58.unkC = p1;
            spC8.unkC = p2;
            sp100.unkC = p2;
            pos = entries->pos;
            out = entries->out;
            func_801697CC_code_8015C000(&sp20, &pos);
            func_80169348_code_8015C000(&sp58, &pos);
            func_801697CC_code_8015C000(&spC8, &pos);
            func_80169348_code_8015C000(&sp100, &pos);
            out->unk8 = (sp58.unk14 << 16) | sp100.unk14;
            out->unkC = findTrackPathSegment(p3, &pos, &sp170);
            out->unk10 = sp170;
            entries++;
        }
    }
}
