#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateMovingObject(s32, M2C_UNK, void *);        /* extern */
extern void *playerNode;
extern void *playerAnchorNode;
extern void *launchObject;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x10];
    s32 m30;
    char pad34[0x20];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x40];
    s16 mA0;
    s16 mA2;
    char padA4[0x64];
    s32 m108;
    s32 m10C;
    s32 m110;
    char pad114[0x1C];
    u16 m130;
    u16 m132;
} Rec_func_802455D4_D_80192338;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x59];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_func_802455D4_D_801921C8;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_802455D4_D_801921E0;

/* Copies the player's motion state onto the follower object, advances it, and sets its follow value from the anchor distance. */ void updatePlayerFollower(void) {
    s32 followValue;

    if (launchObject != NULL) {
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m108) = 1;
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m110) = (s32) (((Rec_func_802455D4_D_801921C8 *) playerNode)->m110);
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m10C) = (s32) (((Rec_func_802455D4_D_801921C8 *) playerNode)->m10C);
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m18) = (s32) (((Rec_func_802455D4_D_801921C8 *) playerNode)->m18);
        updateMovingObject((-((((Rec_func_802455D4_D_801921C8 *) playerNode)->m75) == 0) & ~0x1F) | 0x20, 0, launchObject);
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m14) = (s32) ((((Rec_func_802455D4_D_80192338 *) launchObject)->m14) + (((Rec_func_802455D4_D_80192338 *) launchObject)->m54));
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m18) = (s32) ((((Rec_func_802455D4_D_80192338 *) launchObject)->m18) + (((Rec_func_802455D4_D_80192338 *) launchObject)->m58));
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m1C) = (s32) ((((Rec_func_802455D4_D_80192338 *) launchObject)->m1C) + (((Rec_func_802455D4_D_80192338 *) launchObject)->m5C));
        (((Rec_func_802455D4_D_80192338 *) launchObject)->mA0) = (s16) ((0x400 - (((Rec_func_802455D4_D_80192338 *) launchObject)->m130)) & 0xFFF);
        (((Rec_func_802455D4_D_80192338 *) launchObject)->mA2) = (s16) ((((Rec_func_802455D4_D_80192338 *) launchObject)->m132) ^ 0x800);
        followValue = ((s32) ((((Rec_func_802455D4_D_801921E0 *) playerAnchorNode)->mC) - (((Rec_func_802455D4_D_80192338 *) launchObject)->m18)) >> 1) + 0x400;
        (((Rec_func_802455D4_D_80192338 *) launchObject)->m30) = (s32) (followValue & ((s32) ~followValue >> 0x1F));
    }
}

