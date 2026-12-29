#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3s;

typedef struct AxisTransform {
    char pad0[0xC];
    f32 pointA[3];     /* 0x0C: points are stored as raw words, read back as floats */
    f32 pointB[3];     /* 0x18 */
    f32 pointC[3];     /* 0x24 */
    f32 normal[3];     /* 0x30: cross product of the point edges */
    f32 origin[3];     /* 0x3C: negated offset */
    f32 inverse[12];   /* 0x48: inverse of the affine basis */
    char pad78[0xC];
    f32 scale;         /* 0x84: scaleByte / 127 */
} AxisTransform;

s32 workerLockAcquire(void);
s32 workerLockRelease(void);
void vec3Cross(void *, void *, void *);
s32 invertAffineTransform(void *, f32 *);
extern u8 sceneGroupsReady;

/* Stores the three points and the negated offset in the transform, derives the normal and the
 * inverse basis matrix and the scale, under the worker lock; returns 0 if the worker is inactive. */
s32 buildAxisTransform(AxisTransform *transform, Vec3s *pointA, Vec3s *pointB, Vec3s *pointC, f32 *negOffset, u8 scaleByte) {
    s32 success;
    f32 matrix[12];

    if (!sceneGroupsReady) {
        success = 0;
    } else {
        workerLockAcquire();
        *(Vec3s *)transform->pointA = *pointA;
        *(Vec3s *)transform->pointB = *pointB;
        *(Vec3s *)transform->pointC = *pointC;
        transform->origin[0] = -negOffset[0];
        transform->origin[1] = -negOffset[1];
        transform->origin[2] = -negOffset[2];
        vec3Cross(transform->normal, transform->origin, transform->pointC);
        matrix[0] = transform->normal[0];
        matrix[3] = transform->normal[1];
        matrix[6] = transform->normal[2];
        matrix[1] = transform->origin[0];
        matrix[4] = transform->origin[1];
        matrix[7] = transform->origin[2];
        matrix[2] = transform->pointC[0];
        matrix[5] = transform->pointC[1];
        matrix[8] = transform->pointC[2];
        matrix[9] = transform->pointA[0];
        matrix[10] = transform->pointA[1];
        matrix[11] = transform->pointA[2];
        invertAffineTransform(transform->inverse, matrix);
        transform->scale = scaleByte * 0.007874016f;
        workerLockRelease();
        success = 1;
    }
    return success;
}
