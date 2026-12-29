/* its saved C fitted to the target by autopilot */
void func_80002670();
/* its saved C fitted to the target by autopilot */
void func_80017AB8();
/* its saved C fitted to the target by autopilot */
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

u32 Rand_Range(u32); /* matched callee */
s32 func_80002630(s32, s32); /* matched callee */
void func_8015C864(void *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_80001530(M2C_UNK, M2C_UNK, void *);    /* extern */
s32 func_8000AD60(void *);                          /* extern */
void *func_8000B9E8(M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_8000E880(void *);                          /* extern */
s16 func_8000EC54(void *);                          /* extern */
s32 func_80163F64(void *);                          /* extern */
s32 func_80241768(s32);                             /* extern */
s32 func_80241F54();                                /* extern */
extern M2C_UNK D_8024F360;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x2];
    s16 m3E;
} Rec_func_80210674_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_80210674_temp_v0;
typedef struct {
    char pad0[0xC];
    u32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0xC];
    s32 m28;
    s32 m2C;
    s32 m30;
    char pad34[0x8];
    s32 m3C;
    char pad40[0x8];
    s32 m48;
} Rec_func_80210674_temp_v0_2;
typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80210674_temp_v1_2;
typedef struct {
    char pad0[0x2];
    s16 m2;
} Rec_func_80210674_D_8005BB50;
extern Rec_func_80210674_D_8005BB50 D_8005BB4E;

s32 func_80210674(void *arg0) {
    int pad[26];
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0_3;
    s32 var_v0;
    u32 temp_v0_4;
    u32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;

    temp_v0 = (((Rec_func_80210674_arg0 *) arg0)->m38);
    temp_a2 = (((Rec_func_80210674_temp_v0 *) temp_v0)->m18);
    temp_a3 = (((Rec_func_80210674_temp_v0 *) temp_v0)->m1C);
    temp_v0_2 = func_8000B9E8(0x10000000, temp_a2, temp_a3, (((Rec_func_80210674_temp_v0 *) temp_v0)->m14), temp_a2, temp_a3);
    if (temp_v0_2 != NULL) {
        if (func_80163F64(arg0) != 0) {
            if ((((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m48) == 0) {
                func_80001530(0x36, 0, (((Rec_func_80210674_arg0 *) arg0)->m38) + 0x14);
            }
            if ((((Rec_func_80210674_arg0 *) arg0)->m3E) < 0) {

                return func_80241F54();
            }
            goto block_7;
        }
block_7:
        if ((((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->mC) != 0) {
            temp_v1_2 = (((Rec_func_80210674_arg0 *) arg0)->m38);
            temp_a0_2 = (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m10) - (((Rec_func_80210674_temp_v1_2 *) temp_v1_2)->m14);
            temp_v0_3 = (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m18) - (((Rec_func_80210674_temp_v1_2 *) temp_v1_2)->m1C);
            temp_a0_3 = (temp_a0_2 * temp_a0_2) + (temp_v0_3 * temp_v0_3);
            if ((((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m48) == 0) {
                if (temp_a0_3 > 0x010C2400) {
                    (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->mC) = 5U;
                    (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m28) = (s32) ((((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m10) + ((s32) ((((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m3C) * D_8005BB4E.m2) >> 0xC));


*(int *) ((char *) temp_v0_2 + 0x28) = (*(int *) ((char *) temp_v0_2 + 0x18)) + (((*(int *) ((char *) temp_v0_2 + 0x3c)) * (*(short *) ((char *) &D_8005BB4E + 0x2))) >> 12);
                    temp_a0 = (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m14);
                    (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m2C) = temp_a0;
                    return func_80241768(temp_a0);
                }
                goto block_14;
            }
            if (temp_a0_3 > 0x861200) {
                (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->mC) = 5U;
if ((*(int *) ((char *) temp_v0_2 + 0x48)) == 1) {
func_80001530(142, 0, (char *) temp_v1_2 + 20);
                (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m28) = (s32) (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m10);
                (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m2C) = (s32) (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m14);
                (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m30) = (s32) (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->m18);
}
            }
            goto block_14;
        }
block_14:
        if ((((Rec_func_80210674_arg0 *) arg0)->m38) != NULL) {
            if (func_8000EC54(arg0) == 0x40) {
                temp_v0_4 = Rand_Range(4U);
                if (temp_v0_4 == 0) {
                    func_80001530(0x32, 0, (((Rec_func_80210674_arg0 *) arg0)->m38) + 0x14);
                }
                if (temp_v0_4 == 1) {
                    func_80001530(0x33, 0, (((Rec_func_80210674_arg0 *) arg0)->m38) + 0x14);
                }
                if (temp_v0_4 == 2) {
                    func_80001530(0x34, 0, (((Rec_func_80210674_arg0 *) arg0)->m38) + 0x14);
                }
                if (temp_v0_4 == 3) {
                    func_80001530(0x35, 0, (((Rec_func_80210674_arg0 *) arg0)->m38) + 0x14);
                }
            }
            temp_v1 = (((Rec_func_80210674_temp_v0_2 *) temp_v0_2)->mC);
            if (temp_v1 < 6U) {
                return *(&D_8024F360 + (temp_v1 * 4));
            }
            goto block_45;
        }
        goto block_45;
    }
block_45:
    func_80017AB8();
func_80017AB8();
    func_80002670();
    func_80002670();
    var_v0 = func_8000E880(arg0);
    if (var_v0 != 0) {
        var_v0 = func_8000AD60(arg0);
    }
    return var_v0;
}
