#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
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

s32 retargetMatchingVoices(s32, s32, s32);                   /* extern */
s32 getVoiceGroupEntry(s32, s32);                        /* extern */

/* Retargets a voice to the matching voice of a slot when the slot is in use in the group. Slot 0xFF
 * means no slot. Returns the new voice, or -1 when there is nothing to retarget. */
s32 retargetVoicesIfSlotUsed(s32 voice, s32 slot, s32 group) {
    s32 slotIndex;
    s32 groupIndex;
    s32 result;

    slotIndex = slot & 0xFF;
    if ((slotIndex == 0xFF) || (groupIndex = group & 0xFF, ((getVoiceGroupEntry(slotIndex, groupIndex) & 0xFF) == 0)) || (result = retargetMatchingVoices(voice & 0x7F, slotIndex, groupIndex), (result == -1))) {
        return -1;
    }
    return result;
}

