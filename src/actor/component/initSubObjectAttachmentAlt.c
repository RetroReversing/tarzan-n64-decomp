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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void attachToOwner(void *); /* matched callee */

/* Same as initSubObjectAttachment, but the template is read before the child check and the
 * extent at +0x4A is stored as 16 bits. Missing extents default to 0x3C. */
void initSubObjectAttachmentAlt(void *actor) {
    s32 extentA;
    s32 extentB;
    void *child;
    void *templateData;

    child = M2C_FIELD(actor, M2C_UNK **, 0x38);
    templateData = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x34), M2C_UNK **, 0x10);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = (s32) (*(s32 *)0x800E18A4 + 0xCA8);
        attachToOwner(child);
        M2C_FIELD(child, u16 *, 0xE) = (u16) (M2C_FIELD(child, u16 *, 0xE) & 0x7FFF);
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        extentA = M2C_FIELD(templateData, s32 *, 0xC);
        M2C_FIELD(actor, s16 *, 0x4A) = (s16) extentA;
        if (!(extentA & 0xFFFF)) {
            M2C_FIELD(actor, s16 *, 0x4A) = 0x3C;
        }
        extentB = M2C_FIELD(templateData, s32 *, 0x10);
        M2C_FIELD(actor, s32 *, 0x50) = extentB;
        if (extentB == 0) {
            M2C_FIELD(actor, s32 *, 0x50) = 0x3C;
        }
    }
}
