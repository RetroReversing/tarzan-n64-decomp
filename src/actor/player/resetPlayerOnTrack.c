#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setCoinMeterActive(s32);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80009884(void *, M2C_UNK, void *);
void *findComponentByTag(void *, M2C_UNK);
s32 updatePathFollower(s32);
s32 findPathSegmentForPoint(void *, s32);
M2C_UNK findNearestPathSegment(void *, void *);
M2C_UNK func_80249E40();
extern s32 D_8005B100;
extern void * volatile D_8008A7A8;
extern s32 D_800E18A4;
extern u16 D_801921B8;
extern void *D_801921C8;
extern void *D_801921E0;
extern s32 D_80192214;
extern s16 D_80192250;
extern void *cameraTarget;
extern s32 D_8024D650;
extern s32 D_8024D654;
extern s32 D_8024D664;
extern s32 lastActiveActorCount;
extern s32 D_8024D66C;
extern s32 D_8024D670;
extern s32 D_8024D688;
extern s32 D_8024D68C;
extern s32 D_8024D694;
extern s32 kind2SpriteActor;
extern s32 kind1SpriteActor;
extern s32 D_8024D6A4;
extern s32 D_8024D6A8;
extern s32 D_8024E020;
extern s32 D_8024E024;
extern s32 D_8024EB74;
extern s32 D_8024EB78;
extern s32 D_8024EB94;
extern s32 D_8024EB98;
extern s32 D_8024EB9C;
extern s32 D_8024EBA0;
extern s32 D_8024EBA8;
extern s32 D_8024EBAC;

typedef struct {
    char pad0[0x74];
    s8 m74;
    char pad75[0x2B];
    s16 mA0;
    s16 mA2;
    s16 mA4;
} Rec_resetPlayerOnTrack_D_801921C8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_resetPlayerOnTrack_D_8008A7A8;
typedef struct {
    char pad0[0xC];
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    char pad1C[0x14];
    s32 m30;
} Rec_resetPlayerOnTrack_pathComp;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_resetPlayerOnTrack_D_801921E0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    s16 mA0;
} Rec_resetPlayerOnTrack_D_8024D64C;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x1C];
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    char pad3C[0x10];
    s32 m4C;
    s32 m50;
    s32 m54;
    char pad58[0xC];
    s32 m64;
} Rec_resetPlayerOnTrack_probe;

extern unsigned short D_801921BC;
extern unsigned short D_801922C0;
extern char D_8024EA00[];

static __inline__ void setPlayerModeOne(void) {
    unsigned short prevMode;

    prevMode = D_801921BC;
    D_801921BC = 0x1;
    D_801922C0 = prevMode;
    (*(void (**)(void))(D_8024EA00 + 0x128))();
}

/* Resets the player's track state, creates its path follower and two track probes,
 * and snaps them to the nearest path segment. */
void resetPlayerOnTrack(void) {
    s32 segmentCount;
    void *pathData;
    void *pathComp;
    void *probeA;
    void *probeB;

    playSfxAt(0x95, 0, 0);
    D_8005B100 = 0;
    setCoinMeterActive(0);
    (((Rec_resetPlayerOnTrack_D_801921C8 *) D_801921C8)->m74) = 0;
    D_80192250 = 0x800;
    D_8024EB94 = 0;
    D_8024EB98 = 0;
    D_8024EB9C = 0;
    D_8024EBAC = 0;
    D_8024EBA0 = 0;
    D_8024D66C = 0;
    D_8024D670 = 0;
    D_8024EBA8 = 0;
    D_8024D664 = 0;
    D_8024D688 = 0;
    D_8024D68C = 0;
    (((Rec_resetPlayerOnTrack_D_801921C8 *) D_801921C8)->mA4) = 0;
    (((Rec_resetPlayerOnTrack_D_801921C8 *) D_801921C8)->mA0) = 0;
    (((Rec_resetPlayerOnTrack_D_801921C8 *) D_801921C8)->mA2) = 0x800;
    pathComp = findComponentByTag(D_80192214, 0x40000000);
    if (pathComp != NULL) {
        pathData = D_8008A7A8 + ((((Rec_resetPlayerOnTrack_D_8008A7A8 *) D_8008A7A8)->m4) + 4);
        (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->mC) = pathData;
        segmentCount = findPathSegmentForPoint(pathData, (s32)D_801921C8);
        (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->m30) = 2;
        (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->m10) = segmentCount;
        (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->m14) = (void *) ((((Rec_resetPlayerOnTrack_pathComp *) pathComp)->mC) + ((segmentCount * 0x1C) + 0x30));
        (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->m18) = (((Rec_resetPlayerOnTrack_pathComp *) pathComp)->m10);
        updatePathFollower(D_80192214);
    }
    if (D_801921B8 == 7) {
        setPlayerModeOne();
        (((Rec_resetPlayerOnTrack_D_801921E0 *) D_801921E0)->m4) = (s32) (D_800E18A4 + 0x273C);
        if (cameraTarget != NULL) {
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->m18) = 0x3E8;
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->m14) = 0;
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->m1C) = 0x7D0;
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->mE) = (u16) ((((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->mE) & 0x7FFF);
            func_80009884(cameraTarget, 1, D_801921C8 + 0x14);
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->mA0) = 0;
            goto block_5;
        }
    }
    else {
block_5:
        if (cameraTarget != NULL) {
            (((Rec_resetPlayerOnTrack_D_8024D64C *) cameraTarget)->mA0) = 0;
        }
    }
    func_80249E40();
    probeA = findComponentByTag(D_80192214, 0x10000018);
    if (probeA != NULL) {
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m2C) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m30) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m34) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m38) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m4C) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m54) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m50) = -1;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->m64) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeA)->mC) = (s32) D_8024D650;
        findNearestPathSegment(probeA, D_801921C8 + 0x14);
    }
    probeB = findComponentByTag(D_80192214, 0x10000019);
    if (probeB != NULL) {
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m2C) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m30) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m34) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m38) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m4C) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m54) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m50) = -1;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->m64) = 0;
        (((Rec_resetPlayerOnTrack_probe *) probeB)->mC) = (s32) D_8024D654;
        findNearestPathSegment(probeB, D_801921C8 + 0x14);
    }
    D_8024EB74 = 0;
    D_8024EB78 = 0;
    lastActiveActorCount = 0;
    kind2SpriteActor = 0;
    kind1SpriteActor = 0;
    D_8024D6A4 = 0;
    D_8024D6A8 = 0;
    D_8024E020 = 0;
    D_8024D694 = 0;
    D_8024E024 = 0;
}

