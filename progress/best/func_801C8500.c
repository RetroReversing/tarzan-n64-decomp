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
s32 intSqrt(s32); /* matched callee */
void releaseBankSlot(void *, s32); /* matched callee */
s32 sampleTrackPathAtTime(s32, s32, s32); /* matched callee */
M2C_UNK loadTableEntryIfUnset();                    /* extern */
extern s32 D_80246F94;
extern s32 D_80246FA4;
extern s32 D_80246FA8;
extern s32 D_80246FAC;
extern s32 D_80246FC4;
extern s32 D_80246FD8;
extern s32 D_80246FDC;
extern s32 D_80246FE0;
extern M2C_UNK (*D_802473AC)(void *);
extern M2C_UNK (*D_802473CC)(M2C_UNK);
extern s32 D_80247DA4;
extern s32 D_80247DA8;
extern void *cameraActor;
extern s32 groundHitFlag;
extern void *playerAnchorNode;
extern u16 playerMode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;
extern void *trackPathTable;

typedef struct {
  char pad_0[0x4];
  s32 m10;
  char pad_8[0x8];
  s32 m4;
} Rec_func_801C8500_trackPathTable;
typedef struct {
    char pad0[0x2];
    u16 m2;
    s32 m4;
} Rec_func_801C8500_temp_s3;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0xC];
    s32 m28;
} Rec_func_801C8500_temp_v0_2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0xE4];
    s32 mF4;
} Rec_func_801C8500_temp_a3;
typedef struct {
    void *m0;
    s32 m4;
} Rec_func_801C8500_cameraState;
extern Rec_func_801C8500_cameraState cameraState;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801C8500_D_80247DA0;
extern Rec_func_801C8500_D_80247DA0 D_80247DA0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x8];
    s32 m14;
} Rec_func_801C8500_camTargetPosX;
extern Rec_func_801C8500_camTargetPosX camTargetPosX;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_func_801C8500_playerNode;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_801C8500_playerAnchorNode;
typedef struct {
    char pad0[0x30];
    s16 m30;
    s16 m32;
} Rec_func_801C8500_D_80086670;
extern Rec_func_801C8500_D_80086670 D_80086670;

void func_801C8500(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2_2;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s4;
    u16 temp_v0;
    void *temp_a3;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0_2;

    temp_s3 = (unsigned char *)(trackPathTable) + ((((Rec_func_801C8500_trackPathTable *) trackPathTable)->m10) + 0x10);
    temp_s5 = M2C_FIELD(((unsigned char *)(trackPathTable) + (((Rec_func_801C8500_trackPathTable *) trackPathTable)->m4)), s32 *, 8);
    temp_s1 = (((Rec_func_801C8500_temp_s3 *) temp_s3)->m4);
    temp_s6 = (s32) (temp_s5 << 8) / temp_s1;
    temp_s2 = (unsigned char *)(temp_s3) + 0x30;
    if (playerStatusFlags & 0x4000) {
        temp_v0 = playerMode;
        playerMode = 0;
        prevPlayerMode = temp_v0;
        D_802473AC(trackPathTable);
    }
    temp_v0_2 = findComponentByTag(cameraActor, 0x40000000);
    if ((temp_v0_2 != NULL) && (((playerMode != 5) || (playerMode != 6)) != 0)) {
        if (D_80246FC4 == 0) {
            temp_a2 = (((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18);
            temp_a3 = (unsigned char *)(temp_s2) + (temp_a2 * 0x1C);
            D_80246FA8 -= (s32) (D_80246FA8 - D_80246FA4) >> 4;
            var_s4 = (((Rec_func_801C8500_temp_a3 *) temp_a3)->mC) + (((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m28);
            if (temp_s1 < var_s4) {
                var_s4 = temp_s1;
            }
            if ((temp_a2 + 8) < (s32) (((Rec_func_801C8500_temp_s3 *) temp_s3)->m2)) {
                if ((((Rec_func_801C8500_temp_a3 *) temp_a3)->mF4) == 2) {
                    loadTableEntryIfUnset(cameraState.m0, cameraState.m4, 2, temp_a3);
                }
                if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0xF4) == 8) {
                    loadTableEntryIfUnset(cameraState.m0, cameraState.m4, 3);
                    D_80246FE0 = 1;
                }
            }
            if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14) == 4) {
                releaseBankSlot(cameraState.m0, 1);
            }
            if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14) == 0x10) {
                releaseBankSlot(cameraState.m0, 2);
            }
            if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14) == 0x20) {
                D_80246FD8 = 1;
                D_80246FDC = 1;
            }
            if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14) == 0x40) {
                D_80246FC4 = 1;
            }
            if (M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14) == 0x80) {
                D_80246FD8 = 2;
            }
            temp_v1 = M2C_FIELD(((unsigned char *)(temp_s2) + ((((Rec_func_801C8500_temp_v0_2 *) temp_v0_2)->m18) * 0x1C)), s32 *, 0x14);
            if (temp_v1 == 1) {
                D_80246F94 = temp_v1;
            }
 else {
                D_80246F94 = 0;
            }
            if ((groundHitFlag != 0) && !(playerStatusFlags & 0xF000) && (playerMode != 4)) {
                prevPlayerMode = playerMode;

                D_802473CC(4);
playerMode = 4;
            }
            var_a1 = ((s32) (var_s4 * temp_s6) >> 8) + (D_80246FAC + 0xDAC);
            if (temp_s5 < var_a1) {
                var_a1 = temp_s5;
            }
            sampleTrackPathAtTime(0, var_a1, (s32) &sp10);
            D_80247DA0.m0 = (s32) (D_80247DA0.m0 - ((s32) (D_80247DA0.m0 - sp10) >> 4));
            (*(void * *) &D_80247DA8) -= (s32) (D_80247DA4 - sp18) >> 4;
            D_80247DA4 -= (s32) (D_80247DA4 - sp14) >> 4;
            camTargetPosX.m0 = (s32) D_80247DA0.m0;
            camTargetPosX.m4 = (s32) D_80247DA0.m4;
            camTargetPosX.m8 = (s32) D_80247DA0.m8;
            D_80246FAC = 0xDAC - ((((Rec_func_801C8500_playerNode *) (*(void * *) &D_80247DA8))->m1C) - D_80247DA8);
        }
        temp_s2_2 = D_80247DA0.m0 - (((Rec_func_801C8500_playerAnchorNode *) playerAnchorNode)->m8);
        temp_s0 = D_80247DA8 - (((Rec_func_801C8500_playerAnchorNode *) playerAnchorNode)->m10);
        temp_s1_2 = D_80247DA4 - (((Rec_func_801C8500_playerAnchorNode *) playerAnchorNode)->mC);
        temp_s0_2 = intSqrt((temp_s2_2 * temp_s2_2) + (temp_s0 * temp_s0)) >> 6;
        temp_s0_3 = -((arcTan2(temp_s2_2, temp_s0) + 0x800) & 0xFFF);
        temp_s0_4 = -(arcTan2(temp_s1_2, temp_s0_2) & 0xFFF);
        D_80086670.m32 = (s16) ((u16) D_80086670.m32 + (angleDelta((s32) D_80086670.m32, temp_s0_3) >> 3));
        temp_v0_3 = angleDelta((s32) D_80086670.m30, temp_s0_4) >> 3;
        camTargetPosX.m14 = 0;
        D_80086670.m30 = (s16) ((u16) D_80086670.m30 + temp_v0_3);
    }
}
