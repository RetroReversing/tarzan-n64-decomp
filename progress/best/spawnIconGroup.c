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

typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;                    
    s32 pad04;                    
    struct Obj *next;             
    s32 pad0C[0x0A];                    
    struct Obj *unk34;            
    struct Obj *unk38;            
} Obj;
extern s32 cameraState;
extern s32 assetBlockBase;
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_spawnIconGroup_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_spawnIconGroup_var_s3;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x12C];
    s32 m140;
    s32 m144;
    s32 m148;
    char pad14C[0x4];
    s32 m150;
    s32 m154;
    s32 m158;
    char pad15C[0x4];
    s32 m160;
    s32 m164;
    s32 m168;
} Rec_spawnIconGroup_temp_v0_2;
typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x158];
    s32 m170;
} Rec_spawnIconGroup_var_s5;
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x4C];
    s32 m6C;
    char pad70[0x36];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
} Rec_spawnIconGroup_temp_v0_3;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x8];
    s32 m24;
    char pad28[0x4];
    s32 m2C;
    char pad30[0x10];
    s32 m40;
    s32 m44;
} Rec_spawnIconGroup_temp_v1_2;

void spawnIconGroup(Obj *arg0) {
    s32 sp10;
    Obj *temp_v0;
    Obj *temp_v1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s7;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_s3;
    void *var_s5;

    temp_v1 = arg0->unk38;
    (((Rec_spawnIconGroup_temp_v1 *) temp_v1)->mE) |= 0x800;
    temp_v0 = arg0->unk34;
    var_s3 = NULL;
    if (temp_v0 != NULL) {
        var_s3 = temp_v0->pad0C[1];
        if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 0) {
            arg0->unk38->pad0C[1] = cameraState;
            M2C_FIELD(arg0->unk38, s16 *, 0xC) = 0x2007;
        }
        if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 1) {
            arg0->unk38->pad0C[1] = assetBlockBase + 0x2E68;
            M2C_FIELD(arg0->unk38, s16 *, 0xC) = 0x2056;
        }
    }
    M2C_FIELD(arg0->unk38, s16 *, 0xA6) = 0;
    temp_v0_2 = spawnComponent(arg0, 0x17C, 0x10000000);
    var_s0 = 0;
    if (temp_v0_2 != NULL) {
        (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->mC) = 7;
        var_a2 = 4;
        var_s7 = 0x20;
        var_s5 = temp_v0_2;
        do {
            sp10 = var_a2;
            temp_v0_3 = attachActorDataBlock(arg0, var_s0 + 4);
            if (temp_v0_3 != NULL) {
                (((Rec_spawnIconGroup_var_s5 *) var_s5)->m14) = temp_v0_3;
                (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m10) = 0;
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mA6) = 0;
                if (var_s0 == 0) {
                    (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m14) = (s32) (arg0->unk38->pad0C[2] - 0x12C);
                }
                if (var_s0 == 1) {
                    (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m14) = (s32) arg0->unk38->pad0C[2];
                }
                if (var_s0 == 2) {
                    (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m14) = (s32) (arg0->unk38->pad0C[2] + 0x12C);
                }
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mB4) = 1;
                (((Rec_spawnIconGroup_var_s5 *) var_s5)->m170) = 0;
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m18) = (s32) (arg0->unk38->pad0C[3] - 0x80);
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m1C) = (s32) arg0->unk38->pad0C[4];
                if (var_s0 == 0) {
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 1) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x2051;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) (assetBlockBase + 0x2E68);
                    }
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 0) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x2008;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) cameraState;
                    }
                }
                if (var_s0 == 1) {
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == var_s0) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x2052;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) (assetBlockBase + 0x2E68);
                    }
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 0) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x2009;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) cameraState;
                    }
                }
                if (var_s0 == 2) {
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 1) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x2053;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) (assetBlockBase + 0x2E68);
                    }
                    if ((((Rec_spawnIconGroup_var_s3 *) var_s3)->m4) == 0) {
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mC) = 0x200A;
                        (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m10) = (s32) cameraState;
                    }
                }
                if (var_s0 == 0) {
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m140) = -0x20;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m144) = var_a2;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m148) = -0x40;
                }
                if (var_s0 == 1) {
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m150) = -0x20;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m154) = 6;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m158) = -0x20;
                }
                if (var_s0 == 2) {
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m160) = 0x20;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m164) = 0x13;
                    (((Rec_spawnIconGroup_temp_v0_2 *) temp_v0_2)->m168) = 0x50;
                }
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->m6C) = -0x80;
                (((Rec_spawnIconGroup_temp_v0_3 *) temp_v0_3)->mE) &= 0x7FFF;
                temp_v1_2 = (unsigned char *)(temp_v0_2) + var_s7;
                if (var_s0 == 0) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m40) = -0x14;
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m44) = -0x14;
                }
                if (var_s0 == 1) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m40) = -0x12;
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m44) = -0x28;
                }
                if (var_s0 == 2) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m40) = 0;
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m44) = -0x3C;
                }
                (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->mC) = var_a2;
                (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m10) = 0;
                (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m2C) = 2;
                if (var_s0 == 0) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m18) = 0x64;
                }
                if (var_s0 == 1) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m18) = 0x69;
                }
                if (var_s0 == 2) {
                    (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m18) = 0x6E;
                }
                (((Rec_spawnIconGroup_temp_v1_2 *) temp_v1_2)->m24) = (s32) arg0->unk38->pad0C[3];
            }
            var_s7 += 0x60;
            var_s0 += 1;
            var_s5 += 4;
        } while (var_s0 < 3);
    }
}
