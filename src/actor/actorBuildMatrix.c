#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 vx;
    s32 vy;
    s32 vz;
} VECTOR;

typedef struct {
    s16 m[3][3];
    s16 pad;
    VECTOR t;
} MATRIX;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 pad08[4];
    s32 depthMax;
} Rect;

/* Actor: a world object with position, offset, Euler rotation, optional scale and cached matrix. */
typedef struct {
    u8 pad00[0xE];
    u16 flags;
    u8 pad10[0x4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x1C];
    s32 offX;
    s32 offY;
    s32 offZ;
    u8 pad48[0xC];
    s32 altPosX;
    s32 altPosY;
    u8 pad5C[0x10];
    s32 zBias;
    u8 pad70[0x30];
    s16 rot[3];
    s16 mode;
    s32 scale[3];
    s32 hasScale;
    MATRIX mat;
    u8 padD8[0x20];
    u32 frame;
} Actor;

/* Camera: the parent a view is computed against, with its own matrix and viewport rect. */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad0C[0xC];
    s32 screenX;
    s32 screenY;
    s32 screenDepth;
    u8 pad24[0x34];
    s32 diagScaleX;
    s32 diagScaleY;
    s32 diagScaleZ;
    u8 pad64[0x4];
    MATRIX mat;
    u8 pad88[0x3C];
    Rect * volatile rect;
} Camera;

void setScreenDepth(s32);
void setScreenPos(s32, s32);
void angleToRotMatrixOrder0(s16 *, MATRIX *);
void angleToRotMatrixOrder1(s16 *, MATRIX *);
void angleToRotMatrix(s16 *, MATRIX *);
void matrixMultiply(MATRIX *, MATRIX *, MATRIX *);
void scaleMatrixRows(MATRIX *, s32 *);

extern s32 actorMirrorBlendTable[];
extern volatile u16 viewportX;
extern volatile u16 viewportY;
extern volatile u16 viewportW;
extern volatile u16 viewportH;
extern s8 actorBlendModeValue;
extern volatile s16 depthBias;
extern volatile s16 depthMax;
extern MATRIX actorMatrix;
extern u32 frameCounter;
extern VECTOR lastActorPos;
extern MATRIX *lastViewMatrix[];

