#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80095A08 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void func_80081614(void *p) ;                                                                                    
extern float gSinCosTable[];
float cosTableLookup(float x) ;                                                     
float sinTableLookup(float x) ;                                                             
extern unsigned char sceneGroupsReady;
extern void workerShutdownDrain(void), noopSceneGroupStopHook(void);
/* If scene groups are loaded, drains the worker, runs the group teardown and marks them as not ready. */ void shutdownSceneGroups(void) { if (sceneGroupsReady) { workerShutdownDrain(); noopSceneGroupStopHook(); sceneGroupsReady=0; } }
