#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

s32 angleDelta(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void updateActorGroundProbe(void *);
M2C_UNK func_8016DF24_code_8015C000();
void updatePlayerMeter(s32);
s32 snapPlayerToFloor(void);
M2C_UNK func_802411C0_code_80240000_E1400(void);
M2C_UNK advanceCameraAnchorByHeading();
extern M2C_UNK (*D_802473B4)();
extern s32 buttonsHeld;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Same per-frame follow step as updatePlayerCameraFollow, but the meter is ticked in damage mode (arg 1). */
void func_801C927C(void) {
    s32 heading;
    s32 sideButtons;
    u16 oldMode;
    void *trackComp;

    trackComp = findComponentByTag(cameraActor, 0x40000000);
    if (trackComp != NULL) {
        updatePlayerMeter(1);
        updateActorGroundProbe(playerNode);
        heading = (-*(s32 *)((s8 *)trackComp + 0x1C) + 0x800) & 0xFFF;
        if (snapPlayerToFloor() != 0) {
            oldMode = playerMode;
            playerMode = 1;
            prevPlayerMode = oldMode;
            D_802473B4();
            return;
        }
        if (buttonsHeld & 0x100) {
            heading = ((-*(s32 *)((s8 *)trackComp + 0x1C) + 0x800) & 0xFFF) - 0x1C2;
        }
        sideButtons = buttonsHeld & 0x200;
        if (sideButtons != 0) {
            heading = ((-*(s32 *)((s8 *)trackComp + 0x1C) + 0x800) & 0xFFF) + 0x1C2;
        }
        *(s16 *)((s8 *)playerNode + 0xA2) = (s16) ((u16) *(s16 *)((s8 *)playerNode + 0xA2) + (angleDelta((s32) *(s16 *)((s8 *)playerNode + 0xA2), heading) >> 3));
        func_802411C0_code_80240000_E1400();
        advanceCameraAnchorByHeading();
        func_8016DF24_code_8015C000();
    }
}

