#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

extern char voiceGridSlots[];
extern char voiceChainTable[];

/* Registers a voice in its grid slot, or in the chain table when it has no grid row; voices with no index or column are skipped. */
void registerVoiceGridSlot(void *voice) {
    char *gridBase;
    s32 voiceIndex;
    u8 gridColumn;
    u8 gridRow;
    u8 index;

    voiceIndex = M2C_FIELD(voice, s32 *, 0x60);
    if ((voiceIndex != -1) && (gridColumn = M2C_FIELD(voice, u8 *, 0x4A), (gridColumn != 0xFF))) {
        gridRow = M2C_FIELD(voice, u8 *, 0x4B);
        index = voiceIndex;
        if (gridRow == 0xFF) {
            *(voiceChainTable + index) = index;
            return;
        }
        gridBase = voiceGridSlots;
        *((gridRow * 0x10) + gridBase + gridColumn) = (s8) voiceIndex;
    }
}

