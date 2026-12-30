typedef struct {
    u8 pad0[0x1C];
    s32 angle;
} CamComp;

typedef struct {
    u8 pad0[0x1C];
    s32 maxSpeed;
    u8 pad20[0xC];
    s32 unk2C;
} Meter;

typedef struct {
    u8 pad0[0xA0];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
} PlayerNode;

void *findComponentByTag(void *, s32);
void *playSfxAt(s32, void **, void *);
s32 angleDelta(s32, s32);
void drainSwingMeter(void);
void func_80242870_code_80240000_13E820(void);
void clampSwingState(void);
void func_80243CC8_code_80240000_13E820(void);
void func_80243C60_code_80240000_13E820(void);
void func_8016DF24_code_8015C000(void);

extern void *cameraActor;
extern u32 buttonsHeld[2];
extern u32 buttonsPressed;
extern Meter *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern PlayerNode *playerNode;
extern void (*D_802444A0)(void);
extern void (*D_802444B0)(void);
extern s32 D_802444FC;
extern s32 D_80244500;
extern s32 D_80244504;

/* Per-frame swing controls: steers the player toward the camera-relative yaw from the D-pad/C buttons, handles mode requests, and runs the swing helpers. */ void updateSwingControls(void) {
    CamComp *cameraComp;
    s32 targetYaw;

    targetYaw = 0;
    cameraComp = findComponentByTag(cameraActor, 0x40000000);
    if (cameraComp != NULL) {
        targetYaw = (-cameraComp->angle + 0x800) & 0xFFF;
    }

    if ((D_80244504 & 1) && D_802444FC == 0) {
        prevPlayerMode = playerMode;
        playerMode = 4;
        D_802444B0();
        return;
    }

    if (D_80244504 & 2) {
        D_80244500 = 0;
        playSfxAt(0x180, NULL, NULL);
        prevPlayerMode = playerMode;
        playerMode = 2;
        D_802444A0();
        return;
    }

    playerMeter->unk2C = -0x18;
    playerMeter->maxSpeed = 0x3F00;

    if (buttonsHeld[0] & 0x200) {
        playerNode->unkA4 += 0xA;
        targetYaw = ((-cameraComp->angle + 0x800) & 0xFFF) - 0x140;
    }
    if (buttonsHeld[0] & 0x100) {
        playerNode->unkA4 -= 0xA;
        targetYaw = ((-cameraComp->angle + 0x800) & 0xFFF) + 0x140;
    }
    if ((buttonsPressed & 0x200000) && D_80244500 < 5) {
        playerMeter->unk2C = 0;
    }
    if (buttonsHeld[0] & 0x800) {
        playerNode->unkA0 += 0xF;
    }
    if (buttonsHeld[0] & 0x400) {
        playerNode->unkA0 -= 0xF;
    }

    playerNode->unkA2 += angleDelta(playerNode->unkA2, targetYaw) >> 4;
    drainSwingMeter();
    func_80242870_code_80240000_13E820();
    clampSwingState();
    func_80243CC8_code_80240000_13E820();
    func_80243C60_code_80240000_13E820();
    func_8016DF24_code_8015C000();
}
