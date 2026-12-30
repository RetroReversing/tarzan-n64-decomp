#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8015FC1C_code_8015FC1C(void *, s32);
void func_80163780_code_80163780(void);
void initActorDefaults(void *);
void initCameraState(u8 *, s32);
void releaseSlotObject(s32);
void func_8015FC30_code_8015FC30(void);
void func_8016303C_code_8016303C(void);
void noopPoolCallbackC(void);

extern s32 D_8016B768;
extern s32 slotSelectIndex;
extern M2C_UNK D_8017489C;
extern M2C_UNK advancePathFollower;
extern u8 camTargetPosX;
extern M2C_UNK spawnActorAtEnemyOffset;
extern M2C_UNK spawnTrailEffectAtComponent;
extern char D_80166C44[];
extern void *activeViewDesc;

typedef struct {
    u8 pad00[0x0E];
    u16 f0E;
    s32 f10;
    s32 f14;
    volatile s32 f18;
    s32 f1C;
    u8 pad20[0x10];
    s32 f30;
    u8 pad34[0x20];
    u32 f54 : 24; u32 f54_lo : 8;
    u32 f58 : 24; u32 f58_lo : 8;
    u32 f5C : 24; u32 f5C_lo : 8;
    u8 pad60[0x48];
    s32 fA8;
    s32 fAC;
    s32 fB0;
    s32 fB4;
    u8 padB8[0x48];
    s32 f100;
} Actor;
extern Actor D_80174758;

// Resets the scene's shared state and actor defaults, then sets up the camera and its follow target.
void initSceneState(void) {
    func_80163780_code_80163780();
    func_8016303C_code_8016303C();
    releaseSlotObject((s32) ((unsigned char *)(&spawnTrailEffectAtComponent) + 0x2C));
    noopPoolCallbackC();
    func_8015FC30_code_8015FC30();
    D_8016B768 = 0;
    slotSelectIndex = 0;
    initActorDefaults(&D_80174758);
    D_80174758.f10 = (s32) D_80166C44;
    D_80174758.f0E = 0x9521;
    D_80174758.f30 = 0x990;
    D_80174758.f1C = 0x384;
    D_80174758.fB4 = 1;
    D_80174758.fA8 = 0x400;
    D_80174758.fAC = 0x400;
    D_80174758.fB0 = 0x400;
    D_80174758.f100 = (s32) &camTargetPosX;
    D_80174758.f14 = 0;
    D_80174758.f18 = 0;
    D_80174758.f18 = 0;
    D_80174758.f54 = 0x194;
    D_80174758.f58 = 0x5C;
    D_80174758.f5C = 0;
    initCameraState(&camTargetPosX, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x20);
    func_8015FC1C_code_8015FC1C(&D_8017489C, (s32) ((unsigned char *)(&spawnActorAtEnemyOffset) + 0x30));
}
