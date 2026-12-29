#include "decompdecomp_sync_50d655fce53936df324a.h"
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
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, s32);       /* extern */
extern s32 playerNode;
extern s32 D_8024EB7C;
extern s32 D_8024EB94;

/* Sets two sound state words, then plays sound effects 0x18D and 0xA6 at the player's position. */
void playPlayerSfxPair(void) {
    D_8024EB7C = 0x708;
    D_8024EB94 = 1;
    playSfxAt(0x18D, 0, playerNode + 0x14);
    playSfxAt(0xA6, 0, playerNode + 0x14);
}

