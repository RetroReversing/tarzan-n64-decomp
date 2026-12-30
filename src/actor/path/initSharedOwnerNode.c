#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xE]; u16 mE; s32 m10; s32 m14; s32 m18; s32 m1C; char p2[0x4C]; s32 m6C; char p3[0x36]; s16 mA6; s32 mA8; s32 mAC; s32 mB0; s32 mB4; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s32 mC; s32 m10; s32 m14; s32 m18; char p2[4]; s32 m20; s32 m24; char p3[8]; s32 m30; s32 m34; } S_;
typedef struct { char p[0x10]; s32 m10; } T_;
typedef struct { char p[0x14]; s32 m14; s32 m18; s32 m1C; } H_;
typedef struct { char c[28]; } E2;
typedef struct { char p[0x30]; E2 t[1]; } E3;
extern s32 D_800E18A4;
extern H_ *D_801921C8;
extern char D_80245A30[];
extern O_ *D_8024594C;
extern T_ * volatile D_8008A7A8;
void func_8000E9FC(void *, void *);
void func_80001530(s32, void *, void *);
S_ *func_8000B9E8(void *, s32);
void spawnComponent(void *, s32, s32);
s32 findPathSegmentForPoint(s32, void *);
void updatePathFollower(void *);

// Sets up the owner's sub-object from the player node and the track data, and
// registers the owner as the shared owner (D_8024594C) when none is set yet.
/* Sets up the owner's sub-object from the player node and the track data, and registers the owner as the shared owner (D_8024594C) when none is set yet. */ void initSharedOwnerNode(O_ *owner) {
    S_ *pathAnim;
    H_ *playerNodeData;
    G_ *ownerSub;

    owner->m38->m10 = D_800E18A4 + 0x4A4;
    playerNodeData = D_801921C8;
    owner->m38->m14 = playerNodeData->m14;
    owner->m38->m18 = playerNodeData->m18;
    owner->m38->m1C = playerNodeData->m1C + 0x7D0;
    func_8000E9FC(owner, D_80245A30);
    owner->m38->mE |= 0x800;
    if (D_8024594C == NULL) {
        owner->m38->mA6 = 0;
        owner->m38->mB4 = 1;
        D_8024594C = owner;
        owner->m38->m6C = -0x80;
    }
    owner->m38->mA8 = 0x1400;
    owner->m38->mAC = 0x1400;
    owner->m38->mB0 = 0x1400;
    ownerSub = owner->m38;
    func_80001530(0xDD, (char *) ownerSub + 0x104, (char *) ownerSub + 0x14);
    if (func_8000B9E8(owner, 0x40000000) == NULL) {
        spawnComponent(owner, 0x38, 0x40000000);
    }
    pathAnim = func_8000B9E8(owner, 0x40000000);
    if (pathAnim != NULL) {
        pathAnim->m10 = findPathSegmentForPoint(pathAnim->mC = (s32) D_8008A7A8 + 0x10 + D_8008A7A8->m10, D_801921C8);
        pathAnim->m14 = (s32) (((E2 *) (pathAnim->mC + 0x30)) + pathAnim->m10);
        pathAnim->m18 = pathAnim->m10;
        pathAnim->m30 = 0;
        pathAnim->m34 = 0;
        updatePathFollower(owner);
        owner->m38->m14 += pathAnim->m20;
        owner->m38->m18 = pathAnim->m24;
    }
}
