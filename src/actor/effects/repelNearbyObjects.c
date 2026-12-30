#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern s8 angleCosTable[];
extern s8 *repelListHead;

s32 intSqrt(s32);

/* Pushes obj away from each other object in repelListHead that is within 255 units (distance >> 6), in the direction given by the angle fields at +0xA0 and +0xA2. */
void repelNearbyObjects(s8 *obj) {
    s8 *other;
    s8 *table;
    s8 *temp_a0;
    s8 *temp_a2;
    s32 temp_v1;
    s32 temp_a1;
    s32 temp_a0_2;
    s32 temp_a2_2;
    s32 temp_a0_3;
    s8 *temp_a1_2;
    s8 *temp_v1_2;

    other = repelListHead;
    if (other != NULL) {
        table = angleCosTable;
        do {
            temp_a2 = *(s8 **)(other + 0x38);
            temp_a0 = *(s8 **)(obj + 0x38);
            if (temp_a2 != temp_a0) {
                temp_v1 = *(s32 *)(temp_a0 + 0x14) - *(s32 *)(temp_a2 + 0x14);
                temp_a1 = *(s32 *)(temp_a0 + 0x18) - *(s32 *)(temp_a2 + 0x18);
                temp_a0_2 = *(s32 *)(temp_a0 + 0x1C) - *(s32 *)(temp_a2 + 0x1C);
                temp_a2_2 = intSqrt(temp_v1 * temp_v1 + temp_a1 * temp_a1 + temp_a0_2 * temp_a0_2) >> 6;
                if ((u32)(temp_a2_2 - 1) < 0xFF) {
                    temp_a1_2 = *(s8 **)(obj + 0x38);
                    temp_a0_3 = 0x100 - temp_a2_2;
                    *(s32 *)(temp_a1_2 + 0x14) += (temp_a0_3 * *(s16 *)(table + (*(u16 *)(temp_a1_2 + 0xA2) & 0xFFF) * 4)) >> 12;
                    temp_a1_2 = *(s8 **)(obj + 0x38);
                    *(s32 *)(temp_a1_2 + 0x1C) += (temp_a0_3 * *(s16 *)(table + (*(u16 *)(temp_a1_2 + 0xA2) & 0xFFF) * 4 + 2)) >> 12;
                    temp_v1_2 = *(s8 **)(obj + 0x38);
                    *(s32 *)(temp_v1_2 + 0x18) -= (temp_a0_3 * *(s16 *)(table + (*(u16 *)(temp_v1_2 + 0xA0) & 0xFFF) * 4 + 2)) >> 12;
                }
            }
            other = *(s8 **)(other + 0x20);
        } while (other != NULL);
    }
}
