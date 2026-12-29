#include "common_main.h"

int abs(int);
/* Returns 1 when two type-1 links share a group and their 0x10C values differ by less than owner's range limit at +6. */ s32 isLinkInRange(void *owner, void *link, void *other) {
    s32 delta;
    s32 range;
    if (*(s32 *)((char *)link + 0x108) == 1) {
        if (*(s32 *)((char *)other + 0x108) == *(s32 *)((char *)link + 0x108)) {
            if (*(s32 *)((char *)link + 0x110) != *(s32 *)((char *)other + 0x110)) {
                return 0;
            }
            range = *(s16 *)((char *)owner + 6);
            delta = abs(*(s32 *)((char *)other + 0x10C) - *(s32 *)((char *)link + 0x10C));
            return delta < range;
        }
    }
    return 0;
}
