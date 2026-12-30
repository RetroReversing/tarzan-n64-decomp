/* identical to func_80246158_code_80240000_D1E20 (matched), with its names changed by decompdecomp */
/* cand3.c - score 0 match */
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

u32 Rand_Range(u32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void updateMirroredComponent(void *, s32);
void steerActorMotion(char *, s32);
void explodeActor(void *, s32);
s32 applyActorCommand(void *, void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
void deactivateEntryById(s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
extern s32 trackPathTable;
extern s32 contactActor;

void func_80246454_code_80240000_101A70(s8 *arg0) {
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0_2;
    u16 temp_v1_2;
    void *temp_v0;
    void *temp_v1;

    deactivateEntryById(0x1016);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_s1 != 0) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_s3 = stepActorTrack(arg0);
            temp_s5 = M2C_FIELD(temp_v0, s16 *, 0x18);
            setActorMoveSpeed(arg0, temp_s1, 0x24, 0x14);
            temp_s6 = applyActorCommand(arg0, (void *) temp_s1, temp_s3);
            temp_v1 = (M2C_FIELD(temp_s1, s32 *, 0x110) * 4) + trackPathTable;
            temp_s7 = M2C_FIELD(((unsigned char *)(temp_v1) + M2C_FIELD(temp_v1, s32 *, 4)), s32 *, 8);
            temp_s4 = M2C_FIELD(temp_s1, s32 *, 0x10C);
            if (isTouchingPlayer((void *) temp_s1) != 0) {
                contactActor = temp_s1;
                recordHitScore((s32) arg0, 0x2006);
            }
            if (checkActorHitBoxes(arg0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, NULL, temp_s1 + 0x14);
                }
                if (M2C_FIELD(arg0, u16 *, 0x4A) & 8) {
                    applyActorCommand(arg0, (void *) temp_s1, 0x107);
                }
            }
            if (M2C_FIELD(arg0, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, NULL, temp_s1 + 0x14);
                M2C_FIELD(temp_s1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x18) + 0x100);
                explodeActor(arg0, 1);
                return;
            }
            switch (temp_s3) {
            case 0x10C:
                steerActorMotion(arg0, 0x12C);
                break;
            case 0x10D:
                updateMirroredComponent(arg0, -0xC0);
                break;
            }
            temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x48);
            switch (temp_v1_2) {
            case 0:
                if (M2C_FIELD(arg0, u16 *, 0x4A) & 0x80) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 6;
                } else {
                    setSequenceIndex(temp_v0, 0);
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(0x1EU) + 0x1E);
                }
                break;
            case 1:
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_2;
                if (temp_v0_2 <= 0) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 6;
                }
                break;
            case 6:
                setSequenceIndex(temp_v0, 1);
                M2C_FIELD(arg0, u16 *, 0x48) = 7U;
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(6U) + 6);
                break;
            case 7:
                if ((((temp_s6 & 0xFF) != 0) | (temp_s3 == 0x110)) != 0) {
                    var_v0_2 = M2C_FIELD(temp_s1, u8 *, 0x75) ? (temp_s4 < 0x320) : ((temp_s7 - temp_s4) < 0x320);
                    if (var_v0_2 != 0) {
                        M2C_FIELD(arg0, u16 *, 0x48) = 0xBU;
                        setSequenceIndex(temp_v0, 9);
                    } else if (!(M2C_FIELD(arg0, u16 *, 0x4A) & 0x80)) {
                        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
                        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0_3;
                        if (temp_v0_3 <= 0) {
                            if (temp_s3 == 0x110) {
                                setSequenceIndex(temp_v0, 6);
                                M2C_FIELD(arg0, u16 *, 0x48) = 0xD;
                            } else {
                                setSequenceIndex(temp_v0, 3);
                                M2C_FIELD(arg0, u16 *, 0x48) = 0xD;
                            }
                        }
                    }
                }
                break;
            case 13:
                if (temp_s5 == 0) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                }
                break;
            case 11:
                if (temp_s5 == 2) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 7;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
