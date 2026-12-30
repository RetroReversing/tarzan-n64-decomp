#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK advanceAnimScript(s32);           /* extern */
extern s32 D_80247404;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern void *playerMeter;
extern void *playerNode;

typedef struct { unsigned char pad[28]; int value; } __repair_field_1C;
/* Resets the player meter and animation state, then spawns the start actor above the player and plays its sound. */ void initPlayerStartState(void) {
    s32 *spawnedActor;

    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x56;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 3;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x80;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 1;
    playerAnimId = 4;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_80247404;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_80247404);
    ((__repair_field_1C *)playerMeter)->value = -0x5000;
    spawnedActor = spawnActor(M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(playerNode, s32 *, 0x18), ((__repair_field_1C *)playerNode)->value - 0x200, 0x15DU, 0x11U);
    if (spawnedActor != NULL) {
        M2C_FIELD(M2C_FIELD(spawnedActor, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(spawnedActor, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2134;
        M2C_FIELD(M2C_FIELD(spawnedActor, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2134;
        M2C_FIELD(M2C_FIELD(spawnedActor, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2134;
        M2C_FIELD(M2C_FIELD(spawnedActor, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x40;
    }
    playSfxAt(0x171, NULL, NULL);
}


