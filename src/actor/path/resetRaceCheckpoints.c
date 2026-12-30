#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s8 *trackPathTable;
extern s8 *startupDataBlockA;
extern s8 *gAltStateBlockPtr;
extern s32 displayConfigVariant;
extern s32 D_80249478;
extern s32 D_8024947C;
extern s32 D_80249480;
extern s32 D_80249484;
extern s32 D_80249488;
extern s32 D_8024948C;
extern s16 D_80249490;
extern s16 D_80249492;
extern s16 D_80249494;
extern s16 checkpointPosTable;
extern s16 D_8024949A;
extern s16 D_8024949C;
extern s32 lastTrackStep;
extern s16 D_8024A276;
extern s16 passedCheckpoints;
extern s16 checkpointIndex;
s32 sampleTrackPathAtTime(s32, s16, s32 *);
s32 findTrackIndexOrNeg(s32);
void beginRaceCountdown(void);

/* Resets race checkpoint progress and recomputes the three checkpoint positions and their projected values from the track path table. */ void resetRaceCheckpoints(void) {
    s32 projected[4];
    s32 pathIndex;
    
    
    
    
    s8 *playerState;
    s16 *checkpointPos;

    passedCheckpoints = 0;
    D_8024A276 = 0;
    checkpointIndex = 0;
    lastTrackStep = -1;
    beginRaceCountdown();
    pathIndex = findTrackIndexOrNeg(1);
    checkpointPos = &checkpointPosTable;
    *checkpointPos = *(s32 *)(((trackPathTable + pathIndex * 4) + *(s32 *)((trackPathTable + pathIndex * 4) + 4)) + 8) - 0x100;
    sampleTrackPathAtTime(pathIndex, D_80249490, &projected[0]);
    D_80249478 = projected[0];
    sampleTrackPathAtTime(pathIndex, *checkpointPos, &projected[0]);
    D_80249484 = projected[0];
    pathIndex = findTrackIndexOrNeg(0x3EA);
    D_8024949A = *(s32 *)((trackPathTable + pathIndex * 4) + *(s32 *)((trackPathTable + pathIndex * 4) + 4) + 8) - 0x100;
    sampleTrackPathAtTime(pathIndex, D_80249492, &projected[0]);
    D_8024947C = projected[0];
    sampleTrackPathAtTime(pathIndex, D_8024949A, &projected[0]);
    D_80249488 = projected[0];
    pathIndex = findTrackIndexOrNeg(0x3EB);
    D_8024949C = *(s32 *)((trackPathTable + pathIndex * 4) + *(s32 *)((trackPathTable + pathIndex * 4) + 4) + 8) - 0x100;
    sampleTrackPathAtTime(pathIndex, D_80249494, &projected[0]);
    D_80249480 = projected[0];
    sampleTrackPathAtTime(pathIndex, D_8024949C, &projected[0]);
    D_8024948C = projected[0];
    if (displayConfigVariant == 0) {
        playerState = startupDataBlockA + 0x40;
    } else {
        playerState = gAltStateBlockPtr + 0x40;
    }
    *(s32 *)(playerState + 0x14) = 0;
}

