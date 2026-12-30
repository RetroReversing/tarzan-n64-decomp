#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
s32 angleDelta(s32, s32); /* matched callee */
s32 updateMovingObject(s32, s32, void *); /* matched callee */
int abs(int);
void func_80242D90_code_80240000_11C3C0(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    char *temp_s0;

    var_a1 = arg1;
    temp_s0 = *((char **) ((char *) arg0 + 0x38));
    if (temp_s0 != NULL) {
        if (*((u8 *) (temp_s0 + 0x75)) != 0) {
            var_a1 = ~var_a1 + 1;
        }
        updateMovingObject(var_a1, 0, temp_s0);
        *((s32 *) (temp_s0 + 0x14)) = *((s32 *) (temp_s0 + 0x14)) + *((s32 *) (temp_s0 + 0x54));
        *((s32 *) (temp_s0 + 0x1C)) = *((s32 *) (temp_s0 + 0x1C)) + *((s32 *) (temp_s0 + 0x5C));
        temp_s1 = *((u16 *) (temp_s0 + 0x132)) & 0xFFF;
        if (*((s16 *) (temp_s0 + 0xA2)) != temp_s1) {
            temp_v0 = angleDelta(*((s16 *) (temp_s0 + 0xA2)), temp_s1);
            var_v0 = abs(temp_v0);
            if (var_v0 < 2) {
                *((s16 *) (temp_s0 + 0xA2)) = temp_s1;
            } else {
                *((s16 *) (temp_s0 + 0xA2)) = *((u16 *) (temp_s0 + 0xA2)) + temp_v0;
            }
            *((u16 *) (temp_s0 + 0xA2)) = *((u16 *) (temp_s0 + 0xA2)) & 0xFFF;
        }
    }
}

