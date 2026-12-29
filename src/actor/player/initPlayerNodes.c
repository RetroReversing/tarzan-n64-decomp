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
void *func_8000B464(void *, s32, s32);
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
void initPlayerNodes(void) {
    Anim *anim;
    Node *nodeA;
    Node *nodeB;
    u8 *pathA;
    u8 *pathB;
    u16 savedMode;
    s32 count;

    D_802459F0 = 0;
    D_802459E4 = 0;
    D_802459E8 = 0;
    D_8008A780->m2C->flags &= ~2;
    if (func_8000B9E8(cameraActor, 0x40000000) == 0) {
        func_8000B464(cameraActor, 0x38, 0x40000000);
    }
    anim = func_8000B9E8(cameraActor, 0x40000000);
    if (anim != 0) {
        anim->mC = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m10 + 0x10);
        count = findPathSegmentForPoint(anim->mC, D_801921C8);
        anim->m10 = count;
        anim->m30 = 0;
        anim->m34 = 0;
        anim->m14 = anim->mC + (count * 0x1C + 0x30);
        anim->m18 = anim->m10;
        stepPathFollower(cameraActor);
    }
    pathA = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m8 + 8);
    pathB = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->mC + 0xC);
    if (func_8000B9E8(cameraActor, 0x10000018) == 0) {
        func_8000B464(cameraActor, 0x70, 0x10000018);
    }
    nodeA = func_8000B9E8(cameraActor, 0x10000018);
    if (nodeA != 0) {
        nodeA->m4C = 0x7FFFFFFF;
        nodeA->mC = pathA;
        nodeA->m28 = 0;
        nodeA->m2C = 0;
        nodeA->m30 = 0;
        nodeA->m34 = 0;
        nodeA->m38 = 0;
        nodeA->m54 = 0;
        nodeA->m50 = -1;
        nodeA->m68 = -1;
        nodeA->m64 = 0;
        findNearestPathSegment(nodeA, D_801921C8 + 0x14);
    }
    if (func_8000B9E8(cameraActor, 0x10000019) == 0) {
        func_8000B464(cameraActor, 0x70, 0x10000019);
    }
    nodeB = func_8000B9E8(cameraActor, 0x10000019);
    if (nodeB != 0) {
        nodeB->m4C = 0x7FFFFFFF;
        nodeB->mC = pathB;
        nodeB->m28 = 0;
        nodeB->m2C = 0;
        nodeB->m30 = 0;
        nodeB->m34 = 0;
        nodeB->m38 = 0;
        nodeB->m54 = 0;
        nodeB->m68 = -1;
        nodeB->m50 = -1;
        nodeB->m64 = 0;
        findNearestPathSegment(nodeB, D_801921C8 + 0x14);
    }
    func_80240AD8();
    savedMode = D_801921BC;
    D_801921BC = 0;
    D_801922C0 = savedMode;
    D_802459C4();
    D_801921E0->m4 = D_800E18A4 + 0x2D90;
    D_80192188->m10 = -0x4600;
    launchObject->mE &= 0x7FFF;
}
