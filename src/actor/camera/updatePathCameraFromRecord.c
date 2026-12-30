#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 updatePathCamera(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 trackPathTable[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 + arg1;
}

/* Reads the distance and path index from a track path record and moves the camera along the track by calling updatePathCamera. */
void updatePathCameraFromRecord(void *pathRecord, s32 target, s32 camPos, s32 obj, s32 arg4, s32 arg5, s32 snap)
{
  s32 recordOffset;
  recordOffset = (*((s32 *) (((char *) pathRecord) + 4))) * 4;
  updatePathCamera((trackPathTable[0] + inline_fn(recordOffset, 4)) + (*((s32 *) (((char *) (recordOffset + trackPathTable[0])) + 4))), *((s32 *) (((char *) pathRecord) + 0)), target, camPos, obj, arg4, arg5, snap);
}
