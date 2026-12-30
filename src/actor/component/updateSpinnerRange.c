#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 pad0;
    s16 pad2;
    s16 pad4;
    s16 f6;
} Entry;

typedef struct {
    u16 count;
    u16 pad2;
    u16 pad4;
    s16 f6;
} Table;

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x6C];
    s32 f88;
    u8 pad8C[0x8];
    s32 f94;
    s32 f98;
    u8 pad9C[0x10];
    s32 fAC;
} Arg0;

typedef struct {
    u8 pad0[0x12];
    u16 f12;
} Arg1;

Table *findActorSegmentRecord(Arg0 *);

/* Sets a spinner's start and end angles and its sweep from its actor segment record, falling back to a full 0x800 turn when there is none. */ void updateSpinnerRange(Arg0 *spinner, Arg1 *state) {
    Table *segments = findActorSegmentRecord(spinner);
    if (segments != NULL) {
        u16 segCount = segments->count;
        state->f12 = segCount;
        if (segCount != 0) {
            Entry *lastSeg;
            state->f12 = segCount - 1;
            spinner->f94 = spinner->f18 + ((segments->f6 * spinner->fAC) >> 12);
            lastSeg = (Entry *)segments + state->f12;
            spinner->f98 = spinner->f18 + ((lastSeg->f6 * spinner->fAC) >> 12);
            spinner->f88 = spinner->f98 - spinner->f94;
        }
    } else {
        spinner->f94 = spinner->f18;
        spinner->f98 = spinner->f18 + 0x800;
        spinner->f88 = spinner->f98 - spinner->f94;
    }
}

