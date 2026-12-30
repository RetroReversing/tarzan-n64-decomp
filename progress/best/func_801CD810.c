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
s16 stepActorTrack(void *); /* matched callee */
s32 func_801689F0_code_8015C000(void *, void *);    /* extern */
s32 func_80168A40_code_8015C000(s32 *, s32);        /* extern */
M2C_UNK func_8016AAB0_code_8015C000(void *, s32);   /* extern */
M2C_UNK func_80240B58_code_80240000_E1400(void *, M2C_UNK, s32); /* extern */
extern void *cameraActor;
extern s32 playerNode;
extern s8 probeMode;
extern s32 trackPathTable;
extern void *trackedActor;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp30Record;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif


static __inline__ /* Returns the squared XZ distance between an actor and the camera actor. */ s32 actorDistSqToCamera_inline(void *actor) {
    s32 dx;
    s32 dz;
    void *cameraPos;
    void *actorPos;

    actorPos = M2C_FIELD(actor, void **, 0x38);
    cameraPos = M2C_FIELD(cameraActor, void **, 0x38);
    dx = M2C_FIELD(actorPos, s32 *, 0x14) - M2C_FIELD(cameraPos, s32 *, 0x14);
    dz = M2C_FIELD(actorPos, s32 *, 0x1C) - M2C_FIELD(cameraPos, s32 *, 0x1C);
    return (dx * dx) + (dz * dz);
}

void func_801CD810(void *arg0) {
    Sp18Record sp18;
    s32 sp28;
    Sp30Record sp30;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_v1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, u32 *, 0xC);
        sp28 = 0;
        switch (temp_v1) {
        case 0:
    temp_a0_2 = actorDistSqToCamera_inline(*(s32 *) ((s8 *) cameraActor + 0x38));
            if (probeMode != 4) {
                var_v0 = temp_a0_2 > 0x0245430F;
            }
 else {
                if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200, (s32) &sp28, (s32) &sp18.unk0) != 0) {
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
                }
                var_v0 = temp_a0_2 > 0x0109968F;
            }
            if (var_v0 == 0) {
                M2C_FIELD(temp_v0, u32 *, 0xC) = 1U;
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 1);
            }
            goto block_41;
        case 1:
            func_8016AAB0_code_8015C000(arg0, 0x14);
            temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a1_2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            stepActorTrack(arg0);
            if (probeMode == 4) {
                if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200, (s32) &sp28, (s32) &sp18.unk0) != 0) {
                    M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
                    M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
                    func_80240B58_code_80240000_E1400(arg0, 6, playerNode);
                }
                if ((trackedActor != NULL) && (func_801689F0_code_8015C000(arg0, cameraActor) != 0)) {
                    if (M2C_FIELD(temp_v0, s32 *, 0x30) == 0) {
                        M2C_FIELD(temp_v0, s32 *, 0x28) = 0x3C;
                    }
                    if (M2C_FIELD(temp_v0, s32 *, 0x30) == 1) {
                        M2C_FIELD(temp_v0, s32 *, 0x28) = 0xC8;
                    }
                    setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 1);
                    M2C_FIELD(temp_v0, u32 *, 0xC) = 2U;
                }
            }
            goto block_41;
        case 2:
            temp_s2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10C);
            if (checkSegmentPairCollision(playerNode, 0x200, (s32) M2C_FIELD(arg0, M2C_UNK **, 0x38), 0x200, (s32) &sp28, (s32) &sp18.unk0) != 0) {
                M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
                M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
                func_80240B58_code_80240000_E1400(arg0, 6, playerNode);
            }
            var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) - M2C_FIELD(M2C_FIELD(trackedActor, M2C_UNK **, 0x38), s32 *, 0x1C);
            if (var_v0_2 < 0) {
                var_v0_2 = -var_v0_2;
            }
            if (var_v0_2 < 0x864) {
                var_v0_3 = M2C_FIELD(temp_v0, s32 *, 0x28) + 1;
            }
 else {
                var_v0_3 = M2C_FIELD(temp_v0, s32 *, 0x28) - 1;
            }
            M2C_FIELD(temp_v0, s32 *, 0x28) = var_v0_3;
            if ((M2C_FIELD(temp_v0, s32 *, 0x30) == 0) && (M2C_FIELD(temp_v0, s32 *, 0x28) >= 0x3D)) {
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0x3C;
            }
            if ((M2C_FIELD(temp_v0, s32 *, 0x30) == 1) && (M2C_FIELD(temp_v0, s32 *, 0x28) >= 0xC9)) {
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0xC8;
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x28) < 0) {
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0;
            }
            func_8016AAB0_code_8015C000(arg0, M2C_FIELD(temp_v0, s32 *, 0x28));
            temp_a1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a1_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a1_3, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            stepActorTrack(arg0);
            temp_v0_3 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
            if (temp_s2 < (M2C_FIELD(((unsigned char *)(temp_v0_3) + M2C_FIELD(temp_v0_3, s32 *, 4)), s32 *, 8) - 0x200)) {
                goto block_41;
            }
block_40:

            return;
        case 4:
            stepActorTrack(arg0);
            sp30.unk0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
            sp30.unk4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18);
            sp30.unk8 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) + 0x7D0;
            if (func_80168A40_code_8015C000(&sp30.unk0, playerNode + 0x14) != 0) {
                M2C_FIELD(temp_v0, u32 *, 0xC) = 3U;
                playSfxAt(0xB8, NULL, NULL);
            }
            goto block_41;
        case 3:
            temp_s0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10C);
            stepActorTrack(arg0);
            func_8016AAB0_code_8015C000(arg0, 0x3C);
            temp_v0_4 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + trackPathTable;
            if (temp_s0 >= (M2C_FIELD(((unsigned char *)(temp_v0_4) + M2C_FIELD(temp_v0_4, s32 *, 4)), s32 *, 8) - 0x200)) {
freeActorWithLinkedFlag(arg0);
                goto block_40;
            }
            goto block_41;
        default:
            goto block_41;
        }
    }
 else {
block_41:
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}
