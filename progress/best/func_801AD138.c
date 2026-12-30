/* its saved C fitted to the target by autopilot */
typedef struct {
    s32 m0; s32 m4; s32 m8; s32 mC;
    u8 *m10, *m14;
    s32 m18;
    s32 pad1C[3];
    s32 m28; s32 m2C; s32 m30; s32 m34; s32 m38;
    char pad3C[0x10];
    s32 m4C; s32 m50; s32 m54;
    char pad58[0xC];
    s32 m64; s32 m68;
} Node;

typedef struct {
    char pad0[0xC];
    u8 *mC;
    s32 m10;
    u8 *m14;
    s32 m18;
    char pad1C[0x14];
    s32 m30; s32 m34;
} Anim;

typedef struct {
    char pad0[0x64];
    s32 m64;
    s32 m68;
    s32 m6C;
} Head;

typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x4];
    u8 m14[0x58];
    s32 m6C;
    s32 m70;
    char pad74[0x2C];
    s16 mA0;
    char padA2[0xA0];
    s16 m142;
} RecC8;

typedef struct { char pad0[0xE]; u16 mE; } Sub;
typedef struct { char pad0[4]; s32 m4; } Cam;
typedef struct { char pad0[0x10]; s32 m10; } Obj10;
struct Fl { s32 flags; };
typedef struct { char pad0[0x2C]; struct Fl *m2C; } G;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
    s32 m20;
    s32 m24;
    char pad28[0x4];
    s32 m2C;
    s32 m30;
    char pad34[0xC];
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
} RecF78;

typedef struct {
    char pad0[0x14C];
    s32 m14C;
} Rec65C8;

typedef struct {
    void (*fn0)(void);
    void (*fn4)(void);
} StateEntry;

typedef struct {
    char pad0[0x48];
    StateEntry entries[4];
} StateTable;

void *spawnComponent(void *, s32, s32);
void *func_8000B9E8(void *, s32);
void stepPathFollower(void *);
s32 findPathSegmentForPoint(void *, void *);
void findNearestPathSegment(void *, void *);
void func_80232084(void);

extern G *cameraState;
extern void *cameraActor;
extern u8 *trackPathTable;
extern u8 *cellEntryOffsets[];
extern RecC8 *D_801921C8;
extern s32 D_8005B0E0;
extern volatile u16 playerStatusFlags;
extern volatile u16 playerHurtType;
extern u16 D_801921BC, D_801922C0;
extern volatile s32 playerHurtActive;
extern s32 playerSpeedCurrent;
extern s32 D_80235F94;
extern s16 toggleButtonMask;
extern Cam *playerAnchorNode;
extern s32 assetBlockBase;
extern Obj10 *playerMeter;
extern Sub *launchObject;
extern RecF78 resetPlayerIdleMeter;
extern Rec65C8 spawnPlayerClone;
extern StateTable resetPlayerMeterFields;

void func_801AD138(void) {
    Anim *a;
    Node *p;
    Node *q;
    u8 *s0;
    u8 *s1;
    u16 t;
    s32 r;
    RecC8 *kn;

    kn = D_801921C8;
    *(s32 *)((u8 *)kn + 0x70) = 0;
    *(u16 *)((u8 *)kn + 0xE) |= 0x200;
    D_8005B0E0 = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x24) = 0;
    playerStatusFlags &= 0xDFFF;
    playerHurtType = 4;
    cameraState->m2C->flags &= ~2;
    kn->m6C = -0x40;
    kn->m142 = 0x200;
    if (func_8000B9E8(cameraActor, 0x40000000) == 0) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    a = func_8000B9E8(cameraActor, 0x40000000);
    if (a != 0) {
        a->mC = cellEntryOffsets[1] + (((Head *)trackPathTable)->m64 + 0x64);
        kn = D_801921C8;
        r = findPathSegmentForPoint(a->mC, kn);
        a->m10 = r;
        a->m30 = 0;
        a->m34 = 0;
        a->m14 = a->mC + (r * 0x1C + 0x30);
        a->m18 = a->m10;
        stepPathFollower(cameraActor);
    }
    s0 = cellEntryOffsets[1] + (((Head *)trackPathTable)->m68 + 0x68);
    s1 = cellEntryOffsets[1] + (((Head *)trackPathTable)->m6C + 0x6C);
    if (func_8000B9E8(cameraActor, 0x10000018) == 0) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (func_8000B9E8(cameraActor, 0x10000019) == 0) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    p = func_8000B9E8(cameraActor, 0x10000018);
    if (p != 0) {
        p->m4C = 0x7FFFFFFF;
        p->mC = s0;
        p->m28 = 0;
        p->m2C = 0;
        p->m30 = 0;
        p->m34 = 0;
        p->m38 = 0;
        p->m54 = 0;
        p->m50 = -1;
        p->m68 = -1;
        p->m64 = 0;
        findNearestPathSegment(p, D_801921C8->m14);
    }
    q = func_8000B9E8(cameraActor, 0x10000019);
    if (q != 0) {
        q->m4C = 0x7FFFFFFF;
        q->mC = s1;
        q->m28 = 0;
        q->m2C = 0;
        q->m30 = 0;
        q->m34 = 0;
        q->m38 = 0;
        q->m54 = 0;
        q->m68 = -1;
        q->m50 = -1;
        q->m64 = 0;
        findNearestPathSegment(q, D_801921C8->m14);
    }
    func_80232084();
    playerAnchorNode->m4 = assetBlockBase + 0x288;
    t = D_801921BC;
    D_801921BC = 1;
    D_801922C0 = t;
    resetPlayerMeterFields.entries[0].fn4();
    resetPlayerMeterFields.entries[D_801921BC].fn0();
    D_801921C8->mA0 = 0;
    *(s32 *)((u8 *)&spawnPlayerClone + 0x14C) = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x40) = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x44) = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x48) = 0;
playerSpeedCurrent = 0;
    playerHurtActive = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x20) = 0;
    playerHurtActive = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x2C) = 0;
    *(s32 *)((u8 *)&resetPlayerIdleMeter + 0x30) = 0;
    toggleButtonMask = 0x300;
    (*(s32 *)0x80235F94) = -1;
    launchObject->mE &= 0x7FFF;
    playerMeter->m10 = 0x40;
}

