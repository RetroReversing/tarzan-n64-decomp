#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_800A2570 in EARTHWORM JIM 3D (matched), with its names changed by decompdecomp */
/* identical to func_80071100 in NITRO64 (matched), with its names changed by decompdecomp */
/* identical to func_8003D0F0 in Waialae Country Club (matched), with its names changed by decompdecomp */
/* identical to func_80022600 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_80083E60 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* identical to func_8007A930 in RAINBOW SIX (matched), with its names changed by decompdecomp */
/* identical to strcpy in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_80069240 in SPACE INVADERS (matched), with its names changed by decompdecomp */
/* identical to func_8006D000 in MAGICAL TETRIS (matched), with its names changed by decompdecomp */
/* identical to strcpy in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800A0B40 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to strcpy in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* identical to func_800A86E0 in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to func_80086A70 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to strcpy in NASCAR 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8003EE00 in NASCAR 99 (matched), with its names changed by decompdecomp */
/* identical to strcpy in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to strcpy in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to strcpy in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_800259C0 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_800896C0 in monopoly (matched), with its names changed by decompdecomp */
/* identical to strcpy in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to strcpy in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to strcpy in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* Same-name source lead: strcpy in Mario Party 3; donor defaults. Destination verification required. */
/* Copies a NUL-terminated string. Aligns the destination, then copies a word at a time, stopping at the first zero byte. */ char *strcpy(char *dst, const char *src) {
    char *cursor = dst;

    if (((src - dst) & 3) != 0) {
        *dst = *src;
        src++;
        cursor = dst + 1;
        if (*dst == '\0') {
            return dst;
        }
        do {
            *cursor = *src++;
        } while (*cursor++ != '\0');
        return dst;
    }

    while (((s32)cursor & 3) != 0) {
        *cursor = *src++;
        if (*cursor++ == '\0') {
            return dst;
        }
    }

    for (;;) {
        u32 word = *(const u32 *)src;

        src += 4;
        if ((word & 0xFF000000) == 0) {
            cursor[0] = '\0';
            return dst;
        }
        if ((word & 0x00FF0000) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            return dst;
        }
        if ((word & 0x0000FF00) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            cursor[2] = '\0';
            return dst;
        }

        *(u32 *)cursor = word;
        cursor += 4;
        if ((word & 0xFF) == 0) {
            return dst;
        }
    }
}

