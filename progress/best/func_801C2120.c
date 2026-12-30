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

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80163F64_code_8015C000(void *);            /* extern */
M2C_UNK func_8016644C_code_8015C000(void *, void *, s16); /* extern */
M2C_UNK func_80166568_code_8015C000(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80167498_code_8015C000(void *, s32);   /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern s32 cameraActor;
extern void *contactActor;
extern s32 trackPathTable;

void func_801C2120(void *arg0) {
    s16 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 var_v0;
    u16 temp_v1;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s1 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_s0 = stepActorTrack(arg0);
            func_80166568_code_8015C000(arg0, temp_s1, 0x14, 0xA);
            func_8016644C_code_8015C000(arg0, temp_s1, temp_s0);
            temp_v0_2 = (M2C_FIELD(temp_s1, s32 *, 0x110) * 4) + trackPathTable;
            temp_s0_2 = M2C_FIELD(temp_s1, s32 *, 0x10C);
            temp_s3 = M2C_FIELD(((unsigned char *)(temp_v0_2) + M2C_FIELD(temp_v0_2, s32 *, 4)), s32 *, 8);
            if (func_80172110_code_8015C000(temp_s1) != 0) {
                contactActor = temp_s1;
            }
            if (func_80163F64_code_8015C000(arg0) != 0) {
                func_80167498_code_8015C000(arg0, cameraActor);
            }
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x48);
            switch (temp_v1) {                      /* irregular */
            case 0:
                M2C_FIELD(arg0, u16 *, 0x48) = 3U;
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) | 1);
                setSequenceIndex(temp_v0, 2);
                break;
            case 2:
                var_v0 = temp_s0_2 < 0x12D;
                if (M2C_FIELD(temp_s1, u8 *, 0x75) != 0) {

                } else {
block_18:
                    var_v0 = (temp_s3 - temp_s0_2) < 0x12D;
                }
block_19:
                if (var_v0 != 0) {
                    M2C_FIELD(temp_s1, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s1, u8 *, 0x75);
                }
                break;
            case 3:
                var_v0 = temp_s0_2 < 0x12D;
                if (M2C_FIELD(temp_s1, u8 *, 0x75) == 0) {
                    goto block_18;
                }
                goto block_19;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
