#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to func_801D5434_code_80132000 in MORTAL KOMBAT 4 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075EA8 in READY 2 RUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB840 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80244C8C_code_80240000_A2A240 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800480C4 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063E40 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F50C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028D3D8 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B6534 (matched), with its names changed by decompdecomp */
/* identical to func_803D8630_code_803D7670 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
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

void enterMenuScreen(s32); /* matched callee */
void setAnimIndexAndRefreshSound(void); /* matched callee */
extern M2C_UNK cameraViewMenuScreen;

/* Curtain-close callback for the HOS_05 scene: refreshes the animation index and sound, then opens the menu screen at cameraViewMenuScreen. */ void hos05CurtainCallbackNarration(void) {
    setAnimIndexAndRefreshSound();
    enterMenuScreen((s32) &cameraViewMenuScreen);
}

