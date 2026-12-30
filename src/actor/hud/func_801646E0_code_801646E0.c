#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA8];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 pad1[0x144 - 0xB8];
} Obj;

/* Fills count sync object slots (0x144 bytes each) starting at slots: sets each slot's flag at +0xB4 to 1 and its three values at +0xA8, +0xAC and +0xB0 to value. */
void func_801646E0_code_801646E0(Obj *slots, s32 count, s32 value) {
    s32 remaining;
    for (remaining = count - 1; remaining != -1; remaining--) {
        slots->d = 1;
        slots->a = value;
        slots->b = value;
        slots->c = value;
        slots++;
    }
}
