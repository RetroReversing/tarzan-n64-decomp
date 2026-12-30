#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 getSegmentEntries(void *, void **);

typedef struct {
    char pad0[0x2];
    s16 minX;
    char pad4[0x2];
    s16 halfDepth;
    s16 maxX;
    char padA[0x2];
    s32 flags;
} BarrierEntry;
typedef struct {
    char pad0[0x18];
    s32 posX;
    char pad1C[0xEC];
    s32 kind;
    s32 posZ;
    s32 group;
} Probe;
typedef struct {
    char pad0[0x18];
    s32 posX;
    char pad1C[0xF0];
    s32 posZ;
    s32 group;
    char pad114[0x28];
    s32 flags;
    s16 halfExtentZ;
    s16 halfExtentX;
} Mover;

/* Clamps a mover's move against the barrier entries that overlap its path. Returns the
 * nearest limit found, starting from arg2, and flags the mover when a barrier clamps it. */
s32 clampMoveAgainstBarriers(Mover *arg0, Probe *arg1, s32 arg2) {
    BarrierEntry *sp10;
    s32 count;
    s32 best;
    s32 flags;
    s32 diff;
    s32 val;

    best = arg2;
    count = getSegmentEntries(arg1, (void **)&sp10);
    if (count != 0) {
        for (count = count - 1; count != -1; count--) {
            flags = sp10->flags;
            if (flags & 0x40) {
                switch (flags & 0xC0000000) {
                    case 0x40000000:
                        if ((arg1->kind == 1) && (arg1->group == arg0->group)) {
                            if (((arg1->posX + sp10->maxX) < arg0->posX) &&
                                ((arg0->posX - arg0->halfExtentX) < (arg1->posX + sp10->minX))) {
                                diff = arg1->posZ - arg0->posZ;
                                if (diff >= 0) {
                                    if (sp10->halfDepth < diff) {
                                        val = (arg1->posZ - (sp10->halfDepth + arg0->halfExtentZ)) - arg0->posZ;
                                        if (val < best) {
                                            if (!(flags & 0x1000)) {
                                                arg0->flags |= 2;
                                            }
                                            best = val;
                                        }
                                    }
                                } else {
                                    if (sp10->halfDepth < -diff) {
                                        val = (arg1->posZ + (sp10->halfDepth + arg0->halfExtentZ)) - arg0->posZ;
                                        if (best < val) {
                                            best = val;
                                            if (!(flags & 0x1000)) {
                                                arg0->flags |= 2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    case 0:
                    case 0x80000000:
                        break;
                }
            }
        }
        sp10++;
    }
    return best;
}
