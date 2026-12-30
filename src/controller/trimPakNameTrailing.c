#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"

/* Clears trailing spaces and NUL bytes from a fixed-length name buffer, always keeping the first two characters. */ /* Clears trailing spaces and NUL bytes from a fixed-length name buffer, always keeping the first two characters. */ void trimPakNameTrailing(u8 *name, s32 length) {
    s32 lastIndex = length - 1;
    while ((name[lastIndex] == ' ' || name[lastIndex] == '\0') && lastIndex >= 2) {
        name[lastIndex] = '\0';
        lastIndex--;
    }
}

