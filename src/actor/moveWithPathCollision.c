#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 state;
    s32 pad[5];
    Vec3 saved;
} Obj;

s32 probeGroundDistance(void *, Vec3 *, s32);
s32 collidePathSegments(Obj *, Vec3 *, s32, Vec3 *);
extern u8 cameraState[];
extern s8 selectedEntryIndex;

// Moves obj from `from` by `delta` and resolves the result against the path
// collision segments. Retries while the object is in state 2; if the move is
// blocked, falls back to the ground probe and stores the offset in `out`.
s32 moveWithPathCollision(Obj *obj, Vec3 *from, Vec3 *delta, Vec3 *out) {
    Vec3 target;

    target.x = from->x + delta->x;
    target.z = from->z + delta->z;
    target.y = from->y;
    *out = target;
    if (collidePathSegments(obj, out, 0xAF, out) != 0) {
        if (obj->state == 2) {
            if (collidePathSegments(obj, out, 0xAF, out) != 0) {
                if (obj->state == 2) {
                    if (collidePathSegments(obj, out, 0xAF, out) != 0) {
                        if (obj->state == 2) {
                            if (collidePathSegments(obj, out, 0xAF, out) != 0) {
                                if (obj->state == 2) {
                                    *out = *from;
                                    goto block_9;
                                }
                            } else {
                                goto block_9;
                            }
                        }
                    } else {
                        goto block_9;
                    }
                }
            } else {
                goto block_9;
            }
        }
    } else {
block_9:
        if (obj->state == 2) {
            s32 y;
            if (selectedEntryIndex != 0xB) {
                y = probeGroundDistance(&cameraState, out, 0xC8);
            } else {
                y = -target.y;
            }
            obj->saved = *from;
            out->x -= from->x;
            out->y = y;
            out->z -= from->z;
        }
    }
    return 0;
}
