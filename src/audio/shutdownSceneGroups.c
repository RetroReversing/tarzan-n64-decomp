#include "common_main.h"

/* identical to func_80095A08 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void func_80081614(void *p) { if (*(int *)((char *)p+0x60) & 0x1000) playTrackMarkerCue(p,sBonusObjectTable,0); }
extern float gSinCosTable[];
float cosTableLookup(float x) { return gSinCosTable[(int)(x * 651.8986f) & 0xfff]; }
float sinTableLookup(float x) { return gSinCosTable[((int)(x * 651.8986f)-0x400) & 0xfff]; }
extern unsigned char sceneGroupsReady;
extern void workerShutdownDrain(void), noopSceneGroupStopHook(void);
/* If scene groups are loaded, drains the worker, runs the group teardown and marks them as not ready. */ void shutdownSceneGroups(void) { if (sceneGroupsReady) { workerShutdownDrain(); noopSceneGroupStopHook(); sceneGroupsReady=0; } }
