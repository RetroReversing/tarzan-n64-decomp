#include "common_code_8015C000.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 pad[2];
    Vec3i pos;
} Obj;

s32 getVectorDistance(Vec3i a, Vec3i b);

/* Returns the distance between two objects' positions. */ void getPositionDistance(Obj *from, Obj *to) {
    getVectorDistance(from->pos, to->pos);
}
