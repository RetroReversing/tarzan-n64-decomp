/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike updateCameraTrack (70% similar) by autopilot */
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct {
  char pad_0[0x28];
  s32 segIndex;
} CamTrack;
typedef struct { char pad0[0x64]; s32 segOffset; char pad68[0x2C]; s32 dataOffset; } SegHeader;
typedef struct { char pad0[8]; Vec3 pos; } CamSubject;
typedef struct { char pad0[0x14]; s32 x; s32 y; s32 z; } Target;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 startOffset; s32 unk10; s32 event; s32 unk18; } SegEntry;

typedef struct {
    Vec3 pos;
    s32 padC;
    s32 m10;
    s32 m14;
} CamOut;

s32 func_80002630(s32, s32);
s32 func_80002670(s32, s32);
s32 sampleTrackPathAtTime(s32, s32, Vec3 *);
void loadTableEntryIfUnset(void *, s32, s32);
void releaseBankSlot(void *, s32);
void func_8000A7A0(s32, s32, s32, s32, s32);
void *func_8000B9E8(void *, s32);
s32 func_80017AB8(s32);
void deactivateEntryById(s32);

extern CamOut camTargetPosX;
extern s16 camPitch;
extern s16 camYaw;
extern s32 cameraState[2];
extern u8 *trackPathTable;
extern u16 playerStatusFlags;
extern u16 playerHurtType;
extern u16 D_801921BC;
extern Target *D_801921C8;
extern CamSubject *D_801921E0;
extern void *cameraActor;
extern u16 D_801922C0;

extern void (*D_802459EC)(void);
extern s32 D_802459DC;
extern s32 D_80235F9C;
extern s32 D_80235FA0;
extern s32 D_802459D8;
extern s32 D_802459DC;
extern s32 func_802459E0_code_80240000_112060;
extern Vec3 D_80245FA0;

static inline void change_state(s32 state) {
    D_801922C0 = D_801921BC;
    D_801921BC = state;
    D_802459EC();
}

void func_80203BFC(void) {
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
    s32 scale;
    s32 dx, dy, dz, planarDist;
    s32 event;
    s32 yaw, pitch;

    header = *(SegHeader **)&trackPathTable;
    dataBlock = (u8 *)(*(s32 *)((u8 *)header + 0x4) + (u32)trackPathTable);
    segBlock = *(s32 *)((u8 *)header + 0x10) + 0x10 + trackPathTable;
    maxRange = *(s32 *)(dataBlock + 0x4);
    segLen = *(s32 *)(segBlock + 4);
    entries = (SegEntry *)(segBlock + 0x30);
    scale = 270;
    camTrack = func_8000B9E8(cameraActor, 0x40000000);
    if (camTrack != NULL) {
        camOut = &camTargetPosX;
        if (D_80235FA0 == 0) {
        if (entries[camTrack->segIndex].event == 1) {
            D_802459DC = (1) - (((1) - D_802459D8) >> 4);

        }
        if (entries[camTrack->segIndex].event == 2) {

        }


{
            progress = segLen;
        }
        {
 s32 off = func_802459E0_code_80240000_112060 + 3500;
 camDist = ((progress * scale) >> 8) + off;
 }
        if (maxRange < camDist) {
            camDist = maxRange;
        }
        sampleTrackPathAtTime(0, camDist, &pathPos);
        dx = (D_80245FA0.x - pathPos.x) >> 4;
        dy = (D_80245FA0.y - pathPos.y) >> 4;
        dz = (D_80245FA0.z - pathPos.z) >> 4;
        D_80245FA0.x -= dx;
        D_80245FA0.y -= dy;
        D_80245FA0.z -= dz;
        camTargetPosX.pos = D_80245FA0;
        dx = D_80245FA0.x - D_801921E0->pos.x;
        dz = D_80245FA0.z - D_801921E0->pos.z;
        dy = D_80245FA0.y - D_801921E0->pos.y;
        func_802459E0_code_80240000_112060 = 4500 - (D_801921C8->z - D_80245FA0.z);
        planarDist = func_80017AB8(dx * dx + dz * dz) >> 6;
        yaw = -((func_80002670(dx, dz) + 0x800) & 0xFFF);
        pitch = -(func_80002670(dy, planarDist) & 0xFFF);
        camYaw += func_80002630(camYaw, yaw) >> 3;
        camPitch += func_80002630(camPitch, pitch) >> 3;
        camOut->m14 = 0;
        camOut->m10 = 0;
        }
    }
}
