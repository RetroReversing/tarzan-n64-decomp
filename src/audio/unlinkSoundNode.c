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
extern u8 sceneGroupsReady;
extern void *soundNodeListHead;

/* Unlinks a sound node (next at +0, prev at +4) from the doubly linked list under the worker lock, updating the head if it was first. Returns 1 if the scene groups are ready, otherwise 0. */
s32 unlinkSoundNode(void *node) {
    void **prev;
    void *next;

    if (sceneGroupsReady != 0) {
        workerLockAcquire();
        next = M2C_FIELD(node, void **, 0);
        if (next != NULL) {
            M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
        }
        prev = M2C_FIELD(node, void ***, 4);
        if (prev != NULL) {
            *prev = M2C_FIELD(node, void **, 0);
        } else {
            soundNodeListHead = M2C_FIELD(node, void **, 0);
        }
        workerLockRelease();
        return 1;
    }
    return 0;
}
