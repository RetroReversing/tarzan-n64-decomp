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

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80168A40_code_8015C000();                  /* extern */
M2C_UNK func_80169DEC_code_8015C000(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_80240B58_code_80240000_E1400(s8 *, M2C_UNK, s32); /* extern */
extern s32 playerNode;
extern u16 playerStatusFlags;
extern s32 trackPathTable;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
void func_801CD298(s8 *arg0) {
    Sp18Record sp18;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 temp_s2;
    s32 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        sp38 = 0;
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 2) {

                }
 else {
                    stepActorTrack(arg0);
                    sp40 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
                    sp44 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                    sp48 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x300;
                    steerActorMotion(temp_v0, 0xA);
                    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                    M2C_FIELD(temp_a2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
                    if (func_80168A40_code_8015C000(&sp40, playerNode + 0x14, temp_a2) != 0) {
                        M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                        goto block_20;
                    }
                    goto block_21;
                }
            }
 else if (temp_v1 != 0) {

            }
 else {
                stepActorTrack(arg0);
                sp28 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C);
                sp2C = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
                sp30 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x300;
                if (func_80168A40_code_8015C000(&sp28, playerNode + 0x14) != 0) {
                    M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                    if (!(playerStatusFlags & 0xF000)) {
*(int *) ((char *) temp_v0 + 0xc) = 1;
                        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 3) {
                            playSfxAt(0xD, NULL, NULL);
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 0) {
                            playSfxAt(0xB, NULL, NULL);
                            playSfxAt(0x82D4, NULL, NULL);
                        }
                        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 2) {
                            playSfxAt(0x82D5, NULL, NULL);
                            playSfxAt(0xC, NULL, NULL);
                        }
                    }
block_20:
                    setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), M2C_FIELD(temp_v0, s32 *, 0x2C) + 1);
                }
block_21:
                if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(temp_v0, M2C_UNK **, 0x38), 0x200, (s32) &sp38, (s32) &sp18.unk0) != 0) {
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
                    func_80240B58_code_80240000_E1400(arg0, 2, playerNode);
                }
            }
            goto block_27;
        }
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_s2 = M2C_FIELD(temp_a0, s32 *, 0x10C);
        func_80169DEC_code_8015C000(temp_a0, (unsigned char *)(temp_v0) + 0x18, 1);
        stepActorTrack(arg0);
        steerActorMotion(arg0, M2C_FIELD(temp_v0, s32 *, 0x24));
        temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a0_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
        if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(temp_v0, M2C_UNK **, 0x38), 0x200, (s32) &sp38, (s32) &sp18.unk0) != 0) {
            M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
            M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
            func_80240B58_code_80240000_E1400(arg0, 2, playerNode);
        }
        temp_v0_2 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
        if (temp_s2 >= (M2C_FIELD(((unsigned char *)(temp_v0_2) + M2C_FIELD(temp_v0_2, s32 *, 4)), s32 *, 8) - 0x200)) {
            freeActorWithLinkedFlag(arg0);
            return;
        }
    }
block_27:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
