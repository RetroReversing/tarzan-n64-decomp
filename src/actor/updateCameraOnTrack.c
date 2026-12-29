#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike updateTrackCameraFollow (100% similar) by autopilot */
/* test c5 */
typedef struct { s32 x; s32 y; s32 z; } Vec;
s32 sampleTrackPathAtTime(s32, s32, Vec *);
void *func_8000B464(void *, s32, s32);
void *func_8000B9E8(void *, s32);
s32 func_80002670(s32, s32);
void func_80017AB8(s32);
void func_801697CC(void *, void *);
typedef struct { char pad0[0xC]; void *mC; char pad10[4]; Vec pos; } Node;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0xC]; s32 m28; } Track;
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; } Head;
typedef struct { char pad0[0x3C]; s32 m3C; } Seg;
typedef struct { char pad0[8]; Vec pos; } Cam;
typedef struct { char pad0[0x38]; char *m38; } Obj;
extern Obj *cameraActor;
extern u8 *D_8008A7A8;
extern u8 *cellEntryOffsets[];
extern Vec D_80086650;
extern Vec D_80247DA0;
extern Cam *D_801921E0;
extern s32 D_80246FC4, D_80246FDC, D_80246FA4, D_80246FA8, D_80246FAC;
extern s16 D_800866A2, D_800866A0;

/* Keeps the camera's track marker in place: places the marker node, then, when the camera is on a track segment, puts the camera target on the track and sets the camera yaw and pitch. */
void updateCameraOnTrack(void) {
    Node *node;
    Track *track;
    Vec pos;
    s32 dx;
    s32 dz;
    s32 progress;
    s32 r;
    s32 w;
    s32 len;
    u8 *base;
    u8 *segHdr;
    u8 *seg;

    if (func_8000B9E8(cameraActor, 0x10000017) == 0) {
        func_8000B464(cameraActor, 0x34, 0x10000017);
    }
    node = func_8000B9E8(cameraActor, 0x10000017);
    if (node != 0) {
        node->mC = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m4 + 4);
        func_801697CC(node, cameraActor->m38 + 0x14);
        D_80086650 = node->pos;
    }
    D_80246FC4 = 0;
    D_80246FDC = 0;
    track = func_8000B9E8(cameraActor, 0x40000000);
    if (track != 0) {
        Head *h;

        D_80246FA4 = 0xBB8;
        D_80246FA8 = 0xBB8;

        h = *(Head **)&D_8008A7A8;
        segHdr = (u8 *)(*(s32 *)((u8 *)h + 4) + (u32)D_8008A7A8);
        seg = *(s32 *)((u8 *)h + 0x10) + 0x10 + D_8008A7A8;
        { u8 *p = seg + track->m18 * 0x1C; progress = *(s32 *)(p + 0x3C) + track->m28; }
        w = *(s32 *)(segHdr + 8);
        len = *(s32 *)(seg + 4);
        { s32 s = (w << 8) / len; if (progress > len) progress = len; r = ((progress * s) >> 8) + 0xBB8; }
        if (w < r) {
            r = w;
        }
        sampleTrackPathAtTime(0, r, &pos);
        D_80086650 = pos;
        D_80247DA0 = D_80086650;
        dx = pos.x - D_801921E0->pos.x;
        dz = pos.z - D_801921E0->pos.z;
        func_80017AB8(dx * dx + dz * dz);
        D_800866A2 = -((func_80002670(dx, dz) + 0x800) & 0xFFF);
        D_800866A0 = 0;
        D_80246FAC = 0;
    }
}

