/* its saved C fitted to the target by autopilot */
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

typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    struct Obj *mC;
    struct Obj *m10;
    u8 pad14[6];
    u16 m1A;
    u8 pad1C[0xC];
    s32 m28;
    void (*m2C)(struct Obj *);
    u8 pad30[4];
    struct Obj *m34;
    struct Obj *m38;
    u8 pad3C[6];
    u16 m42;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *m60;
    s32 m64;
    s32 m68;
} Node;
typedef struct Node_2 { s32 x; s32 y; s32 z; s32 f0C; s32 f10; s32 f14; s32 f18; } Node_2;
typedef struct Actor { u8 pad0[0x75]; u8 f75; u8 pad1[0x2A]; s16 fA0; s16 fA2; u8 pad2[0x68]; s32 f10C; s32 f110; } Actor;
extern s32 D_8008A7A8[];
extern s32 assetBlockBase;
extern s8 *D_801921E0;
u32 Rand_Range(u32 arg0);
s32 func_8000AD60();
void func_8000EBA4();
void func_8000B464();
void * func_8000B9E8();
void attachToOwner();
s32 func_8000E880();
void * initTaggedComponent();
void func_8015C864();
void func_801662C0();
void func_80166568();
s32 chooseActorHeadingTarget();
void func_80166A2C();
s32 func_80172564();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80001530();
s16 func_8000EC54();
s32 func_80163F64();
s32 func_8016644C();
s32 func_8016DB90();
s32 func_80172110();
s32 func_80242AC8();
s32 func_80242E30();
extern s32 D_8019222C;
extern s32 func_80247728_code_80240000;

typedef struct {
    char pad0[0x110];
    s32 m110;
} Rec_func_801BB2B8_temp_s2;
typedef struct {
    char pad0[0x3E];
    s16 m3E;
    char pad40[0x8];
    u16 m48;
    u16 m4A;
} Rec_func_801BB2B8_arg0;

s32 func_801BB2B8(Obj *arg0) {
    int pad[2];
    s16 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    u16 temp_v1;
    s16 temp_v1_2;

    temp_s2 = arg0->m38;
    if ((temp_s2 != 0) && (func_8000B9E8(arg0, 0x400) != NULL)) {
        temp_s0 = func_8000EC54(arg0);
        func_80166568(arg0, temp_s2, 0x10, 0xA);
        func_8016644C(arg0, temp_s2, temp_s0);
        if (func_80172110(temp_s2, M2C_FIELD((((((Rec_func_801BB2B8_temp_s2 *) temp_s2)->m110) * 4) + *D_8008A7A8), s32 *, 8)) != 0) {
            D_8019222C = temp_s2;
            if ((((Rec_func_801BB2B8_arg0 *) arg0)->m4A) & 0x200) {
                func_8016DB90(arg0, 0x1007);
                return func_80242AC8();
            }
            func_8016DB90(arg0, 7);
            temp_v1_2 = (((Rec_func_801BB2B8_arg0 *) arg0)->m48);
            if (((s32) temp_v1_2 >= 3) && (((s32) temp_v1_2 < 5) || (((s32) temp_v1_2 < 9) && ((s32) temp_v1_2 >= 7)))) {
                (((Rec_func_801BB2B8_arg0 *) arg0)->m48) = 0U;
                (((Rec_func_801BB2B8_arg0 *) arg0)->m4A) &= 0xFFFC;
            }
            goto block_11;
        }
block_11:
        if (func_80163F64(arg0) != 0) {
            func_80001530(0x54, 0, temp_s2 + 0x14);
            if ((((Rec_func_801BB2B8_arg0 *) arg0)->m4A) & 8) {
                func_8016644C(arg0, temp_s2, 0x107);
            }
            (((Rec_func_801BB2B8_arg0 *) arg0)->m48) = 5U;
        }
        if ((((Rec_func_801BB2B8_arg0 *) arg0)->m3E) <= 0) {
            func_8015C864(arg0);
            return func_80242E30();
        }
        temp_v1 = (((Rec_func_801BB2B8_arg0 *) arg0)->m48);
        if (temp_v1 < 9U) {
            return *(s32 *)((s8 *)&func_80247728_code_80240000 + 0x188 + (temp_v1 * 4));
        }
 else {
*(s16 *) ((u8 *) arg0 + 0x48) = 1;
func_801662C0();
func_8000EBA4();
*(s16 *) ((u8 *) arg0 + 0x48) = 6;
if (((*(int *) ((char *) ((((*(int *) ((char *) temp_s2 + 0x110)) * 4) + (*(int *) ((char *) &D_8008A7A8 + 0x0))) + (*(int *) ((char *) (((*(int *) ((char *) temp_s2 + 0x110)) * 4) + (*(int *) ((char *) &D_8008A7A8 + 0x0))) + 0x4))) + 0x8)) - (*(int *) ((char *) temp_s2 + 0x10c))) < 0x3E8) {
if (((*(unsigned short *) ((char *) arg0 + 0x4a)) & 0x200) != 0) {
func_8000EBA4(arg0);
}
}
}
        goto block_77;
    }
block_77:
    var_v0 = func_8000E880(arg0);
    if (var_v0 != 0) {
        var_v0 = func_8000AD60(arg0);
    }
    return var_v0;
}
