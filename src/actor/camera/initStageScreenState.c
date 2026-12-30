#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void loadFollowCameraAssets(void); /* matched callee */
void setupFollowCamera(void); /* matched callee */
void func_80163754_code_80163754(void); /* matched callee */
void initCameraState(u8 *, s32); /* matched callee */
void resetTextRenderState(void); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK loadSlotScreenAssets();              /* extern */
M2C_UNK func_801644C8_code_801644C8();              /* extern */
extern s32 gCheatFlags;
extern s32 D_80168360;
extern M2C_UNK D_8016857C;
extern void *D_8016882C;
extern void *currentMenuScreen;
extern void *pendingMenuScreen;
extern s32 D_80171ED8;
extern void *activeViewDesc;
extern u8 camTargetPosX;
extern s32 currentAnimIndex;
extern M2C_UNK D_801687F8;
extern M2C_UNK D_80168824;

/* Sets up the stage's camera, text state and menu screen pointers, then starts the fade-in. */ void initStageScreenState(void) {
    void *menuScreen;

    initCameraState(&camTargetPosX, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x20);
    if (gCheatFlags < 0) {
        func_801644C8_code_801644C8();
    }
    loadFollowCameraAssets();
    func_80163754_code_80163754();
    loadSlotScreenAssets();

    D_80168360 = M2C_FIELD(((unsigned char *)(&D_8016857C) + (currentAnimIndex * 4)), s32 *, 0);
D_80171ED8 = 0;
    setupFollowCamera();
    menuScreen = &D_80168824;
    currentMenuScreen = menuScreen;
    pendingMenuScreen = menuScreen;
    D_8016882C = &D_801687F8;
    resetTextRenderState();
    startScreenFade(1U, 0x100);
}

