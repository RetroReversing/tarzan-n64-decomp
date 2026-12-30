#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK copyEdlPayload(void *);                      /* extern */
M2C_UNK inflateDeflateStream(void *);                      /* extern */
M2C_UNK parseEdlHeader();                            /* extern */

/* Parses the EDL header, then, if the block's status at 0x1C is clear, unpacks it by type: type 0 is a stored copy and type 1 is a compressed block that is decoded. */ void processEdlBlock(void *block) {
    s32 blockType;

    parseEdlHeader();
    if (M2C_FIELD(block, s32 *, 0x1C) == 0) {
        blockType = M2C_FIELD(block, s32 *, 0x10);
        switch (blockType) {                          /* irregular */
        case 0:
            copyEdlPayload(block);
            return;
        case 1:
            inflateDeflateStream(block);
            break;
        }
    }
}

