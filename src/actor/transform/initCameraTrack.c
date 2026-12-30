#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 m0, m4, m8, mC;
    u8 *m10, *m14;
    s32 m18;
    s32 pad1C[3];
    s32 m28, m2C, m30, m34, m38;
    char pad3C[0x10];
    s32 m4C, m50, m54;
    char pad58[0xC];
    s32 m64, m68;
} Node;
typedef struct {
    char pad0[0xC];
    u8 *mC;
    s32 m10;
    u8 *m14;
    s32 m18;
    char pad1C[0x14];
    s32 m30;
} Anim;
typedef struct {
    s32 m0, m4;
} Head;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Cam;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s16 m14;
    s16 m16;
} Rec_D_80192264;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_D_80192188;
typedef struct {
    char pad0[0x74];
    s8 m74;
} Rec_D_801921C8;

extern s32 D_800E18A4;
extern Rec_D_80192188 *D_80192188;
extern s16 D_801921C4;
extern s32 D_801921C8;
extern Cam *D_801921E0;
extern Rec_D_80192264 *playerAnimScript;
extern void *cameraActor;
extern u8 *D_8008A7A8;
extern u8 *cellEntryOffsets[];
extern s32 D_8024D650;
extern s32 D_8024D654;
extern s32 D_8024EB6C;

void *func_8000B9E8(void *, s32);
void setCoinMeterActive(s32);
s32 func_80168658(void *);
s32 findPathSegmentForPoint(void *, s32);
s32 func_80169348(void *, s32);
s32 func_8016DF24(s32);

/* Resets the camera track state when a track starts: clears the track counters and attaches the camera's animation and two effect nodes to the camera actor. */ void initCameraTrack(void) {
    Anim *anim;
    Node *fxA;
    Node *fxB;
    s32 entryCount;

    D_801921E0->m4 = D_800E18A4 + 0x273C;
    do { playerAnimScript->m14 = -1; D_801921C4 = 3; playerAnimScript->m16 = -1; playerAnimScript->mC = D_8024EB6C; } while (0);
    func_8016DF24(D_8024EB6C);
    D_80192188->m1C = 0;
    D_80192188->m14 = 6;
    D_80192188->m18 = 6;
    setCoinMeterActive(1);
    ((Rec_D_801921C8 *)D_801921C8)->m74 = 0;
    anim = func_8000B9E8(cameraActor, 0x40000000);
    if (anim != NULL) {
        anim->mC = cellEntryOffsets[1] + (((Head *)D_8008A7A8)->m4 + 4);
        entryCount = findPathSegmentForPoint(anim->mC, D_801921C8);
        anim->m30 = 2;
        anim->m10 = entryCount;
        anim->m14 = anim->mC + (entryCount * 0x1C + 0x30);
        anim->m18 = anim->m10;
        func_80168658(cameraActor);
    }
    fxA = func_8000B9E8(cameraActor, 0x10000018);
    if (fxA != NULL) {
        fxA->m4C = 0x7FFFFFFF;
        fxA->m28 = 0;
        fxA->m2C = 0;
        fxA->m30 = 0;
        fxA->m34 = 0;
        fxA->m38 = 0;
        fxA->m54 = 0;
        fxA->m50 = -1;
        fxA->m68 = -1;
        fxA->m64 = 0;
        fxA->mC = D_8024D650;
        func_80169348(fxA, D_801921C8 + 0x14);
    }
    fxB = func_8000B9E8(cameraActor, 0x10000019);
    if (fxB != NULL) {
        fxB->m4C = 0x7FFFFFFF;
        fxB->m28 = 0;
        fxB->m2C = 0;
        fxB->m30 = 0;
        fxB->m34 = 0;
        fxB->m38 = 0;
        fxB->m54 = 0;
        fxB->m68 = -1;
        fxB->m50 = -1;
        fxB->m64 = 0;
        fxB->mC = D_8024D654;
        func_80169348(fxB, D_801921C8 + 0x14);
    }
}

