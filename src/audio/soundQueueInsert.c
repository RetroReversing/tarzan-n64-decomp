#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s8 soundQueueGroups;
extern s8 soundQueueNodePool;
/* Adds a sound slot to its group's priority-ordered queue (groups are keyed by slot key).
 * Returns 1 on success, 0 if the group table or node pool is full. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 soundQueueGroupCount;
extern u8 soundQueueNodeCount;

s32 soundQueueInsert(void *slot, f32 priority, f32 pitchA, f32 pitchB, f32 reverb, f32 pan) {
    M2C_UNK *queueNode;
    s32 groupByteOffset;
    s32 queueGroupOffset;
    s32 newNodeOffset;
    s32 linkNodeOffset;
    s32 headNodeOffset;
    s32 groupIndex;
    s32 keyOffset;

    s32 zero;
    groupIndex = 0;
    zero = 0;

    if ((s32) soundQueueGroupCount > zero) {
        s32 slotKey = M2C_FIELD(slot, s32 *, 0x38);
        s32 groupTotal = soundQueueGroupCount;
        keyOffset = 0;
        for (;;) {
            if (slotKey != *((s32 *)(&soundQueueGroups + keyOffset))) {
                groupIndex += 1;
                keyOffset += 0xC;
                if (groupIndex < groupTotal) {
                    continue;
                }
            }
            break;
        }
    }
    if (groupIndex == soundQueueGroupCount) {
        if (groupIndex != 0x20) {
            groupByteOffset = groupIndex * 0xC;
            *((M2C_UNK * *)(&soundQueueGroups + 4 + groupByteOffset)) = 0;
            *((s32 *)(&soundQueueGroups + 8 + groupByteOffset)) = 0;
            {
                s32 slotKey = M2C_FIELD(slot, s32 *, 0x38);
                soundQueueGroupCount += 1;
                *((s32 *)(&soundQueueGroups + groupByteOffset)) = slotKey;
            }
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (soundQueueNodeCount == 0x20) {
block_8:
        return 0;
    }
    queueGroupOffset = groupIndex * 0xC;
    queueNode = *((M2C_UNK * *)(&soundQueueGroups + 4 + queueGroupOffset));
    if (queueNode != NULL) {
        if (*queueNode != NULL) {
loop_11:
            if (!(M2C_FIELD(queueNode, f32 *, 4) < priority)) {
                queueNode = M2C_FIELD(queueNode, M2C_UNK **, 0);
                if (*queueNode != NULL) {
                    goto loop_11;
                }
            }
        }
        linkNodeOffset = soundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&soundQueueNodePool + linkNodeOffset)) = (M2C_UNK *)*queueNode;
        *queueNode = (s32)(&soundQueueNodePool + linkNodeOffset);
    } else {
        headNodeOffset = soundQueueNodeCount * 0x1C;
        *((M2C_UNK * *)(&soundQueueNodePool + headNodeOffset)) = 0;
        *((M2C_UNK * *)(&soundQueueGroups + 4 + queueGroupOffset)) = (M2C_UNK *)(&soundQueueNodePool + headNodeOffset);
    }
    newNodeOffset = soundQueueNodeCount * 0x1C;
    *((s32 *)(&soundQueueNodePool + 0x18 + newNodeOffset)) = (s32)slot;
    *((f32 *)(&soundQueueNodePool + 0x14 + newNodeOffset)) = pan;
    *((f32 *)(&soundQueueNodePool + 8 + newNodeOffset)) = pitchA;
    *((f32 *)(&soundQueueNodePool + 0xC + newNodeOffset)) = pitchB;
    *((f32 *)(&soundQueueNodePool + 0x10 + newNodeOffset)) = reverb;
    soundQueueNodeCount += 1;
    *((f32 *)(&soundQueueNodePool + 4 + newNodeOffset)) = priority;
    return 1;
}

