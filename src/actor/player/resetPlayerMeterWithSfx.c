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

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK *, s32);     /* extern */
M2C_UNK func_80233528(M2C_UNK);                     /* extern */
extern void *playerMeter;
extern s32 playerNode;
extern M2C_UNK playerHitSoundHandle;

typedef struct {
    char pad0[0x10];
    s32 unk10;
    s32 unk14;
} PlayerMeterFields;

/* Starts player animation 0x1D, clears the two meter counters, and plays sound 0x250 at the player's node. */
void resetPlayerMeterWithSfx(void) {
    func_80233528(0x1D);
    ((PlayerMeterFields *)playerMeter)->unk10 = 0;
    ((PlayerMeterFields *)playerMeter)->unk14 = 0;
    playSfxAt(0x250, &playerHitSoundHandle, playerNode + 0x14);
}
