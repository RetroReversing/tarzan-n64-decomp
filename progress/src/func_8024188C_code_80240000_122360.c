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
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj;
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s16 stepActorTrack(void *actor);
extern char D_8024508C[];
extern s32 D_80246250;
extern void *activeSpriteList;
extern s32 updatePlayerSidestep;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0xC];
    void *m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0xC];
    s32 m4C;
} Rec_func_8024188C_code_80240000_122360_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x54];
    s32 m70;
    char pad74[0x32];
    s16 mA6;
} Rec_func_8024188C_code_80240000_122360_temp_s2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x40];
    s32 m54;
    s32 m58;
    s32 m5C;
} Rec_func_8024188C_code_80240000_122360_temp_v0;

void func_8024188C_code_80240000_122360(void *arg0) {
    Obj *var_s1;
    s32 temp_v0_2;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m38);
    if (temp_s2 != NULL) {
        (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m3E) = 0x230;
        (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m28) |= 0x1000;
        (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->mA6) = 0;
        temp_v0 = spawnComponent(arg0, 0xC8, 0x10000000);
        if (temp_v0 != NULL) {
            (((Rec_func_8024188C_code_80240000_122360_temp_v0 *) temp_v0)->m54) = 0;
            (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->mE) |= 0x200;
            temp_v0_2 = M2C_FIELD(((unsigned char *)(D_8024508C) + (D_80246250 * 0x10)), s16 *, 0);
            (((Rec_func_8024188C_code_80240000_122360_temp_v0 *) temp_v0)->m58) = temp_v0_2;
            switch (temp_v0_2) {
            case 1:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x258C);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0x90);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x1C;
                break;
            case 4:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x23DC);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0x9C);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x1E;
                break;
            case 5:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x2448);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xB4);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x28;
                break;
            case 6:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x2520);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xA8);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x1C;
                break;
            case 3:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x26D0);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xCC);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x28;
                break;
            default:
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x2664);
                var_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xC0);
                (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                (((Rec_func_8024188C_code_80240000_122360_arg0 *) arg0)->m4C) = 0x30;
                break;
            }
            attachToOwner(temp_s2);
            (((Rec_func_8024188C_code_80240000_122360_temp_v0 *) temp_v0)->mC) = 0xA;
            (((Rec_func_8024188C_code_80240000_122360_temp_v0 *) temp_v0)->m5C) = 0;
            (((Rec_func_8024188C_code_80240000_122360_temp_v0 *) temp_v0)->m10) = var_s1;
            if (var_s1 != NULL) {
                setSequenceIndex(var_s1, 1);
                stepActorTrack(arg0);
            }
            (((Rec_func_8024188C_code_80240000_122360_temp_s2 *) temp_s2)->m18) = 0;
        }
        addToListHead(&activeSpriteList, arg0);
    }
}

