#include "common.h"

s32 angleDelta(s32, s32);
s32 updateMovingObject(s32, s32, void *);
int abs(int);
void func_80242CC8_code_80240000_11C3C0(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a1;
    s32 var_v0;
    u8 *temp_s0;

    var_a1 = arg1;
    temp_s0 = *(u8 **)((u8 *)arg0 + 0x38);
    if (temp_s0 != NULL) {
        if (temp_s0[0x75] != 0) {
            var_a1 = ~var_a1 + 1;
        }
        updateMovingObject(var_a1, 0, temp_s0);
        *(s32 *)(temp_s0 + 0x14) += *(s32 *)(temp_s0 + 0x54);
        *(s32 *)(temp_s0 + 0x1C) += *(s32 *)(temp_s0 + 0x5C);
        temp_s1 = *(u16 *)(temp_s0 + 0x132) & 0xFFF;
        if (*(s16 *)(temp_s0 + 0xA2) != temp_s1) {
            temp_v1 = angleDelta(*(s16 *)(temp_s0 + 0xA2), temp_s1) >> 2;
            var_v0 = abs(temp_v1);
            if (var_v0 < 2) {
                *(s16 *)(temp_s0 + 0xA2) = temp_s1;
            } else {
                *(s16 *)(temp_s0 + 0xA2) = *(u16 *)(temp_s0 + 0xA2) + temp_v1;
            }
            *(u16 *)(temp_s0 + 0xA2) &= 0xFFF;
        }
    }
}
