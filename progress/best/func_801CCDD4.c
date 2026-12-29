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
s32 intSqrt(s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isInFrontArc(void *, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_802451B8();                            /* extern */
extern M2C_UNK angleCosTable;
extern void *cameraActor;
extern void *playerNode;

void func_801CCDD4(void *arg0) {
    s32 sp18[3];
    s16 temp_s0_3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_s1 = M2C_FIELD(temp_v1, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14);
        temp_s2 = M2C_FIELD(temp_v1, s32 *, 0x18) - M2C_FIELD(playerNode, s32 *, 0x18);
        temp_s0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C);
        temp_s0_2 = arcTan2(temp_s1, temp_s0) & 0xFFF;
        temp_a1 = intSqrt((temp_s1 * temp_s1) + (temp_s0 * temp_s0) + (temp_s2 * temp_s2)) >> 6;
        if (temp_a1 < 0x100) {
            temp_a2 = (unsigned char *)(&angleCosTable) + (temp_s0_2 * 4);
            temp_v1_2 = 0x100 - temp_a1;
            M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) - ((s32) (temp_v1_2 * M2C_FIELD(temp_a2, s16 *, 2)) >> 0xC));
            M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) - ((s32) (temp_v1_2 * M2C_FIELD(temp_a2, s16 *, 0)) >> 0xC));
        }
        temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0xC);
        if (temp_v1_3 != 1) {
            if (temp_v1_3 >= 2) {
                if (temp_v1_3 != 2) {
                    func_802451B8();
                    return;
                }

                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);


                goto block_23;
            }
            if (temp_v1_3 != 0) {
                func_802451B8();
                return;
            }
            stepActorTrack(arg0);
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a2_2, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a2_2, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), arcTan2(M2C_FIELD(temp_v0_3, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(temp_v0_3, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C)) & 0xFFF) >> 1));
            if (isInFrontArc(arg0, cameraActor) != 0) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), 0);
                func_802451B8();
                return;
            }
            goto block_23;
        }
        temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_s0_3 = stepActorTrack(arg0);
        temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a0_2, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a0_2, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2), arcTan2(M2C_FIELD(temp_v1_4, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(temp_v1_4, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C)) & 0xFFF) >> 1));
        if ((temp_s0_3 == 3) && (getNodeWorldPos(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x100U, sp18) != NULL)) {
            spawnActor(sp18[0], sp18[1], sp18[2], 0x90U, 0x11U);
        }
        if (temp_s0_3 == 1) {
            M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
            setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), 1);

            return;
        }
    }
block_23:
stepActorTrack(arg0);
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
