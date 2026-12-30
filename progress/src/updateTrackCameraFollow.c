/* fitted from the matched look-alike updateTrackCameraTarget (93% similar) by autopilot */
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[0xC]; void *mC; char pad10[4]; Vec3 pos; } Node;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0xC]; s32 m28; } Track;
typedef struct {
  char pad_0[0x4];
  s32 m94;
  char pad_8[0x98];
} Head;
typedef struct { char pad0[8]; Vec3 pos; } Cam;
typedef struct { char pad0[0x38]; char *m38; } Obj;

s32 arcTan2(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void findNearestPathPoint(void *, void *);

extern Vec3 camTargetPosX;
extern s16 camPitch;
extern s16 camYaw;
extern u8 *cellEntryOffsets[];
extern u8 *trackPathTable;
extern Cam *playerAnchorNode;
extern Obj *cameraActor;
extern s32 func_802459E0_code_80240000_112060;
extern s32 D_802459D8;
extern s32 D_802459DC;
extern s32 D_80235FB4;
extern Vec3 D_80245FA0;

extern int D_802459EC;
extern int D_80245950;
void updateTrackCameraFollow(void) {
    Node *camComp;
    Track *trackComp;
    Vec3 targetPos;
    u8 *pathBase;
    u8 *segBase;
    Head *pathHead;
    s32 segLen, totalLen, progress, scale, targetOffset;
    s32 dx, dy, dz, horizDist;

    if (findComponentByTag(cameraActor, 0x10000017) == NULL) {
        spawnComponent(cameraActor, 0x34, 0x10000017);
    }
    camComp = findComponentByTag(cameraActor, 0x10000017);
    if (camComp != NULL) {
        camComp->mC = cellEntryOffsets[1] + (((Head *)trackPathTable)->m94 + 0x4);
        findNearestPathPoint(camComp, cameraActor->m38 + 0x14);
        camTargetPosX = camComp->pos;
    }

D_802459EC = 0;
D_80245950 = 0;
    trackComp = findComponentByTag(cameraActor, 0x40000000);

    if (trackComp != NULL) {
        D_802459D8 = 0xBB8;
        D_802459DC = 0xBB8;

        pathHead = *(Head **)&trackPathTable;
        pathBase = (u8 *)(*(s32 *)((u8 *)pathHead + 0x4) + (u32)trackPathTable);
        segBase = *(s32 *)((u8 *)pathHead + 0x10) + 0x10 + trackPathTable;
        {
 u8 *node = segBase + trackComp->m18 * 0x1C;
 progress = *(s32 *)(node + 0x3C) + trackComp->m28;
 }
        totalLen = *(s32 *)(pathBase + 0x8);
        segLen = *(s32 *)(segBase + 4);
        scale = (totalLen << 8) / segLen;
        if (progress > segLen) {
            progress = segLen;
        }
        targetOffset = ((progress * scale) >> 8) + 0xBB8;
        if (totalLen < targetOffset) {
            targetOffset = totalLen;
        }
        sampleTrackPathAtTime(0, targetOffset, &targetPos);
        camTargetPosX = targetPos;
        D_80245FA0 = camTargetPosX;
        dx = targetPos.x - playerAnchorNode->pos.x;
        dz = targetPos.z - playerAnchorNode->pos.z;

        horizDist = intSqrt(dx * dx + dz * dz) >> 6;
        camYaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
        camPitch = 0;

        func_802459E0_code_80240000_112060 = 0;
    }
}
