#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 rotateOffsetByAngle(s32 *, s32, s32, s32);
s32 isPointUnderBox(void *, void *, void *);
s32 getRotatedOffsetDistSq(void *, void *, void *, s32 *);
s32 isLinkInRange(void *, void *, void *, s32, s32 *);
s32 getSegmentEntries(void *, void **);
s32 intSqrt(s32);

/* Walks the collision entries of self and moves its offset out of any overlapping object along one axis, returning the adjusted offset. */ s32 resolveObjectOverlap(void *self, void *other, s32 step, s32 radius) {
    s32 hitOffset[2];
    s32 relPos[2];
    void *entry;
    void *otherPos;
    s32 entriesLeft;
    s32 result;
    s32 candidate;
    s32 radiusSum;
    s32 halfChord;

    otherPos = (u8 *)other + 0x14;
    result = radius;
    entriesLeft = getSegmentEntries(self, &entry);
    if (entriesLeft != 0) {
        for (entriesLeft = entriesLeft - 1; entriesLeft != -1; entriesLeft--) {
            if (M2C_FIELD(entry, s32 *, 0xC) & 0x40) {
                switch (M2C_FIELD(entry, u32 *, 0xC) & 0xC0000000) {
                    case 0x40000000:
                        if (((M2C_FIELD(other, s32 *, 0x18) + M2C_FIELD(entry, s16 *, 8)) < M2C_FIELD(self, s32 *, 0x18)) &&
                            ((M2C_FIELD(self, s32 *, 0x18) - M2C_FIELD(self, s16 *, 0x142)) < (M2C_FIELD(other, s32 *, 0x18) + M2C_FIELD(entry, s16 *, 2)))) {
                            if ((getRotatedOffsetDistSq(entry, self, other, hitOffset) >= (M2C_FIELD(entry, s16 *, 6) * M2C_FIELD(entry, s16 *, 6))) &&
                                (isLinkInRange(entry, self, other, radius, hitOffset) != 0)) {
                                rotateOffsetByAngle(relPos, (M2C_FIELD(self, s32 *, 0x14) - M2C_FIELD(otherPos, s32 *, 0)) + hitOffset[0], (M2C_FIELD(self, s32 *, 0x1C) - M2C_FIELD(otherPos, s32 *, 8)) + hitOffset[1], -step);
                                radiusSum = M2C_FIELD(entry, s16 *, 6) + radius;
                                halfChord = intSqrt((radiusSum * radiusSum) - (relPos[0] * relPos[0])) >> 6;
                                if (relPos[1] < 0) {
                                    candidate = (-halfChord - relPos[1]) + radius;
                                    if (candidate < result) {
                                        result = candidate;
                                    }
                                } else {
                                    candidate = (halfChord - relPos[1]) + radius;
                                    if (result < candidate) {
                                        result = candidate;
                                    }
                                }
                            }
                        }
                        break;
                    case 0:
                        if (((M2C_FIELD(self, s32 *, 0x18) + M2C_FIELD(entry, s16 *, 8)) < M2C_FIELD(other, s32 *, 0x18)) &&
                            ((M2C_FIELD(other, s32 *, 0x18) - M2C_FIELD(other, s16 *, 0x142)) < (M2C_FIELD(self, s32 *, 0x18) + M2C_FIELD(entry, s16 *, 2)))) {
                            result &= -(isPointUnderBox(entry, self, other) == 0);
                        }
                        break;
                    case 0x80000000:
                        break;
                }
            }
            entry = (u8 *)entry + 0x10;
        }
    }
    return result;
}

