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
extern s32 assetBlockBase;

/* Gives the actor's child sub-object its model pointer and attaches it to the owner. The two extents
 * are copied from the actor's template (or default to 0x3C when the template has none). */
void initSubObjectAttachment(void *actor) {
    void *child;
    void *template;
    void *templateData;

    child = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBlockBase + 0x654);
        attachToOwner(child);
        M2C_FIELD(child, u16 *, 0xE) = (u16) (M2C_FIELD(child, u16 *, 0xE) & 0x7FFF);
        template = M2C_FIELD(actor, M2C_UNK **, 0x34);
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        if (template != NULL) {
            templateData = M2C_FIELD(template, M2C_UNK **, 0x10);
            M2C_FIELD(actor, u16 *, 0x4A) = (u16) M2C_FIELD(templateData, s32 *, 0xC);
            M2C_FIELD(actor, s32 *, 0x50) = (s32) M2C_FIELD(templateData, s32 *, 0x10);
        }
        if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
            M2C_FIELD(actor, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(actor, s32 *, 0x50) == 0) {
            M2C_FIELD(actor, s32 *, 0x50) = 0x3C;
        }
    }
}
