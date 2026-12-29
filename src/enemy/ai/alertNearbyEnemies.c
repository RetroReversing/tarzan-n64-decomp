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

void * func_8000B9E8(void *, s32); /* matched callee */
M2C_UNK func_80001530(M2C_UNK, M2C_UNK, void *);    /* extern */

extern void *D_80245950;
/* For each enemy in the list (other than enemy) whose component is within range, marks its tagged component as alerted once and plays sfx 0x173. */ s32 alertNearbyEnemies(void *enemy) {
    s32 dz;
    s32 dx;
    void *comp;
    void *otherComp;
    void *tagged;
    void *node;

    node = D_80245950;
    if (node != NULL) {
        do {
            otherComp = M2C_FIELD(node, M2C_UNK **, 0x38);
            comp = M2C_FIELD(enemy, M2C_UNK **, 0x38);
            if (otherComp != comp) {
                dx = M2C_FIELD(comp, s32 *, 0x14) - M2C_FIELD(otherComp, s32 *, 0x14);
                dz = M2C_FIELD(comp, s32 *, 0x1C) - M2C_FIELD(otherComp, s32 *, 0x1C);
                if ((u32) (((dx * dx) + (dz * dz)) - 1) <= 0xD070EU) {
                    tagged = func_8000B9E8(node, 0x10000000);
                    if ((tagged != NULL) && (M2C_FIELD(tagged, s32 *, 0xC) == 0)) {
                        M2C_FIELD(tagged, s32 *, 0xC) = 1;
                        func_80001530(0x173, 0, M2C_FIELD(node, s8 **, 0x38) + 0x14);
                    }
                }
            }
            node = M2C_FIELD(node, M2C_UNK **, 0x20);
        } while (node != NULL);
    }
    return 0;
}
