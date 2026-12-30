typedef struct { s32 m0, m4, m8, mC; u8 *m10, *m14; s32 m18; s32 pad1C[3]; s32 m28, m2C, m30, m34, m38; char pad3C[0x10]; s32 m4C, m50, m54; char pad58[0xC]; s32 m64, m68; } Node;
typedef struct { char pad0[0xC]; u8 *mC; s32 m10; u8 *m14; s32 m18; char pad1C[0x14]; s32 m30, m34; } Anim;
typedef struct { s32 m0, m4, m8, mC, m10; } Head;
typedef struct { char pad0[0xE]; u16 mE; } Sub;
typedef struct { char pad0[0x4C]; s32 m4C; } CamActor;
typedef struct { char pad0[0xA0]; s16 mA0; s16 padA2; s16 mA4; } PNode;

void *findComponentByTag(void *, s32);
void *playSfxAt(s32, void **, void *);
void *spawnComponent(void *, s32, s32);
void stepPathFollower(void *);
s32 findPathSegmentForPoint(void *, void *);
void findNearestPathSegment(void *, void *);
void updateCameraOnTrack(void);

extern s32 D_80246F90;
extern s32 D_80246F94;
extern s32 D_80246FA0;
extern s32 D_80246FB4;
extern s32 D_80246FB8;
extern s32 D_80246FBC;
extern s32 D_80246FC0;
extern s32 D_80246FC8;
extern s32 D_80246FD0;
extern s32 D_80246FD4;
extern s32 D_80246FD8;
extern s32 D_802473B0;
extern s32 (*D_802473B4)(void);
extern s32 D_80247430;
extern s32 D_80247DB0;
extern s32 D_80247DB4;
extern s32 D_80247DB8;
extern void *cameraActor;
extern Sub *launchObject;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern u8 *trackPathTable;
extern u8 *cellEntryOffsets[];

void func_80240C10_code_80240000_E1400(void) {
    u16 savedMode;
    Anim *anim;
    Node *nodeA;
    Node *nodeB;
    u8 *pathA;
    u8 *pathB;
    s32 count;
    void *pn = playerNode;
    s32 one;

    *(s32 *)((u8 *)cameraActor + 0x4C) = 0;
    do { savedMode = playerMode; } while (0);
    D_80247DB8 = 0;
    D_80247DB4 = 0;
    D_80247DB0 = 0;
    *(s16 *)((u8 *)pn + 0xA0) = 0;
    *(s16 *)((u8 *)pn + 0xA4) = 0;
    D_80246FB4 = 0;
    D_80246FB8 = 0;
    D_80246FBC = 0;
    D_80246FC0 = 0;
    D_80246FD8 = 0;
    D_80247430 = 0;
    D_80246FC8 = 0;
    one = 1;
    playerMode = one;
    prevPlayerMode = savedMode;
    D_802473B4();
    (*(void (**)(void))((u8 *)&D_802473B0 + (playerMode * 8)))();
    playSfxAt(0x172, NULL, NULL);
    D_80246F90 = one;
    D_80246F94 = 0;
    D_80246FD0 = 0;
    D_80246FD4 = 0;
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    pathA = cellEntryOffsets[1] + (((Head *)trackPathTable)->m8 + 8);
    pathB = cellEntryOffsets[1] + (((Head *)trackPathTable)->mC + 0xC);
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    anim = findComponentByTag(cameraActor, 0x40000000);
    if (anim != NULL) {
        anim->mC = cellEntryOffsets[1] + (((Head *)trackPathTable)->m10 + 0x10);
        count = findPathSegmentForPoint(anim->mC, playerNode);
        anim->m10 = count;
        anim->m30 = 0;
        anim->m34 = 0;
        anim->m14 = anim->mC + (count * 0x1C + 0x30);
        anim->m18 = anim->m10;
        stepPathFollower(cameraActor);
    }
    nodeA = findComponentByTag(cameraActor, 0x10000018);
    if (nodeA != NULL) {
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
        findNearestPathSegment(nodeA, (u8 *)playerNode + 0x14);
    }
    nodeB = findComponentByTag(cameraActor, 0x10000019);
    if (nodeB != NULL) {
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
        findNearestPathSegment(nodeB, (u8 *)playerNode + 0x14);
    }
    D_80246FA0 = 0;
    updateCameraOnTrack();
    launchObject->mE &= 0x7FFF;
}
