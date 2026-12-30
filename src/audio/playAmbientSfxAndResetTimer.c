#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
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

void *playSfxAt(s32 sfxId, void **owner, void *pos);   /* extern */
void resetAmbientSoundTimer(void);                      /* extern */

/* Plays ambient sound effect 0x95 with no owner or position, then re-randomizes the ambient sound timer. */
void playAmbientSfxAndResetTimer(void) {
    playSfxAt(0x95, NULL, NULL);
    resetAmbientSoundTimer();
}

