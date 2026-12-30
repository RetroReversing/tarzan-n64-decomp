#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern char pakCharTable[];

/* Copies length pak-encoded name bytes from src into dest as text, mapping each through pakCharTable; codes 0x42 and above become '*', and dest is NUL-terminated. */ void decodePakName(u8 *dest, u8 *src, s32 length) {
    u8 *destEnd;
    u8 code;

    length &= 0xFF;
    destEnd = dest + length;
    *destEnd = 0;
    if (length != 0) {
        u8 star = '*';
        length = (s32)destEnd;
        do {
            code = *src;
            if (code >= 0x42U) {
                *dest = star;
            } else {
                *dest = pakCharTable[code];
            }
            dest++;
            src++;
        } while ((s32)dest < length);
    }
}

