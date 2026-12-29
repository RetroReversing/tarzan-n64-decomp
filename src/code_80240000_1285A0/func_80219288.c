#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[0x18]; s32 segIndex; char pad1C[0x8]; s32 unk24; s32 segTime; } CamTrack;
typedef struct { char pad0[0x4]; s32 segOffset; char pad8[0x14]; s32 dataOffset; } SegHeader;
typedef struct { char pad0[8]; Vec3 pos; } CamSubject;
typedef struct { char pad0[0x14]; s32 x; s32 y; s32 z; } Target;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 startOffset; s32 unk10; u32 event; s32 unk18; } SegEntry;

typedef struct {
    Vec3 pos;
    s32 padC;
    s32 m10;
    s32 m14;
} CamOut;

typedef struct {
    char pad0[0x30];
    s16 pitch;
    s16 yaw;
} CamAngles;

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void loadTableEntryIfUnset(s32, s32, s32);
void releaseBankSlot(s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void stepPathFollower(void *, void *);
void *playSfxAt(s32, void *, void *);
void func_8024A120_code_80240000_1285A0(void);
void func_8024A17C_code_80240000_1285A0(void);

extern CamOut camTargetPosX;
extern CamAngles D_80086670;
extern s32 cameraState[2];
extern u8 *trackPathTable;
extern void *cameraActor;
extern u16 playerHurtType;
extern u16 playerMode;
extern Target *playerNode;
extern CamSubject *playerAnchorNode;
extern s32 D_8024D664;
extern s32 D_8024EB7C;
extern s32 D_8024EB80;
extern s32 D_8024EB88;
extern s32 D_8024EB8C;
extern s32 D_8024EB94;
extern s32 D_8024EB98;
extern s32 D_8024EB9C;
extern s32 D_8024EBA0;
extern s32 D_8024EBA8;
extern s32 D_8024EBAC;
extern Vec3 D_8024F4E0;

void func_80219288(void) {
    CamTrack *camTrack;
    Vec3 pathPos;
    u8 *dataBlock;
    u8 *segBlock;
    SegHeader *header;
    SegEntry *entries;
    CamOut *camOut;
    s32 maxRange;
    s32 segLen;
    s32 progress;
    s32 camDist;
    s32 scale = 0x100;
    s32 dx, dy, dz, planarDist;
    s32 yaw, pitch;

    header = *(SegHeader **)&trackPathTable;
    dataBlock = (u8 *)(header->dataOffset + (u32)trackPathTable);
    segBlock = header->segOffset + 4 + trackPathTable;
    maxRange = *(s32 *)(dataBlock + 0x20);
    segLen = *(s32 *)(segBlock + 4);
    entries = (SegEntry *)(segBlock + 0x30);
    stepPathFollower(cameraActor, dataBlock);
    camTrack = findComponentByTag(cameraActor, 0x40000000);
    if (camTrack != NULL) {
        camOut = &camTargetPosX;
        D_8024EB8C = 0;
        switch (entries[camTrack->segIndex].event) {
        case 2:
            break;
        case 1:
            if (D_8024D664 == 0 && playerMode == 0x4A) {
                func_8024A120_code_80240000_1285A0();
                playSfxAt(0x190, (u8 *)playerNode + 0x104, (u8 *)playerNode + 0x14);
            }
            break;
        case 4:
            D_8024EB7C = 0x6A4;
            break;
        case 8:
            D_8024EB7C = 0x6A4;
            func_8024A17C_code_80240000_1285A0();
            break;
        case 0x10:
            D_8024EBA8 = 1;
            D_8024EBAC = entries[camTrack->segIndex].unk4;
            break;
        case 0x20:
            D_8024EBA8 = 0;
            break;
        case 0x40:
            D_8024EB98 = 1;
            break;
        case 0x80:
            D_8024EB98 = 0;
            break;
        case 0x100:
            D_8024EB9C = 1;
            D_8024EBA0 = entries[camTrack->segIndex].unk4;
            break;
        case 0x200:
            D_8024EB9C = 0;
            break;
        case 0x800:
            loadTableEntryIfUnset(cameraState[0], cameraState[1], 3);
            break;
        case 0x1000:
            releaseBankSlot(cameraState[0], 1);
            break;
        }
        if (D_8024EB94 == 0) {
            D_8024EB80 -= (D_8024EB80 - D_8024EB7C) >> 2;
            progress = entries[camTrack->segIndex].startOffset + camTrack->segTime;
            if (progress > segLen) {
                progress = segLen;
            }
            camDist = ((progress * scale) >> 8) - D_8024EB80;
            if (maxRange < camDist) {
                camDist = maxRange;
            }
            if (camDist < 0) {
                camDist = 0;
            }
            sampleTrackPathAtTime(6, camDist, &pathPos);
            {
                s32 off = camTrack->unk24 - playerNode->y;
                dx = (D_8024F4E0.x - pathPos.x) >> 2;
                D_8024F4E0.x -= dx;
                dz = (D_8024F4E0.z - pathPos.z) >> 2;
                D_8024F4E0.z -= dz;
                pathPos.y -= off;
                dy = (D_8024F4E0.y - pathPos.y) >> 2;
                D_8024F4E0.y -= dy;
                camTargetPosX.pos = D_8024F4E0;
            }
            dx = D_8024F4E0.x - playerAnchorNode->pos.x;
            if (playerHurtType != 7) {
                dy = (D_8024F4E0.y - playerAnchorNode->pos.y) + D_8024EB88 + 0x140;
            } else {
                dy = (D_8024EB88 + D_8024F4E0.y) - 0x108;
            }
            dz = D_8024F4E0.z - playerAnchorNode->pos.z;
            planarDist = intSqrt(dx * dx + dz * dz) >> 6;
            yaw = -((arcTan2(dx, dz) + 0x800) & 0xFFF);
            pitch = -(arcTan2(dy, planarDist) & 0xFFF);
            D_80086670.pitch += angleDelta(D_80086670.pitch, pitch) >> 3;
            if (D_8024EB8C == 0) {
                D_80086670.yaw += angleDelta(D_80086670.yaw, yaw) >> 1;
            }
            camOut->m14 = 0;
            camOut->m10 = 0;
        }
    }
}

