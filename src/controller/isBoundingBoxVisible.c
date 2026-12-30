#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
struct S { s16 w; }; extern struct S viewportW;
extern s32 displayConfigVariant;

typedef struct {
    s32 pad0[3];
    u32 unkC;
} Unk1C;

typedef struct {
    s32 pad0[7];
    Unk1C *unk1C;
} UnkTbl;

extern UnkTbl cameraSettingsTableA;
extern UnkTbl cameraConfigAlt;

typedef struct {
    s16 x0;
    s16 y0;
    s16 z0;
    s16 x1;
    s16 y1;
    s16 z1;
} BBox;

typedef struct {
    s16 m[3][3];
} Mat3x3;

extern s32 lastViewMatrix[];

/* Projects the box corners and tests them against the viewport and near/far planes. Returns 0 when the box lies fully outside the view, otherwise 1. */ s32 isBoundingBoxVisible(BBox *bbox) {
    UnkTbl *viewParams;
    u32 farZ;
    s32 cornerCount;
    s32 i;
    u32 clipMask;
    u32 zMask;
    s32 allCornersMask;
    Mat3x3 *mat;
    s32 *p;
    s32 *p2;
    s32 nearZ;

    clipMask = 0;
    zMask = 0;
    viewParams = &cameraSettingsTableA;
    if (displayConfigVariant == 1) {
        viewParams = &cameraConfigAlt;
    }
    farZ = viewParams->unk1C->unkC;
    nearZ = 50;
    if (bbox == NULL) {
        return 1;
    }
    {
        BBox *box = bbox;
    if (box->z1 != box->z0) {
        cornerCount = 8;
    } else {
        cornerCount = 4;
    }
    mat = (Mat3x3 *)lastViewMatrix[0];
    for (i = 0; i < cornerCount; i++) {
        s32 x;
        s32 y;
        s32 z;
        s32 viewX;
        s32 viewY;
        s32 viewZ;
        s32 divZ;
        s32 screenX;
        s32 screenY;

        x = (i & 1) ? box->x1 : box->x0;
        y = (i & 2) ? box->y1 : box->y0;
        z = (i & 4) ? box->z1 : box->z0;

        viewX = ((mat->m[0][0] * x + mat->m[0][1] * y + mat->m[0][2] * z) >> 12) + lastViewMatrix[-3];
        viewY = ((mat->m[1][0] * x + mat->m[1][1] * y + mat->m[1][2] * z) >> 12) + lastViewMatrix[-2];
        viewZ = ((mat->m[2][0] * x + mat->m[2][1] * y + mat->m[2][2] * z) >> 12) + lastViewMatrix[-1];
        divZ = viewZ;
        if (viewZ < nearZ) {
            divZ = nearZ;
        }

        screenX = lastViewMatrix[1] + (viewX * lastViewMatrix[3]) / divZ;
        if (screenX > viewportW.w) {
            clipMask |= 1 << i;
        } else if (screenX < 0) {
            clipMask |= 1 << (i + 8);
        }

        screenY = lastViewMatrix[2] + (viewY * lastViewMatrix[3]) / divZ;
        if (screenY > viewportW.w) {
            clipMask |= 1 << (i + 16);
        } else if (screenY < 0) {
            clipMask |= 1 << (i + 24);
        }

        if (!(clipMask & (0x01010101 << i))) {
            return 1;
        }

        if (viewZ < nearZ) {
            zMask |= 1 << i;
        } else if ((u32)viewZ > farZ) {
            zMask |= 1 << (i + 8);
        }
    }

    }
    allCornersMask = ((1 << cornerCount) - 1) & 0xFF;
    if ((clipMask & allCornersMask) == allCornersMask) {
        return 0;
    }
    clipMask >>= 8;
    if ((clipMask & allCornersMask) == allCornersMask) {
        return 0;
    }
    clipMask >>= 8;
    if ((clipMask & allCornersMask) == allCornersMask) {
        return 0;
    }
    clipMask >>= 8;
    if ((clipMask & allCornersMask) == allCornersMask) {
        return 0;
    }
    if (zMask != allCornersMask) {
        zMask >>= 8;
        return zMask != allCornersMask;
    }
    return 0;
}

