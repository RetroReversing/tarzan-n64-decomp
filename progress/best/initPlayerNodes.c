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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} Glob1E0;
extern s32 cameraState;
extern s32 *trackPathTable[];
extern s32 assetBlockBase;
extern u16 playerMode;
extern Glob1C8 *playerNode;
extern Glob1E0 *playerAnchorNode;
extern u16 prevPlayerMode;
void * findComponentByTag(void *owner, s32 flagsAndTag);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s32 func_80168750_code_8015C000();
s32 func_80168858_code_8015C000();
s32 func_80169348_code_8015C000();
s32 func_80240AD8_code_80240000_11C3C0();
extern s32 (*D_802459C4)();
extern s32 D_802459E4;
extern s32 D_802459E8;
extern s32 D_802459F0;
extern void *cameraActor;
extern void *launchObject;
extern void *playerMeter;

typedef struct {
    char pad0[0x2C];
    void *m2C;
} Rec_initPlayerNodes_cameraState;
typedef struct {
    char pad0[0xC];
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    char pad1C[0x14];
    s32 m30;
    s32 m34;
} Rec_initPlayerNodes_temp_v0;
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
} Rec_initPlayerNodes_temp_v0_3;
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
} Rec_initPlayerNodes_temp_v0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_initPlayerNodes_playerAnchorNode;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_initPlayerNodes_playerMeter;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_initPlayerNodes_launchObject;

void initPlayerNodes(void) {
    s32 *temp_a2;
    s32 temp_a1;
    s32 temp_v0_2;
    u16 temp_v0_5;
    void *temp_a0;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_a2 = (((Rec_initPlayerNodes_cameraState *) cameraState)->m2C);
    D_802459F0 = 0;
    D_802459E4 = 0;
    D_802459E8 = 0;
    *temp_a2 &= ~2;
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        temp_a0 = (s32 *)((unsigned char *)*trackPathTable + (M2C_FIELD(*trackPathTable, s32 *, 0x10) + 0x10));
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->mC) = temp_a0;
        temp_v0_2 = func_80168858_code_8015C000(temp_a0, playerNode);
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m10) = temp_v0_2;
        temp_a1 = (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m10);
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m30) = 0;
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m34) = 0;
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m14) = (void *) ((unsigned char *)((((Rec_initPlayerNodes_temp_v0 *) temp_v0)->mC)) + ((temp_v0_2 * 0x1C) + 0x30));
        (((Rec_initPlayerNodes_temp_v0 *) temp_v0)->m18) = temp_a1;
        func_80168750_code_8015C000(cameraActor, temp_a1);
    }
    temp_s0 = (s32 *)((unsigned char *)*trackPathTable + (M2C_FIELD(*trackPathTable, s32 *, 8) + 8));
    temp_s1 = (s32 *)((unsigned char *)*trackPathTable + (M2C_FIELD(*trackPathTable, s32 *, 0xC) + 0xC));
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    temp_v0_3 = findComponentByTag(cameraActor, 0x10000018);
    if (temp_v0_3 != NULL) {
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m4C) = 0x7FFFFFFF;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->mC) = temp_s0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m28) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m2C) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m30) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m34) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m38) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m54) = 0;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m50) = -1;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m68) = -1;
        (((Rec_initPlayerNodes_temp_v0_3 *) temp_v0_3)->m64) = 0;
        func_80169348_code_8015C000(temp_v0_3, &playerNode->pad0[0x14]);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    temp_v0_4 = findComponentByTag(cameraActor, 0x10000019);
    if (temp_v0_4 != NULL) {
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m4C) = 0x7FFFFFFF;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->mC) = temp_s1;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m28) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m2C) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m30) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m34) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m38) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m54) = 0;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m68) = -1;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m50) = -1;
        (((Rec_initPlayerNodes_temp_v0_4 *) temp_v0_4)->m64) = 0;
        func_80169348_code_8015C000(temp_v0_4, &playerNode->pad0[0x14]);
    }
    func_80240AD8_code_80240000_11C3C0();
    temp_v0_5 = playerMode;
    playerMode = 0;
    prevPlayerMode = temp_v0_5;
    D_802459C4();
    (((Rec_initPlayerNodes_playerAnchorNode *) playerAnchorNode)->m4) = (s32) (assetBlockBase + 0x2D90);
    (((Rec_initPlayerNodes_playerMeter *) playerMeter)->m10) = -0x4600;
    (((Rec_initPlayerNodes_launchObject *) launchObject)->mE) &= 0x7FFF;
}
