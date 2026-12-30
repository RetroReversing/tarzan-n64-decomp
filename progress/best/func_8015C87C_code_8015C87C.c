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

s32 allocFlaggedBlock(s32 *); /* matched callee */
void appendActorChild(void *, void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern M2C_UNK D_800FE570;
extern s32 assetBlockBase;
extern M2C_UNK setActorMoveSpeed;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0xC];
    s32 m28;
    char pad2C[0xC];
    void *m38;
    char pad3C[0x6];
    u16 m42;
    u16 m44;
} Rec_func_8015C87C_code_8015C87C_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    char pad14[0x40];
    s32 m54;
    s32 m58;
    char pad5C[0x4A];
    s16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x48];
    void *m100;
} Rec_func_8015C87C_code_8015C87C_temp_a3;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_8015C87C_code_8015C87C_temp_v0_2;

void func_8015C87C_code_8015C87C(s32 *arg0) {
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 *var_a0;
    s32 temp_v0_2;
    void *temp_a3;

    if ((((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m42) & 0x8000) {
        temp_v0 = (((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m18);
        var_a0 = temp_v0;
        if (temp_v0 != NULL) {
            goto block_9;
        }
    } else {
        temp_a3 = (((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m38);
        (((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m28) = (s32) ((((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m28) | 4);
        if (temp_a3 != NULL) {
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m100) = &D_800FE570;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mB4) = 1;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mA8) = 0xC00;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mAC) = 0xC00;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mB0) = 0xC00;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mA6) = 0;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m54) = 0xD200;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m58) = 0xD200;
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m10) = (s32) (assetBlockBase + 0xD8);
            (((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mE) = (u16) ((((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mE) | 0x100);
            initTaggedComponent((s32) arg0, (unsigned char *)(&setActorMoveSpeed) + 0x48);
            temp_v0_2 = allocFlaggedBlock(arg0);
            if (temp_v0_2 != 0) {
                (((Rec_func_8015C87C_code_8015C87C_temp_v0_2 *) temp_v0_2)->mC) = 0;
            }
        }
        temp_v0_3 = spawnActor(0xAA, 0, 0, 3U, 0x11U);
        if (temp_v0_3 != NULL) {
            appendActorChild(arg0, temp_v0_3);
        }
        var_a0 = arg0;
        if ((((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m44) & 1) {
block_9:
            freeActor(var_a0);
        }
    }
}
