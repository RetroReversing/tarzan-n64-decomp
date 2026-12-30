#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

void *findEntryNode(void *, s32);                   /* extern */
void *getOffsetRefValue(void *);                        /* extern */
extern s32 cameraState;

/* Resolves an entry (kind byte + offset) to a list node: kind 0 looks it up via getOffsetRefValue, kind 1 uses cameraState. Returns NULL if none. */ void *resolveEntryList(void *entry) {
    s32 nodeOffset;
    u8 kind;
    void *node;

    kind = M2C_FIELD(entry, u8 *, 0);
    switch (kind) {                              /* irregular */
    case 0:
        node = getOffsetRefValue(entry + (M2C_FIELD(entry, s32 *, 4) + 4));
        if (node != NULL) {
            nodeOffset = M2C_FIELD(node, s32 *, 0x1C);
            if (nodeOffset != 0) {
                return node + (nodeOffset + 0x1C);
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return NULL;
        }
        return NULL;
    case 1:
        return findEntryNode(entry + (M2C_FIELD(entry, s32 *, 4) + 4), cameraState);
    default:
        return NULL;
    }
}

