#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80097CC8 in WWF War Zone (94% similar) by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void releaseSlotObject(s32); /* matched callee */
M2C_UNK func_8003D004(M2C_UNK);                     /* extern */
extern M2C_UNK D_80167838;
extern M2C_UNK D_80167814;
extern M2C_UNK D_80167880;
extern M2C_UNK spawnFollowActorNearAnchor;
extern M2C_UNK D_801678A4;

extern char D_801681A4[];
extern char D_801677F0[];
/* Releases the scene's object slots and frees the resources of the slot table at D_801681A4. */ void releaseSceneObjectSlots(void) {
releaseSlotObject(&D_801677F0);

    releaseSlotObject((s32) &D_80167814);
    releaseSlotObject((s32) &D_80167838);
    releaseSlotObject((s32) &spawnFollowActorNearAnchor);
    releaseSlotObject((s32) &D_80167880);

    releaseSlotObject((s32) &D_801678A4);
freeObjectSlotResources(&D_801681A4);
}

