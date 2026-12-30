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

s32 arcTan2(s32, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s16 D_8005BF4E;
extern M2C_UNK (*D_802384DC)();
extern M2C_UNK angleSinTable;
extern void *cameraFollowList;
extern void *playerAnchorNode;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_801E8F38(void *arg0) {
    s16 temp_s0;
    s16 temp_v0;
    s16 var_s0;
    s16 var_v0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s3;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0_2;
    u16 temp_v1;
    u32 var_v1;
    void *temp_s1;
    void *temp_s2;
    void *var_a0;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s1 != NULL) {
        var_a0 = cameraFollowList;
        if (var_a0 != NULL) {
            do {
                if (M2C_FIELD(var_a0, u16 *, 0x46) == 0xE0) {
                    break;
                }
                var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0x20);
            } while (var_a0 == NULL);
            if (var_a0 != NULL) {
                M2C_FIELD(var_a0, u16 *, 0x48) = (u16) (M2C_FIELD(var_a0, u16 *, 0x48) & 0xFFFE);
            }
        }
        temp_s2 = M2C_FIELD(temp_s1, M2C_UNK **, 0x114);
        temp_s3 = M2C_FIELD(temp_s2, s32 *, 0xC);
        if (var_a0 != NULL) {
            temp_v1 = M2C_FIELD(var_a0, u16 *, 0x48);
            if (temp_v1 & 4) {
                temp_v0 = arcTan2(M2C_FIELD(M2C_FIELD(var_a0, M2C_UNK **, 0x38), s32 *, 0x18) - M2C_FIELD(temp_s2, s32 *, 4), temp_s3);

                var_v0 = M2C_FIELD(((unsigned char *)(&angleSinTable) + ((temp_v0 & 0xFFF) * 4)), s16 *, 0);
M2C_FIELD(temp_s1, s16 *, 0xA4) = temp_v0;
                goto block_16;
            }
            if ((temp_v1 & 8) && (M2C_FIELD(playerNode, s32 *, 0x110) == M2C_FIELD(temp_s1, s32 *, 0x110)) && ((M2C_FIELD(playerAnchorNode, s32 *, 20) - M2C_FIELD(temp_s1, s32 *, 0x8)) < 0)) {
                if (playerMode != 9) {
                    playSfxAt(0x22F, NULL, (unsigned char *)(temp_s1) + 0x14);
                    temp_v0_2 = playerMode;
                    playerMode = 9;
                    prevPlayerMode = temp_v0_2;
                    D_802384DC();
                }
                M2C_FIELD(temp_s1, s16 *, 0xA4) = 0xFF;
                var_v0 = D_8005BF4E;
block_16:
                temp_a1 = (s32) (temp_s3 * var_v0) >> 0xC;
                M2C_FIELD(temp_s2, s32 *, -0x18) = (s32) (M2C_FIELD(temp_s2, s32 *, 4) - temp_a1);
                M2C_FIELD(temp_s2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s2, s32 *, 4) + temp_a1);
                return;
            }
        }
        temp_s0 = M2C_FIELD(temp_s1, s16 *, 0xA4);
        var_a1 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_s1, s32 *, 0x14);
        if (var_a1 < 0) {
            temp_v0_3 = ~var_a1;
            var_a1_2 = temp_v0_3 + 1;
            if (var_a0 != NULL) {
                var_v0_2 = temp_s3 < var_a1_2;
                if ((u32) (temp_v0_3 - 0x100) < 0x25FU) {
                    M2C_FIELD(var_a0, u16 *, 0x48) = (u16) (M2C_FIELD(var_a0, u16 *, 0x48) | 1);
                    goto block_21;
                }
            }
 else {
block_21:
                var_v0_2 = temp_s3 < var_a1_2;
            }
            if (var_v0_2 != 0) {
                var_a1_2 = temp_s3;
            }
            var_s0 = temp_s0 - (var_a1_2 >> 3);
            if (var_s0 < -0xFF) {
                var_s0 = -0xFF;
            }
            var_v0_3 = ((u32) ~temp_s0 >> 0x1F) != 0;
            var_v1 = (u32) var_s0 >> 0x1F;
        }
 else {
            if (temp_s3 < var_a1) {
                var_a1 = temp_s3;
            }
            var_s0 = temp_s0 + (var_a1 >> 3);
            if (var_s0 >= 0x100) {
                var_s0 = 0xFF;
            }
            var_v1 = (u32) ~var_s0 >> 0x1F;
            var_v0_3 = ((u32) temp_s0 >> 0x1F) != 0;
        }
        if (var_v0_3 & var_v1) {
            playSfxAt(0x155, (unsigned char *)(temp_s1) + 0x104, (unsigned char *)(temp_s1) + 0x14);
        }
        M2C_FIELD(temp_s1, s16 *, 0xA4) = var_s0;
        temp_a1_2 = (s32) (temp_s3 * M2C_FIELD(((unsigned char *)(&angleSinTable) + ((var_s0 & 0xFFF) * 4)), s16 *, 0)) >> 0xC;
        M2C_FIELD(temp_s2, s32 *, -0x18) = (s32) (M2C_FIELD(temp_s2, s32 *, 4) - temp_a1_2);
        M2C_FIELD(temp_s2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s2, s32 *, 4) + temp_a1_2);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
