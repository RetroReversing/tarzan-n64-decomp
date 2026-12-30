/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void * attachActorDataBlock(void *, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
M2C_UNK func_80167CC0_code_8015C000();              /* extern */
M2C_UNK func_80168750_code_8015C000(void *, s32);   /* extern */
s32 func_80168858_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80169348_code_8015C000(void *, void *); /* extern */
M2C_UNK func_8024039C_code_80240000_E1400();        /* extern */
extern s32 D_8006011C;
extern s32 D_8006032C;
extern void *D_80246FB0;
extern M2C_UNK (*D_802473B4)();
extern s32 D_80247430;
extern s32 assetBlockBase;
extern void *cameraActor;
extern void *playerAnchorNode;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern s32 startupConfigVariant;
extern void *trackPathTable;
extern s32 *trackedActor;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_801C7F30_var_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801C7F30_playerAnchorNode;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_801C7F30_trackPathTable;
typedef struct {
    char pad0[0xC];
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    char pad1C[0x14];
    s32 m30;
    s32 m34;
} Rec_func_801C7F30_temp_v0_2;
typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x18];
    s32 m28;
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
    s32 m68;
} Rec_func_801C7F30_temp_v0_4;
typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x18];
    s32 m28;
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
    s32 m68;
} Rec_func_801C7F30_temp_v0_5;
typedef struct {
    char pad0[0xA8];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
} Rec_func_801C7F30_playerNode;
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    char pad14[0x1C];
    s32 m30;
    char pad34[0x38];
    s32 m6C;
} Rec_func_801C7F30_temp_v0_6;

void func_801C7F30(void) {
    s32 temp_a1;
    s32 temp_v0_3;
    u16 temp_v0;
    void *temp_a0;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_v0;

    if (startupConfigVariant == 0) {
        var_v0 = D_8006011C + 0x40;
    } else {
        var_v0 = D_8006032C + 0x40;
    }
    (((Rec_func_801C7F30_var_v0 *) var_v0)->m14) = 0;
    temp_v0 = playerMode;
    D_80247430 = 0;
    trackedActor = NULL;
    playerMode = 1;
    prevPlayerMode = temp_v0;
    D_802473B4();
    (((Rec_func_801C7F30_playerAnchorNode *) playerAnchorNode)->m4) = (s32) (assetBlockBase + 0x2ED4);
    func_80167CC0_code_8015C000();
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    temp_s2 = (unsigned char *)(trackPathTable) + ((((Rec_func_801C7F30_trackPathTable *) cameraActor)->m8) + 8);
    temp_s3 = (unsigned char *)(trackPathTable) + ((((Rec_func_801C7F30_trackPathTable *) trackPathTable)->mC) + 0xC);
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    temp_v0_2 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0_2 != NULL) {
        temp_a0 = (unsigned char *)(trackPathTable) + ((((Rec_func_801C7F30_trackPathTable *) trackPathTable)->m10) + 0x10);
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->mC) = temp_a0;
        temp_v0_3 = func_80168858_code_8015C000(temp_a0, playerNode);
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m10) = temp_v0_3;
        temp_a1 = (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m10);
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m30) = 0;
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m34) = 0;
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m14) = (void *) ((unsigned char *)((((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->mC)) + ((temp_v0_3 * 0x1C) + 0x30));
        (((Rec_func_801C7F30_temp_v0_2 *) temp_v0_2)->m18) = temp_a1;
        func_80168750_code_8015C000(cameraActor, temp_a1);
    }
    temp_v0_4 = findComponentByTag(cameraActor, 0x10000018);
    if (temp_v0_4 != NULL) {
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m4C) = 0x7FFFFFFF;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->mC) = temp_s2;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m28) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m2C) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m30) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m34) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m38) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m54) = 0;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m50) = -1;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m68) = -1;
        (((Rec_func_801C7F30_temp_v0_4 *) temp_v0_4)->m64) = 0;
        func_80169348_code_8015C000(temp_v0_4, (unsigned char *)(playerNode) + 0x14);
    }
    temp_v0_5 = findComponentByTag(cameraActor, 0x10000019);
    if (temp_v0_5 != NULL) {
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m4C) = 0x7FFFFFFF;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->mC) = temp_s3;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m28) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m2C) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m30) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m34) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m38) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m54) = 0;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m68) = -1;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m50) = -1;
        (((Rec_func_801C7F30_temp_v0_5 *) temp_v0_5)->m64) = 0;
        func_80169348_code_8015C000(temp_v0_5, (unsigned char *)(playerNode) + 0x14);
    }
    (((Rec_func_801C7F30_playerNode *) playerNode)->mB4) = 1;
    (((Rec_func_801C7F30_playerNode *) playerNode)->mA8) = 0x1800;
    (((Rec_func_801C7F30_playerNode *) playerNode)->mAC) = 0x1800;
    (((Rec_func_801C7F30_playerNode *) playerNode)->mB0) = 0x1800;
    temp_v0_6 = attachActorDataBlock(cameraActor, 5);
    D_80246FB0 = temp_v0_6;
    if (temp_v0_6 != NULL) {
        (((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->m30) = 0x400;
        (((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->mC) = 0x203F;
        (((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->m6C) = -0x14;
        (((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->mE) = (u16) ((((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->mE) | 0xC41);
        (((Rec_func_801C7F30_temp_v0_6 *) temp_v0_6)->m10) = (s32) (assetBlockBase + 0x2E68);
    }
    func_8024039C_code_80240000_E1400();
    trackedActor = spawnActor(0, 0, 0, 0x86U, 0x11U);
}
