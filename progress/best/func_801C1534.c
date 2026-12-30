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
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void randomU32Next(void); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *playerAnchorNode;
extern s32 playerNode;

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } Sp18Record;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp40Record;
void func_801C1534(void *arg0) {
    s32 unset_v0;
    Sp18Record sp18;
    M2C_UNK sp38;
    Sp40Record sp40;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_v0;
    u32 temp_v1;
    void *temp_a0_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v0;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_a0 = M2C_FIELD(temp_v0, s32 *, 0x1C) + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) * M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0)) >> 0xC);
        sp18.unk10 = temp_a0;
        temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x24) + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) * M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF) * 4)), s16 *, 0)) >> 0xC);
        sp18.unk18 = temp_a1;
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_v0_2 = M2C_FIELD(temp_a2, s32 *, 0x14);
        temp_a0_2 = temp_a0 - temp_v0_2;
        M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) (temp_v0_2 + (temp_a0_2 >> 4));
        temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        temp_a1_2 = temp_a1 - M2C_FIELD(temp_a2, s32 *, 0x1C);
        M2C_FIELD(temp_a2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a2_2, s32 *, 0x1C) + (temp_a1_2 >> 4));
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA2) = (s16) ((arcTan2(temp_a0_2, temp_a1_2) + 0x800) & 0xFFF);
        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 0) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x18) + 0xA);
        }
        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 1) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x18) - 0xE);
        }
        if (M2C_FIELD(temp_v0, s32 *, 0x28) == 2) {
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x18) - 8);
        }
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x18) & 0xFFF);
        if ((stepActorTrack(arg0) << 0x10) != 0) {
            setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x14), 0);
            M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
        }
        if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200, (s32) &sp38, (s32) &sp18.unk0) != 0) {
            M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
            M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
            if (M2C_FIELD(temp_v0, s32 *, 0x30) == 0) {
                func_8016DB90_code_8015C000(arg0, 0x1008);
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x14), 3);
                M2C_FIELD(temp_v0, s32 *, 0x30) = 1;
            }
        }
        randomU32Next();
        if (!(unset_v0 & 0x1F)) {
            randomU32Next();
            temp_v1 = unset_v0 & 3;
            if (temp_v1 != 2) {
                if (temp_v1 < 3U) {
                    if (temp_v1 != 1) {

                    } else {
                        var_a0 = 0x76;
                        goto block_24;
                    }
                } else if (temp_v1 != 3) {
                    var_a0 = 0x79;
                    if (temp_v1 != 4) {

                    } else {
                        goto block_24;
                    }
                } else {
                    var_a0 = 0x76;
                    goto block_24;
                }
            } else {
                var_a0 = 0x78;
block_24:
                playSfxAt(var_a0, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
            }
        }
        temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        var_v0 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(temp_a0_3, s32 *, 0x14);
        if (var_v0 < 0) {
            var_v0 = ~var_v0 + 1;
        }
        if (var_v0 < 0x800) {
            if (getNodeWorldPos(temp_a0_3, 0x400U, &sp40.unk0) != NULL) {
                spawnActor(sp40.unk0, sp40.unk4, sp40.unk8, 0x7DU, 0x11U);
            }
            if (getNodeWorldPos(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x2000U, &sp40.unk0) != NULL) {
                spawnActor(sp40.unk0, sp40.unk4, sp40.unk8, 0x7DU, 0x11U);
            }
            if (getNodeWorldPos(M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x4000U, &sp40.unk0) != NULL) {
                spawnActor(sp40.unk0, sp40.unk4, sp40.unk8, 0x7DU, 0x11U);
            }
        }
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}
