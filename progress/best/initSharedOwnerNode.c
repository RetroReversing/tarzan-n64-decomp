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
extern s32 *trackPathTable[];
extern s32 assetBlockBase;
extern Glob1C8 *playerNode;
void * findComponentByTag(void *owner, s32 flagsAndTag);
void * initTaggedComponent(s32 owner, void *desc);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s32 func_80168658_code_8015C000();
s32 func_80168858_code_8015C000();
extern void *D_8024594C;
extern s32 resetPlayerIdleState;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_initSharedOwnerNode_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_initSharedOwnerNode_playerNode;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_initSharedOwnerNode_temp_v1;
typedef struct {
    char pad0[0xC];
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    s32 m24;
    char pad28[0x8];
    s32 m30;
    s32 m34;
} Rec_initSharedOwnerNode_temp_v0;
typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_initSharedOwnerNode_temp_a0_2;

void initSharedOwnerNode(void *arg0) {
    s32 temp_a1;
    s32 temp_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x4A4);
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x14) = (s32) (((Rec_initSharedOwnerNode_playerNode *) playerNode)->m14);
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x18) = (s32) (((Rec_initSharedOwnerNode_playerNode *) playerNode)->m18);
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x1C) = (s32) ((((Rec_initSharedOwnerNode_playerNode *) playerNode)->m1C) + 0x7D0);
    initTaggedComponent((s32) arg0, (unsigned char *)(&resetPlayerIdleState) + 0x24);
    temp_v1 = (((Rec_initSharedOwnerNode_arg0 *) arg0)->m38);
    (((Rec_initSharedOwnerNode_temp_v1 *) temp_v1)->mE) |= 0x800;
    if (D_8024594C == NULL) {
        M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s16 *, 0xA6) = 0;
        M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0xB4) = 1;
        D_8024594C = arg0;
        M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x6C) = -0x80;
    }
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0xA8) = 0x1400;
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0xAC) = 0x1400;
    M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0xB0) = 0x1400;
    temp_a2 = (((Rec_initSharedOwnerNode_arg0 *) arg0)->m38);
    playSfxAt(0xDD, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
    if (findComponentByTag(arg0, 0x40000000) == NULL) {
        spawnComponent(arg0, 0x38, 0x40000000);
    }
    temp_v0 = findComponentByTag(arg0, 0x40000000);
    if (temp_v0 != NULL) {
        temp_a0 = (s32 *)((unsigned char *)*trackPathTable + (M2C_FIELD(*trackPathTable, s32 *, 0x10) + 0x10));
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->mC) = temp_a0;
        temp_v0_2 = func_80168858_code_8015C000(temp_a0, playerNode);
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m10) = temp_v0_2;
        temp_a1 = (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m10);
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m30) = 0;
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m34) = 0;
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m14) = (void *) ((unsigned char *)((((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->mC)) + ((temp_v0_2 * 0x1C) + 0x30));
        (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m18) = temp_a1;
        func_80168658_code_8015C000(arg0, temp_a1);
        temp_a0_2 = (((Rec_initSharedOwnerNode_arg0 *) arg0)->m38);
        (((Rec_initSharedOwnerNode_temp_a0_2 *) temp_a0_2)->m14) += (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m20);
        M2C_FIELD((((Rec_initSharedOwnerNode_arg0 *) arg0)->m38), s32 *, 0x18) = (s32) (((Rec_initSharedOwnerNode_temp_v0 *) temp_v0)->m24);
    }
}
