#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
s32 intSqrt(s32);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    Vec3i pos;
    u8 padC[0x10];
} Waypoint;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x110 - 0x20];
    s32 unk110;
} Node;

typedef struct {
    u8 pad0[0x38];
    Node *unk38;
} FollowEntry;

typedef struct {
    u8 pad0[0x30];
    s16 pitch;
    s16 diffZ;
} CamAngles;

extern CamAngles cameraAngles;
extern s32 trackCamPos;
extern Waypoint *trackZMaxWaypoint;
extern Waypoint *trackWaypointCursor;
extern Waypoint *trackZMinWaypoint;
extern Vec3i *arcTanTable_408; /* placeholder */
extern Vec3i camTargetPosX;
extern s32 camTargetSlots[];
extern s32 cameraFollowList[];
extern s32 trackPathTable[];
extern u8 arcTanTable[];

/* Steers the track camera's aim: eases a smoothed camera position toward the point on the track
 * ahead of the followed node, then turns cameraAngles toward it, limited to the track's direction,
 * and copies the smoothed position to camTargetPosX. */
void updateTrackCameraFollowAim(void) {
    Node *node;
    s32 *targetPos;
    s32 off;
    u8 *trackEntry;
    s32 targetZ;
    s32 *trackBase;
    Waypoint *wp;
    Waypoint **wpPtr;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 trackAngle;
    s32 diffZ;
    s32 desired[3];
    s32 dist;
    s32 angle;
    s32 minA;
    s32 maxA;
    s32 pitch;

    node = ((FollowEntry *)cameraFollowList[1])->unk38;
    if (node != NULL) {
        if (*(s32 **)(arcTanTable + 0x408) != NULL) {
            targetPos = *(s32 **)(arcTanTable + 0x408);
        } else {
            targetPos = (s32 *)&node->pos;
        }
        off = node->unk110;
        trackEntry = (u8 *)&((s32 *)trackPathTable[0])[off + 1] + ((s32 *)trackPathTable[0])[off + 1];
        trackBase = (s32 *)(trackEntry + 0x1C);
        targetZ = targetPos[2] - trackBase[0];
        if (targetZ > trackZMaxWaypoint->pos.z) {
            targetZ = trackZMaxWaypoint->pos.z;
        }
        if (targetZ < trackZMinWaypoint->pos.z) {
            targetZ = trackZMinWaypoint->pos.z;
        }

        wpPtr = &trackWaypointCursor;
        wp = *wpPtr;
        dx = wp[0].pos.x - wp[1].pos.x;
        dy = wp[0].pos.y - wp[1].pos.y;
        dz = wp[0].pos.z - wp[1].pos.z;
        trackAngle = arcTan2(dx, dz) & 0xFFF;
        diffZ = targetZ - wp[0].pos.z;
        if (targetZ < wp[1].pos.z) {
            (*wpPtr)++;
        }
        if (targetZ > wp[0].pos.z) {
            (*wpPtr)--;
        }
        if (*wpPtr < trackZMaxWaypoint) {
            *wpPtr = trackZMaxWaypoint;
        }

            desired[0] = wp[0].pos.x + (((dx << 8) / dz) * diffZ >> 8);
            desired[1] = wp[0].pos.y + (((dy << 8) / dz) * diffZ >> 8);
            desired[2] = targetZ;
            trackCamPos -= (trackCamPos - desired[0]) >> 3;
            ((Vec3i *)&trackCamPos)->z -= (((Vec3i *)&trackCamPos)->z - desired[2]) >> 3;
            ((Vec3i *)&trackCamPos)->y -= (((Vec3i *)&trackCamPos)->y - desired[1]) >> 3;

        dx = trackCamPos - targetPos[0];
        dz = ((Vec3i *)&trackCamPos)->z - targetPos[2];
        dy = ((Vec3i *)&trackCamPos)->y - targetPos[1];
        dist = intSqrt(dx * dx + dz * dz) >> 6;
        angle = (arcTan2(dx, dz) + 0x800) & 0xFFF;
        trackAngle -= 0x800;
        minA = (trackAngle - 0x9F) & 0xFFF;
        maxA = (trackAngle + 0x9F) & 0xFFF;
        if (angle <= minA && angle > 0x800) {
            diffZ = -minA;
        } else if (angle >= maxA && angle < 0x800) {
            diffZ = -maxA;
        } else {
            diffZ = -angle;
        }
        pitch = -(arcTan2(dy, dist) & 0xFFF);
        cameraAngles.diffZ += angleDelta(cameraAngles.diffZ, diffZ) >> 3;
        cameraAngles.pitch += angleDelta(cameraAngles.pitch, pitch) >> 3;
        camTargetSlots[2] = trackBase[1];
        do { camTargetPosX = *(Vec3i *)&trackCamPos; } while (0);
    }
}

