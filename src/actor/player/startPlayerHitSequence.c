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

s32 spawnActor(s32, s32, s32, M2C_UNK, s32);     /* extern */
M2C_UNK initPlayerEffectActor(s32);           /* extern */
M2C_UNK func_802455B8_code_80240000(M2C_UNK);       /* extern */
M2C_UNK clearPlayerMeterState();              /* extern */
extern s32 assetBlockBase;
extern s16 playerHurtType;
extern void *playerAnchorNode;
extern s16 pendingPlayerMode;
extern s16 timedSequenceStarted;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_802466D4_D_801921E0;

/* Starts the player's hit sequence: clears the meter and hurt state, sets the hit anim, and spawns the hit effect actor at the anchor's position. */ void startPlayerHitSequence(void) {
    clearPlayerMeterState();
    pendingPlayerMode = 0;
    playerHurtType = 1;
    func_802455B8_code_80240000(0x9D);
    (((Rec_func_802466D4_D_801921E0 *) playerAnchorNode)->m4) = (s32) (assetBlockBase + 0xD8);
    playerHurtType = 1;
    initPlayerEffectActor(spawnActor((((Rec_func_802466D4_D_801921E0 *) playerAnchorNode)->m8), (((Rec_func_802466D4_D_801921E0 *) playerAnchorNode)->mC), (((Rec_func_802466D4_D_801921E0 *) playerAnchorNode)->m10), 0x2A, 0x11));
    timedSequenceStarted = 0;
}

