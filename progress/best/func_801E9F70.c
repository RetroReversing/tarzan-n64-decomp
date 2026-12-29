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

s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80241B34_code_80240000_F2B90();           /* extern */
M2C_UNK func_80241CF0(s32 *);                       /* extern */
extern M2C_UNK updateBouncingDebris;

extern M2C_UNK updateTurretFire;
extern M2C_UNK D_8024814C;
void func_801E9F70(void *arg0) {
    s32 sp18[3];
    s32 sp28[3];
    s16 temp_v0;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        temp_s2 = getNodeWorldPos(temp_s0, 1U, sp18) != NULL;
        temp_s3 = getNodeWorldPos(temp_s0, 2U, sp28) != NULL;
        temp_v0 = stepActorTrack(arg0);
        if (temp_v0 != 8) {
            if (temp_v0 == 9) {

                return;
            }
            if (M2C_FIELD(&updateTurretFire, s32 **, 0xA8) != NULL) {
                func_80241CF0(M2C_FIELD(&updateTurretFire, s32 **, 0xA8));
                freeActor(M2C_FIELD(&updateTurretFire, s32 **, 0xA8));
                M2C_FIELD(&updateTurretFire, s32 **, 0xA8) = NULL;
            }
            if (temp_s3 != 0) {
                M2C_FIELD(&D_8024814C, s32 **, 0xA4) = spawnActor(sp28[0], sp28[1], sp28[2], 0xF8U, 0x11U);
            }
            goto block_14;
        }
        if (M2C_FIELD(&D_8024814C, s32 **, 0xA4) != NULL) {
            func_80241CF0(M2C_FIELD(&D_8024814C, s32 **, 0xA4));
            freeActor(M2C_FIELD(&D_8024814C, s32 **, 0xA4));
            M2C_FIELD(&D_8024814C, s32 **, 0xA4) = NULL;
        }
        if (temp_s2 != 0) {
            spawnActor(sp18[0], sp18[1], sp18[2], 0xF8U, 0x11U);

            return;
        }
block_14:
        if (M2C_FIELD(&updateBouncingDebris, s32 **, 0xA8) != NULL) {
            temp_a2 = M2C_FIELD(M2C_FIELD(&updateBouncingDebris, s32 **, 0xA8), M2C_UNK **, 0x38);
            if (temp_a2 == NULL) {
                if (temp_s2 != 0) {
                    M2C_FIELD(temp_a2, s32 *, 0x14) = sp18[0];
                    M2C_FIELD(temp_a2, s32 *, 0x18) = sp18[1];
                    M2C_FIELD(temp_a2, s32 *, 0x1C) = sp18[2];
                }
                M2C_FIELD(temp_a2, u16 *, 0xA2) = (u16) M2C_FIELD(temp_s0, u16 *, 0xA2);
                M2C_FIELD(temp_a2, s32 *, 0x110) = (s32) M2C_FIELD(temp_s0, s32 *, 0x110);
                M2C_FIELD(temp_a2, s32 *, 0x10C) = (s32) M2C_FIELD(temp_s0, s32 *, 0x10C);
            }
        }
        if (M2C_FIELD(&updateBouncingDebris, s32 **, 0xA4) != NULL) {
            temp_a2_2 = M2C_FIELD(M2C_FIELD(&updateBouncingDebris, s32 **, 0xA4), M2C_UNK **, 0x38);
            if (temp_a2_2 == NULL) {
                if (temp_s3 != 0) {
                    M2C_FIELD(temp_a2_2, s32 *, 0x14) = sp28[0];
                    M2C_FIELD(temp_a2_2, s32 *, 0x14) = sp28[1];
                    M2C_FIELD(temp_a2_2, s32 *, 0x1C) = sp28[2];
                }
                M2C_FIELD(temp_a2_2, u16 *, 0xA2) = (u16) M2C_FIELD(temp_s0, u16 *, 0xA2);
                M2C_FIELD(temp_a2_2, s32 *, 0x110) = (s32) M2C_FIELD(temp_s0, s32 *, 0x110);
                M2C_FIELD(temp_a2_2, s32 *, 0x10C) = (s32) M2C_FIELD(temp_s0, s32 *, 0x10C);
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        if (M2C_FIELD(&updateBouncingDebris, s32 **, 0xA8) != NULL) {
            freeActor(M2C_FIELD(&updateBouncingDebris, s32 **, 0xA8));
        }
        if (M2C_FIELD(&updateBouncingDebris, s32 **, 0xA4) != NULL) {
            freeActor(M2C_FIELD(&updateBouncingDebris, s32 **, 0xA4));
        }
        freeActor(arg0);
    }
}