/* Builds the actor's world matrix relative to the camera, stores it in actorMatrix and programs the viewport. */
MATRIX *actorBuildMatrix(Actor *actor, Camera *camera) {
    s32 rel[3];
    s32 scale[3];
    u16 flags;
    MATRIX *out;

    flags = actor->flags;
    out = &actorMatrix;
    rel[0] = (actor->x - camera->x) + actor->offX;
    rel[1] = (actor->y - camera->y) + actor->offY;
    rel[2] = (actor->z - camera->z) + actor->offZ;
    lastViewMatrix[0] = &camera->mat;

    out->t.vx = (camera->mat.m[0][0] * rel[0] + camera->mat.m[0][1] * rel[1] + camera->mat.m[0][2] * rel[2]) >> 12;
    out->t.vy = (camera->mat.m[1][0] * rel[0] + camera->mat.m[1][1] * rel[1] + camera->mat.m[1][2] * rel[2]) >> 12;
    out->t.vz = (camera->mat.m[2][0] * rel[0] + camera->mat.m[2][1] * rel[1] + camera->mat.m[2][2] * rel[2]) >> 12;
    out->t.vx += camera->mat.t.vx;
    out->t.vy += camera->mat.t.vy;
    out->t.vz += camera->mat.t.vz;

    actorBlendModeValue = actorMirrorBlendTable[(flags & 0xE) >> 1];

    if (actor->mode == 3) {
        if (flags & 0x1000) {
            out->m[0][0] = camera->diagScaleX;
            out->m[0][1] = 0;
            out->m[0][2] = 0;
            out->m[1][0] = 0;
            out->m[1][1] = camera->diagScaleY;
            out->m[1][2] = 0;
            out->m[2][0] = 0;
            out->m[2][1] = 0;
            out->m[2][2] = camera->diagScaleZ;
            if (flags & 0xE) {
                if (actor->hasScale != 0) {
                    out->m[0][0] = (out->m[0][0] * actor->scale[0]) >> 12;
                    if (flags & 2) {
                        out->m[0][0] = -out->m[0][0];
                    }
                    out->m[1][1] = (out->m[1][1] * actor->scale[1]) >> 12;
                    if (flags & 4) {
                        out->m[1][1] = -out->m[1][1];
                    }
                    out->m[2][2] = (out->m[2][2] * actor->scale[2]) >> 12;
                    if (flags & 8) {
                        out->m[2][2] = -out->m[2][2];
                    }
                } else {
                    out->m[0][0] = (flags & 2) ? -0x1000 : 0x1000;
                    out->m[1][1] = (flags & 4) ? -0x1000 : 0x1000;
                    out->m[2][2] = (flags & 8) ? -0x1000 : 0x1000;
                }
            } else if (actor->hasScale != 0) {
                out->m[0][0] = (out->m[0][0] * actor->scale[0]) >> 12;
                out->m[1][1] = (out->m[1][1] * actor->scale[1]) >> 12;
                out->m[2][2] = (out->m[2][2] * actor->scale[2]) >> 12;
            }
        } else {
            __builtin_memcpy(out, &camera->mat, 18);
            if (flags & 0xE) {
                if (actor->hasScale != 0) {
                    scaleMatrixRows(out, actor->scale);
                } else {
                    scale[0] = (flags & 2) ? -0x1000 : 0x1000;
                    scale[1] = (flags & 4) ? -0x1000 : 0x1000;
                    scale[2] = (flags & 8) ? -0x1000 : 0x1000;
                    scaleMatrixRows(out, scale);
                }
            } else if (actor->hasScale != 0) {
                scaleMatrixRows(out, actor->scale);
            }
        }
    } else {
        if (frameCounter != actor->frame) {
            actor->frame = frameCounter;
            switch (actor->mode) {
            case 0:
                angleToRotMatrixOrder0(actor->rot, &actor->mat);
                break;
            case 1:
                angleToRotMatrixOrder1(actor->rot, &actor->mat);
                break;
            case 2:
                angleToRotMatrix(actor->rot, &actor->mat);
                break;
            }
            if (actor->hasScale != 0) {
                scaleMatrixRows(&actor->mat, actor->scale);
            }
        }
        if (flags & 0xE) {
            if (flags & 2) {
                actor->mat.m[0][0] = -actor->mat.m[0][0];
                actor->mat.m[1][0] = -actor->mat.m[1][0];
                actor->mat.m[2][0] = -actor->mat.m[2][0];
            }
            if (flags & 4) {
                actor->mat.m[0][1] = -actor->mat.m[0][1];
                actor->mat.m[1][1] = -actor->mat.m[1][1];
                actor->mat.m[2][1] = -actor->mat.m[2][1];
            }
            if (flags & 8) {
                actor->mat.m[0][2] = -actor->mat.m[0][2];
                actor->mat.m[1][2] = -actor->mat.m[1][2];
                actor->mat.m[2][2] = -actor->mat.m[2][2];
            }
        }
        matrixMultiply(&camera->mat, &actor->mat, out);
    }

    depthBias = actor->zBias;
    depthMax = camera->rect->depthMax - 1;
    viewportX = camera->rect->x;
    viewportY = camera->rect->y;
    viewportW = camera->rect->w;
    viewportH = camera->rect->h;
    if ((*(volatile u16 *)&actor->flags) & 0x100) {
        setScreenPos(actor->altPosX >> 8, actor->altPosY >> 8);
        setScreenDepth(camera->screenDepth);
    } else {
        setScreenPos(camera->screenX, camera->screenY);
        setScreenDepth(camera->screenDepth);
    }
    lastViewMatrix[0] = out;
    lastActorPos = out->t;
    return out;
}

