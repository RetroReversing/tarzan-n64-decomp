#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    char pad0[0x8];
    Vec3i pos;
} PlayerAnchorNode;

typedef struct {
    char pad0[0x14];
    Vec3i pos;
} ProximityActorSub;

typedef struct {
    char pad0[0x38];
    ProximityActorSub *sub;
} ProximityActor;

typedef struct {
    char pad0[0xC];
    s16 angleX;
    s16 width;
    s16 angleZ;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s32 depth;
    s32 unk20;
    Vec3i localOffset;
    s32 unk30;
    s32 cueValue;
} ProximityComp;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} CueComponent;

extern PlayerAnchorNode *playerAnchorNode;
extern void *cameraActor;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void angleToRotMatrixOrder0(s16 *angles, s16 *matrix);
void mtxMulVec3(void *mtx, void *src, void *dst);
void func_802427E8_code_80240000_142EF0(void *a, void *b, void *c);

typedef struct {
    s16 mtx[9];
    s16 pad;
    Vec3i origin;
} ZoneFrame;

/* Proximity cue for a zone actor: rotates the player's offset from the zone into the zone's frame. While the
 * player is inside the zone's width and depth, drives the cue component, whose strength falls off with the
 * lateral offset. Then refreshes the zone's pos and angles. */
void updateProximityCue(ProximityActor *zone) {
    ZoneFrame frame;
    ProximityComp *zoneComp;
    CueComponent *cueComp;
    s32 absX;

    zoneComp = findComponentByTag(zone, 0x10000001);
    if (zoneComp != NULL) {
        angleToRotMatrixOrder0(&zoneComp->angleX, frame.mtx);
        frame.origin.x = 0;
        frame.origin.y = 0;
        frame.origin.z = 0;
        zoneComp->localOffset.x = playerAnchorNode->pos.x - zone->sub->pos.x;
        zoneComp->localOffset.y = playerAnchorNode->pos.y - zone->sub->pos.y;
        zoneComp->localOffset.z = playerAnchorNode->pos.z - zone->sub->pos.z;
        mtxMulVec3(frame.mtx, &zoneComp->localOffset, &zoneComp->localOffset);
        if (zoneComp->localOffset.x > (-zoneComp->unk14 >> 1) && zoneComp->localOffset.x < (zoneComp->unk14 >> 1) &&
            zoneComp->localOffset.z > 0 && zoneComp->localOffset.z < zoneComp->depth) {
            cueComp = findComponentByTag(cameraActor, 0x10000002);
            if (cueComp != NULL) {
                s32 width;

                cueComp->unk14 = 0;
                cueComp->unkC = 0;
                cueComp->unk10 = 0;
                cueComp->unk18 = 0x96;
                cueComp->unk14 = zoneComp->width;
                cueComp->unkC = zoneComp->cueValue;
                width = zoneComp->unk14;
                absX = zoneComp->localOffset.x;
                if (absX < 0) {
                    absX = -absX;
                }
                cueComp->unk10 = 0xFF - ((absX << 8) / (width >> 1));
            }
        }
        func_802427E8_code_80240000_142EF0(&zone->sub->pos, &zoneComp->angleX, &zoneComp->unk14);
    }
}

