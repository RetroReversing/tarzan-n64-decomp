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

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 intSqrt(s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80168A40_code_8015C000(s32 *, void *);     /* extern */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
extern s32 func_80235F94_code_80232010;
extern s32 playerHurtActive;
extern void *playerNode;
extern s32 trackPathTable;

void func_80241698_code_80240008_FCDC8(s8 *arg0) {
    s32 sp18[3];
    s32 sp28[3];
    s32 sp38[3];
    M2C_UNK sp48;
    M2C_UNK sp58;
    s32 *var_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a1_2;
    u32 var_v0;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *var_a1;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
        temp_a1 = M2C_FIELD(temp_a0, s32 *, 0x18) - M2C_FIELD(playerNode, s32 *, 0x18);
        temp_a0_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        temp_a0_3 = intSqrt((temp_v0_2 * temp_v0_2) + (temp_a1 * temp_a1) + (temp_a0_2 * temp_a0_2)) >> 6;
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 4) {
                    if (temp_v1 != 5) {
                        goto block_32;
                    }
                    temp_s0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10C);
                    steerActorMotion(arg0, M2C_FIELD(temp_v0, s32 *, 0x10));
                    temp_v0_3 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
                    if (temp_s0 >= (M2C_FIELD(((unsigned char *)(temp_v0_3) + M2C_FIELD(temp_v0_3, s32 *, 4)), s32 *, 8) - 0x200)) {
                        goto block_30;
                    }
                    goto block_31;
                }
                stepActorTrack(arg0);
                sp28[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
                sp28[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                var_a0 = sp28;
                var_a1 = (unsigned char *)(playerNode) + 0x14;
                sp28[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x300;
                goto block_12;
            }
            var_a0 = sp18;
            if (temp_v1 != 0) {

            } else {
                sp18[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
                sp18[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                var_a1 = (unsigned char *)(playerNode) + 0x14;
                sp18[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) - 0x100;
block_12:
                if (func_80168A40_code_8015C000(var_a0, var_a1) != 0) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                }
            }
            goto block_32;
        }
        temp_v0_4 = M2C_FIELD(temp_v0, s32 *, 0x14);
        var_v0 = temp_v0_4 - 1;
        if (temp_v0_4 == 0) {
            if (temp_a0_3 >= 0x7D1) {
                var_a1_2 = M2C_FIELD(temp_v0, s32 *, 0x10) + 0x14;
            } else {
                var_a1_2 = M2C_FIELD(temp_v0, s32 *, 0x10);
            }
            steerActorMotion(arg0, var_a1_2);
            sp38[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
            sp38[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
            sp38[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) - 0xC8;
            if (func_80168A40_code_8015C000(sp38, (unsigned char *)(playerNode) + 0x14) == 0) {
                playerHurtActive = 1;
                func_80235F94_code_80232010 = 4;
                M2C_FIELD(playerNode, u16 *, 0xE) = (u16) (M2C_FIELD(playerNode, u16 *, 0xE) | 0x200);
                M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
            }
            var_v0 = M2C_FIELD(temp_v0, s32 *, 0x14) - 1;
        }
        if (var_v0 < 2U) {
            temp_s3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10C);
            steerActorMotion(arg0, M2C_FIELD(temp_v0, s32 *, 0x10));
            if (checkSegmentPairCollision((s32) playerNode, 0x200, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200, (s32) &sp58, (s32) &sp48) != 0) {
                playerHurtActive = 1;
                func_80235F94_code_80232010 = 3;
                func_8016DB90_code_8015C000(arg0, 4);
                if (M2C_FIELD(temp_v0, s32 *, 0x14) == 1) {
                    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    playSfxAt(0xEF, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
                    setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 5);
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 5;
                    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x10) + 0xA);
                }
            }
            temp_v0_5 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
            if (temp_s3 < (M2C_FIELD(((unsigned char *)(temp_v0_5) + M2C_FIELD(temp_v0_5, s32 *, 4)), s32 *, 8) - 0x200)) {
                goto block_28;
            }
block_30:
            freeActorWithLinkedFlag(arg0);
            return;
        }
block_28:
block_31:
        temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a1_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a1_2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
        stepActorTrack(arg0);
    }
block_32:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
