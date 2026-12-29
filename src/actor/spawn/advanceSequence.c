#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 pad4[8];
    s32 cur;
    s32 *table;
    s16 f14;
    s16 f16;
    s16 idx;
} Obj;

/* Steps an actor's value sequence to its next nonzero entry. Zero entries in the table are skipped through a jump index, and state 1 and 2 set the two 16-bit flags differently. */
void advanceSequence(Obj *seq) {
    s32 value;

    switch (seq->state) {
    case 1:
        if (seq->table != NULL) {
            seq->idx++;
            do {
                if ((value = seq->table[seq->idx]) == 0) {
                    seq->idx++;
                    seq->idx = seq->table[seq->idx];
                }
            } while (value == 0);
            seq->cur = value;
        }
        seq->f16 = 0;
        seq->f14 = -1;
        break;
    case 2:
        if (seq->table != NULL) {
            seq->idx++;
            do {
                if ((value = seq->table[seq->idx]) == 0) {
                    seq->idx++;
                    seq->idx = seq->table[seq->idx];
                }
            } while (value == 0);
            seq->cur = value;
        }
        seq->f16 = -1;
        seq->f14 = -1;
        break;
    }
}

