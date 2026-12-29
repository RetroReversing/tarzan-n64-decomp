#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

extern s8 voiceGridSlots;
extern u8 voiceChainTable[];

/* Marks every voice grid slot (8 rows of 16 bytes) and the first 0x20 voice chain entries as empty (0xFF). */
void clearVoiceTables(void) {
    char *row;
    char *cell;
    u32 rowIndex;
    u32 chainIndex;
int __repair_constant;

    rowIndex = 0;
__repair_constant = 0xFF;
    row = &voiceGridSlots;
    do {
        cell = row;
do {
        *(s8 *)cell = __repair_constant;
        cell += 1;
        } while ((u32) cell < (u32) (row + 0x10));
        rowIndex += 1;
        row += 0x10;
    } while (rowIndex < 8U);
    chainIndex = 0;
    do {
        *(voiceChainTable + chainIndex) = 0xFF;/*__repair_loop_weight*/do {
        chainIndex += 1;} while (0);
    } while (chainIndex < 0x20U);
}

