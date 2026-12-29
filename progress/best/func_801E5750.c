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

s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isInFrontArc(void *, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80242030();                            /* extern */
extern void *cameraActor;
extern void *playerNode;

void func_801E5750(void *arg0) {
    s32 sp18[3];
    s16 temp_s2;
    s32 *temp_v0_2;
    s32 temp_v1;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1 != 0) {
            if (temp_v1 != 2) {
                func_80242030();
                return;
            }
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_s2 = stepActorTrack(arg0);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
            M2C_FIELD(temp_a0, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0, s16 *, 0x38) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), arcTan2(M2C_FIELD(temp_v1_2, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(temp_v1_2, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x1C)) & 0xFFF) >> 1));
stepActorTrack(arg0);
stepActorTrack(arg0);
            if ((temp_s2 == 3) && (getNodeWorldPos(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x100U, sp18) != NULL)) {
                temp_v0_2 = spawnActor(sp18[0], sp18[1], sp18[2], 0x90U, 0x11U);
                if (temp_v0_2 != NULL) {
                    temp_v0_3 = findComponentByTag(temp_v0_2, 0x10000000);
                    if (temp_v0_3 != NULL) {
                        M2C_FIELD(temp_v0_3, s32 *, 0x74) = 0x88;
                    }
                }
            }
            if (temp_s2 == 1) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 6;
            }
            goto block_15;
        }

        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);


    }
block_15:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
