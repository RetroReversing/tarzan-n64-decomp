typedef struct { u8 pad0[0x10]; s32 cur; s32 inc; s32 dec; s32 target; } Meter;
typedef struct { u8 pad0[0xE]; u16 unkE; } LaunchObj;
typedef struct { s32 count; s32 offsets[1]; } PathTable;
typedef struct { u8 pad0[0xC]; u8 *unkC; s32 unk10; u8 *unk14; s32 unk18; u8 pad1C[0x14]; s32 unk30; s32 unk34; } TrackComp;
typedef struct { void (*update)(void); void (*enter)(void); } ModeEntry;

extern s32 startupConfigVariant;
extern u8 *startupDataBlockA;
extern u8 *gAltStateBlockPtr;
extern Meter *playerMeter;
extern LaunchObj *launchObject;
extern u8 *cameraActor;
extern s32 cameraPathIndex;
extern u8 *playerNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern ModeEntry D_80244494[];
extern s32 D_802444FC;
extern s32 D_80244500;
extern s32 D_80244504;
extern s16 D_800866A2;
extern s32 D_80244624;
extern s32 D_80244668;
void func_80166104_code_8015C000(void);
TrackComp *findComponentByTag(u8 *, u32);
s32 func_80168858_code_8015C000(u8 *, u8 *);
void func_80168658_code_8015C000(u8 *);
extern PathTable *trackPathTable;
void initTrackCameraPlayState(void) {
    u8 *blk;
    TrackComp *s0;
    if (startupConfigVariant == 0) {
        blk = startupDataBlockA + 0x40;
    } else {
        blk = gAltStateBlockPtr + 0x40;
    }
    {
        typedef struct { u8 pad[0x14]; s32 unk14; } Blk;
        ((Blk *)blk)->unk14 = 0;
        playerMeter->target = 0x6000;
        playerMeter->inc = 0x700;
        playerMeter->dec = 0x300;
        playerMeter->target = 0x3000;
        playerMeter->cur = 0x3F00;
        launchObject->unkE &= ~0x8000;
    }
    func_80166104_code_8015C000();
    s0 = findComponentByTag(cameraActor, 0x40000000);
    if (s0 != NULL) {
        s32 idx;
        s0->unkC = (u8 *)&trackPathTable->offsets[cameraPathIndex] + (*(volatile PathTable **)&trackPathTable)->offsets[cameraPathIndex]; idx = func_80168858_code_8015C000(s0->unkC, playerNode);
        s0->unk10 = idx;
        s0->unk14 = s0->unkC + (idx * 0x1C + 0x30);
        s0->unk18 = s0->unk10;
        s0->unk30 = 0;
        s0->unk34 = 0;
        func_80168658_code_8015C000(cameraActor);
    }
    D_802444FC = 0;
    D_80244504 = 0;
    prevPlayerMode = playerMode;
    playerMode = 1;
    D_80244494[0].enter();
    D_80244494[playerMode].update();
    D_800866A2 = 0;
    D_80244624 = 0;
    D_80244668 = 0;
    D_80244500 = 8;
}
