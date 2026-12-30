#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
M2C_UNK ReleaseSoundEntity(s32);                         /* extern */
extern u8 sceneGroupsReady;

/* Releases a sound entity while holding the audio worker lock. Does nothing until the scene's sound
 * groups are ready. */
void releaseSoundEntityLocked(s32 entity) {
    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        ReleaseSoundEntity(entity);
        workerLockRelease();
    }
}
