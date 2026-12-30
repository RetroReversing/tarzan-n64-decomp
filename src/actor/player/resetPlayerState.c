#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK arcTanTable;
extern s32 actorPool;
extern M2C_UNK cameraFollowList;
extern s32 lastHitSource;
extern s16 dialHoldFlags;
extern s32 shotTypeIndex;
extern s32 dialOverrideFrames;
extern s32 dialOverrideValue;
extern s32 pickupSfxCooldown;
extern s32 D_80190844;
extern s32 D_80191F78;
extern s32 D_8019218C;
extern s16 playerStatusFlags;
extern u16 playerMaxHealth;
extern s16 meterNeedleAngle;
extern s32 playerLoopCount;
extern s16 playerHurtDamage;
extern s32 playerSpeedScale;
extern s16 playerMode;
extern s16 playerHitFlags;
extern u16 playerHealth;
extern s32 D_801921D0;
extern s32 playerHurtActive;
extern s32 cameraActor;
extern s32 D_80192218;
extern s32 prevVerticalDelta;
extern s32 playerHurtReactionPending;
extern s16 playerInvulnTimer;
extern s16 maxSnapDist;
extern s32 playerEventFlags;
extern s16 pendingPlayerMode;
extern s16 D_80192278;
extern s32 D_80192288;
extern s32 playerHitSoundHandle;
extern s32 D_8019229C;
extern s32 D_801922A0;
extern s16 playerSavedHeading;
extern s16 playerFlashTimer;
extern s16 D_801922BE;
extern s16 prevPlayerMode;
extern s16 dialTargetValue;
extern s32 linkedNode;
extern s32 playerTaggedActor;

/* Resets the player's runtime state globals (timers, flags, mode, health and the camera actor pointer) to their starting values. */ void resetPlayerState(void) {
    maxSnapDist = 0x40;
    playerInvulnTimer = 0x1E;
    dialHoldFlags = 0;
    playerHurtReactionPending = 0;
    playerHurtActive = 0;
    D_8019218C = 0;
    playerLoopCount = 0;
    playerTaggedActor = 0;
    playerStatusFlags = 0;
    playerFlashTimer = 0;
    D_80192278 = 0;
    D_80192218 = 0;
    pendingPlayerMode = 0;
    prevPlayerMode = 0;
    playerMode = 0;
    M2C_FIELD(&arcTanTable, s32 *, 0x408) = 0;
    playerSpeedScale = 0;
    playerSavedHeading = 0;
    meterNeedleAngle = 0;
    linkedNode = 0;
    playerEventFlags = 0;
    D_801922BE = 0;
    playerHitSoundHandle = 0;
    D_8019229C = 0;
    D_801922A0 = 0;
    D_801921D0 = 1;
    dialTargetValue = 0;
    dialOverrideValue = 0;
    playerHealth = playerMaxHealth;
    M2C_FIELD(&cameraFollowList, s32 *, 4) = (s32) actorPool;
    cameraActor = actorPool;
    dialOverrideFrames = 0;
    D_80191F78 = 0;
    shotTypeIndex = 0;
    prevVerticalDelta = 0;
    D_80190844 = 0;
    pickupSfxCooldown = 0;
    playerHurtDamage = 0;
    playerHitFlags = 0;
    lastHitSource = 0;
    D_80192288 = 0;
}

