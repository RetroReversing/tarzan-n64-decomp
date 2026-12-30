#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, void *);
s32 advanceAnimScript();
s32 func_80245578_code_80240000(s32, s32);
s32 func_802456C0_code_80240000(s32);
s32 func_802458E0_code_80240000();
s32 func_80245D58_code_80240000();
extern s32 buttonsHeld;
extern void *playerMeter;
extern void *playerNode;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerTargetHeading;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern s32 D_8024A280;
typedef struct 
{
  char pad0[0x75];
  u8 m75;
  char pad76[0x2C];
  u16 mA2;
} Rec_func_80245ED4_D_801921C8;
typedef struct 
{
  char pad0[0xD];
  u8 mD;
  char padE[0x2];
  s32 m10;
  char pad14[0xC];
  s32 m20;
  s32 m24;
  s32 m28;
  s32 m2C;
} Rec_func_80245ED4_D_80192188;
typedef struct 
{
  char pad0[0xC];
  s32 mC;
} Rec_func_80245ED4_D_801921E0;
/* Per-frame player status update: flips facing when the animation script reaches state 2, starts an invulnerability and flash after a hit, advances the overlay HUD helpers, and drains or refills the player meter, moving the anchor with it. */ void updatePlayerStatus(void)
{
  s32 meterPending;
  s32 meterDelta;
  s32 meterNext;
  s32 meterCap;
  if (advanceAnimScript() == 2)
  {
    ((Rec_func_80245ED4_D_801921C8 *) playerNode)->m75 = (u8) (~((Rec_func_80245ED4_D_801921C8 *) playerNode)->m75);
    playerTargetHeading = playerTargetHeading ^ 0x800;
    ((Rec_func_80245ED4_D_801921C8 *) playerNode)->mA2 = (u16) (((Rec_func_80245ED4_D_801921C8 *) playerNode)->mA2 ^ 0x800);
  }
  if ((playerHurtActive != 0) && (playerInvulnTimer == 0))
  {
    playSfxAt(0x1B6, 0, playerNode + 0x14);
    playerInvulnTimer = 0x3C;
    playerFlashTimer = 0x3C;
  }
  func_80245D58_code_80240000();
  func_802458E0_code_80240000();
  meterPending = ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m10;
  if (meterPending != 0)
  {
    func_802456C0_code_80240000(meterPending);
  }
  if (((Rec_func_80245ED4_D_80192188 *) playerMeter)->mD != 0)
  {
    meterCap = ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m28;
    if ((!(buttonsHeld & 0x200000)) && (((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 >= 0x41))
    {
      meterCap = 0x28;
    }
    meterDelta = ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 - meterCap;
    ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 = meterDelta;
    if (meterDelta < 0)
    {
 { Rec_func_80245ED4_D_80192188 *o = (Rec_func_80245ED4_D_80192188 *) playerMeter; o->mD = 0U; o->m20 = 0; }
      ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m2C = 0x70;
      ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m24 = 5;
    }
    else
    {
      ((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC = (s32) (((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC - meterDelta);
    }
  }
  else
  {
    meterCap = ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m2C;
    meterNext = ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 + ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m24;
    ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 = meterNext;
    if (meterCap < meterNext)
    {
      ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 = meterCap;
    }
    ((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC = (s32) (((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC + ((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20);
  }
  if ((((Rec_func_80245ED4_D_80192188 *) playerMeter)->m20 > 0) && (((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC >= D_8024A280))
  {
    ((Rec_func_80245ED4_D_801921E0 *) playerAnchorNode)->mC = (s32) D_8024A280;
    func_80245578_code_80240000(0x39, meterCap);
    playSfxAt(0x1A2, 0, NULL);
  }
}

