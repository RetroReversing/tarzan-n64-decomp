#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80007D20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800748C0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042780 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060AD0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051640 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
u32 getRspStatus();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
/* Reads the RSP status; if the task yielded, copies the yield signal into the task's flags and clears the yield-request bit. Returns the signal. */ s32 osSpTaskYielded(void *task)
{
  s32 yieldSignal;
  u32 spStatus;
  spStatus = getRspStatus();
  yieldSignal = spStatus >> 8;
  yieldSignal = yieldSignal & 1;
  if (spStatus & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | yieldSignal) & (~2));
  }
  return yieldSignal;
}

