#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 m0, m4, m8, mC; u8 *m10, *m14; s32 m18; s32 pad1C[3]; s32 m28, m2C, m30, m34, m38; char pad3C[0x10]; s32 m4C, m50, m54; char pad58[0xC]; s32 m64, m68; } Node;
typedef struct { char pad0[0xC]; u8 *mC; s32 m10; u8 *m14; s32 m18; char pad1C[0x14]; s32 m30, m34; } Anim;
typedef struct { s32 m0, m4, m8, mC, m10; } Head;
typedef struct { char pad0[0xE]; u16 mE; } Sub;
typedef struct { char pad0[4]; s32 m4; } Cam;
typedef struct { char pad0[0x10]; s32 m10; } Obj10;
struct Fl { s32 flags; };
typedef struct { char pad0[0x2C]; struct Fl *m2C; } G;
void *spawnComponent(void *, s32, s32);
void *func_8000B9E8(void *, s32);
void stepPathFollower(void *);
s32 findPathSegmentForPoint(void *, s32);
void findNearestPathSegment(void *, s32);
void func_80240AD8(void);
extern G *D_8008A780;
extern void *cameraActor;
extern u8 *D_8008A7A8;
extern u8 *cellEntryOffsets[];
extern s32 D_801921C8;
extern s32 D_802459F0, D_802459E4, D_802459E8;
extern u16 D_801921BC, D_801922C0;
extern void (*D_802459C4)(void);
extern Cam *D_801921E0;
extern s32 D_800E18A4;
extern Obj10 *D_80192188;
extern Sub *launchObject;

// Resets the player's level state: clears the global counters, creates the
// player's animation and two state nodes from the track data, swaps the mode
// with the saved one, and sets the camera and HUD offsets.
/* Resets the player's level state: clears the global counters, creates the player's animation and two state nodes from the track data, swaps the mode with the saved one, and sets the camera and HUD offsets. */ void initPlayerNodes(void) {
    Anim *cameraAnim;
    Node *pathNodeA;
    Node *pathNodeB;
    u8 *pathDataA;
    u8 *pathDataB;
    u16 savedPlayerMode;
    s32 segmentIdx;

    D_802459F0 = 0;
    D_802459E4 = 0;
    D_802459E8 = 0;
    D_8008A780->m2C->flags &= ~2;
    if (func_8000B9E8(cameraActor, 0x40000000) == 0) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    cameraAnim = func_8000B9E8(cameraActor, 0x40000000);
    if (cameraAnim != 0) {
        cameraAnim->mC = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m10 + 0x10);
        segmentIdx = findPathSegmentForPoint(cameraAnim->mC, D_801921C8);
        cameraAnim->m10 = segmentIdx;
        cameraAnim->m30 = 0;
        cameraAnim->m34 = 0;
        cameraAnim->m14 = cameraAnim->mC + (segmentIdx * 0x1C + 0x30);
        cameraAnim->m18 = cameraAnim->m10;
        stepPathFollower(cameraActor);
    }
    pathDataA = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m8 + 8);
    pathDataB = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->mC + 0xC);
    if (func_8000B9E8(cameraActor, 0x10000018) == 0) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    pathNodeA = func_8000B9E8(cameraActor, 0x10000018);
    if (pathNodeA != 0) {
        pathNodeA->m4C = 0x7FFFFFFF;
        pathNodeA->mC = pathDataA;
        pathNodeA->m28 = 0;
        pathNodeA->m2C = 0;
        pathNodeA->m30 = 0;
        pathNodeA->m34 = 0;
        pathNodeA->m38 = 0;
        pathNodeA->m54 = 0;
        pathNodeA->m50 = -1;
        pathNodeA->m68 = -1;
        pathNodeA->m64 = 0;
        findNearestPathSegment(pathNodeA, D_801921C8 + 0x14);
    }
    if (func_8000B9E8(cameraActor, 0x10000019) == 0) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    pathNodeB = func_8000B9E8(cameraActor, 0x10000019);
    if (pathNodeB != 0) {
        pathNodeB->m4C = 0x7FFFFFFF;
        pathNodeB->mC = pathDataB;
        pathNodeB->m28 = 0;
        pathNodeB->m2C = 0;
        pathNodeB->m30 = 0;
        pathNodeB->m34 = 0;
        pathNodeB->m38 = 0;
        pathNodeB->m54 = 0;
        pathNodeB->m68 = -1;
        pathNodeB->m50 = -1;
        pathNodeB->m64 = 0;
        findNearestPathSegment(pathNodeB, D_801921C8 + 0x14);
    }
    func_80240AD8();
    savedPlayerMode = D_801921BC;
    D_801921BC = 0;
    D_801922C0 = savedPlayerMode;
    D_802459C4();
    D_801921E0->m4 = D_800E18A4 + 0x2D90;
    D_80192188->m10 = -0x4600;
    launchObject->mE &= 0x7FFF;
}
