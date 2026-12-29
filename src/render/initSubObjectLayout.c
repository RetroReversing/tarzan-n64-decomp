#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK attachToOwner(void *);                      /* extern */
extern s32 assetBlockBase;

/* Sets up the child sub-object at +0x38: points it at the asset block, attaches it, and copies two extents from the parent's record, using 0x3C for each when the parent has none. */
void initSubObjectLayout(void *object) {
    void *child;
    void *parent;
    void *parentRecord;

    child = M2C_FIELD(object, void **, 0x38);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBlockBase + 0x5E8);
        attachToOwner(child);
        M2C_FIELD(child, u16 *, 0xE) = (u16) (M2C_FIELD(child, u16 *, 0xE) & 0x7FFF);
        parent = M2C_FIELD(object, void **, 0x34);
        M2C_FIELD(object, s32 *, 0x4C) = 0;
        if (parent != NULL) {
            parentRecord = M2C_FIELD(parent, void **, 0x10);
            if (parentRecord != NULL) {
                M2C_FIELD(object, u16 *, 0x4A) = (u16) M2C_FIELD(parentRecord, s32 *, 0xC);
                M2C_FIELD(object, s32 *, 0x50) = (s32) M2C_FIELD(parentRecord, s32 *, 0x10);
            }
        }
        if (M2C_FIELD(object, u16 *, 0x4A) == 0) {
            M2C_FIELD(object, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(object, s32 *, 0x50) == 0) {
            M2C_FIELD(object, s32 *, 0x50) = 0x3C;
        }
    }
}

