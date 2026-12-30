#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    Vec3 pos;       /* 0x00 */
    s32 unk0C;      /* 0x0C */
    s32 unk10;      /* 0x10 */
    s32 unk14;      /* 0x14 */
    u8 pad18[8];    /* 0x18 */
    s32 unk20;      /* 0x20 */
    u8 pad24[0x2C]; /* 0x24 */
    Vec3s unk50;    /* 0x50 */
} Obj4;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk0C;
    u16 unk10;
    u16 pad12;
    s32 flags;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Node;

typedef struct {
    s32 unk00;
    s32 unk04;
    u8 pad08[4];
    s32 unk0C;
    s32 unk10;
    u8 pad14[0x18];
    s32 unk2C;
} Head;

void setCameraAnchorPoint(Vec3 *, Vec3 *, Obj4 *);
void getPosAlongAngles(Obj4 *, Vec3 *);
s32 arcTan2(s32, s32);
s32 getDistanceAndAngles(Node *, Node *, Vec3s *);
Node *findPathSegmentAtTime(Head *, s32);
s32 interpolatePathSegment(s32, Node *);
s32 sampleTimedPathSegment(s32, Node *, Vec3 *);

/* Moves a path camera: finds the node at the given distance along the path, aims the camera at it (yaw from the path direction, pitch/zoom from the target), and eases the camera position toward the result unless snapping is requested. */
Node *updatePathCamera(Head *path, s32 dist, Vec3 *target, Vec3 *camPos, Obj4 *obj, s32 arg5, s32 arg6, s32 snap) {
    Vec3 sp10;
    Vec3 sp20;
    Head *sub;
    Node *node;
    Node *tmp;
    s32 off;
    s32 d;
    s32 val;
    s32 ang;

    off = path->unk2C;
    if (off == 0) {
        return NULL;
    }
    sub = (Head *)((u8 *)path + (off + 0x2C));
    d = (dist * sub->unk04) / path->unk04;
    node = findPathSegmentAtTime(sub, d);
    if (node->flags & 1) {
        obj->unk20 = 0x140 - ((s16)node->unk10 >> 3);
        tmp = findPathSegmentAtTime(path, node->unk0C);
        obj->unk14 = getDistanceAndAngles(node, tmp, &obj->unk50);
        if (tmp->flags & 0x2000) {
            tmp = (Node *)((u8 *)tmp - 0x1C);
        }
        ang = arcTan2(tmp->unk1C - tmp->x, tmp->unk24 - tmp->z);
        obj->unk0C = 0;
        obj->unk10 = 0;
        obj->unk50.y += ang;
        obj->pos = *target;
        tmp = findPathSegmentAtTime(path, dist);
        if (tmp->flags & 0x2000) {
            tmp = (Node *)((u8 *)tmp - 0x1C);
        }
        obj->unk50.y = (obj->unk50.y - arcTan2(tmp->unk1C - tmp->x, tmp->unk24 - tmp->z)) & 0xFFF;
        obj->unk14 = (obj->unk14 * obj->unk20) / 320;
        if (!(node->flags & 2)) {
            obj->unk50.x += arcTan2(target->y - interpolatePathSegment(dist, tmp), obj->unk14);
        }
        getPosAlongAngles(obj, &sp20);
    } else {
        obj->unk20 = 0x140 - (sampleTimedPathSegment(d, node, &sp20) >> 3);
    }
    if (snap != 0) {
        *camPos = sp20;
    } else {
        camPos->x += (sp20.x - camPos->x + 8) >> 3;
        camPos->y += (sp20.y - camPos->y + 8) >> 3;
        camPos->z += (sp20.z - camPos->z + 8) >> 3;
    }
    obj->unk14 = (obj->unk14 * obj->unk20) / 320;
    sp10 = *target;
    if (arg6 < 0) {
        val = sub->unk0C;
    } else {
        val = sub->unk10;
    }
    val *= obj->unk14;
    val /= obj->unk20;
    setCameraAnchorPoint(camPos, &sp10, obj);
    obj->unk50.y &= 0xFFF;
    obj->unk0C = val;
    return node;
}
