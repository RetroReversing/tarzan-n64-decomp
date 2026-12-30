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

extern short D_800866A2;
extern short D_800866A0;
s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 intSqrt(s32); /* matched callee */
s32 sampleTrackPathAtTime(s32, s32, s32); /* matched callee */
extern char D_80086670[];
extern s32 D_802459D8;
extern s32 D_802459DC;
extern s32 D_802459E0;
extern s32 D_802459EC;
extern s32 D_80245FA4;
extern s32 D_80245FA8;
extern s32 camTargetPosX;
extern s32 camTargetPosZ;
extern void *trackPathTable;
extern s32 func_80245F9C_code_80240000_101A70;
extern void *playerAnchorNode;
extern void *playerNode;
extern void *trackPathTable;

void func_80203BFC(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v1;
    void *temp_a2;
    void *temp_a3;
    void *temp_s2;
    void *temp_v0;

    temp_s1 = M2C_FIELD(((unsigned char *)(trackPathTable) + M2C_FIELD(trackPathTable, s32 *, 4)), s32 *, 8);
    temp_a2 = (unsigned char *)(trackPathTable) + (M2C_FIELD(trackPathTable, s32 *, 0x10) + 0x10);
    temp_s0 = M2C_FIELD(temp_a2, s32 *, 4);
    temp_s3 = (s32) (temp_s1 << 8) / temp_s0;
    temp_s2 = (unsigned char *)(temp_a2) + 0x30;
    temp_v0 = findComponentByTag(trackPathTable, 0x40000000);
    if ((temp_v0 != NULL) && (D_802459EC == 0)) {

        var_v1 = M2C_FIELD(((unsigned char *)(temp_s2) + (M2C_FIELD(temp_v0, s32 *, 0x18) * 0x1C)), s32 *, 0xC) + M2C_FIELD(temp_v0, s32 *, 0x28);
D_802459DC = D_802459DC - ((D_802459DC - D_802459D8) >> 4);
        if (temp_s0 < var_v1) {
            var_v1 = temp_s0;
        }
        var_a1 = ((s32) (var_v1 * temp_s3) >> 8) + (D_802459E0 + 0xDAC);
        if (temp_s1 < var_a1) {
            var_a1 = temp_s1;
        }
        sampleTrackPathAtTime(0, var_a1, (s32) &sp10);
        temp_a3 = (unsigned char *)(&func_80245F9C_code_80240000_101A70) + 4;
        M2C_FIELD(&func_80245F9C_code_80240000_101A70, s32 *, 4) -= ((s32) (M2C_FIELD(&func_80245F9C_code_80240000_101A70, s32 *, 4) - sp10) >> 4);
        D_80245FA8 -= (s32) (D_80245FA8 - sp18) >> 4;
        D_80245FA4 -= (s32) (D_80245FA4 - sp14) >> 4;
        M2C_FIELD(&camTargetPosX, s32 *, 0) = (s32) M2C_FIELD(&func_80245F9C_code_80240000_101A70, s32 *, 4);
        M2C_FIELD(&camTargetPosX, s32 *, 4) = (s32) M2C_FIELD(temp_a3, s32 *, 4);
        M2C_FIELD(&camTargetPosX, s32 *, 8) = (s32) M2C_FIELD(temp_a3, s32 *, 8);
        temp_s2_2 = M2C_FIELD(&func_80245F9C_code_80240000_101A70, s32 *, 4) - M2C_FIELD(playerAnchorNode, s32 *, 8);
        temp_s0_2 = D_80245FA8 - M2C_FIELD(playerAnchorNode, s32 *, 0x10);
        temp_s1_2 = D_80245FA4 - M2C_FIELD(playerAnchorNode, s32 *, 0xC);
        D_802459E0 = 0x1194 - (M2C_FIELD(playerNode, s32 *, 0x1C) - D_80245FA8);
        temp_s0_3 = intSqrt((temp_s2_2 * temp_s2_2) + (temp_s0_2 * temp_s0_2)) >> 6;
        temp_s0_4 = -((arcTan2(temp_s2_2, temp_s0_2) + 0x800) & 0xFFF);
        temp_s0_5 = -(arcTan2(temp_s1_2, temp_s0_3) & 0xFFF);
        D_800866A2 = (s16) ((u16) D_800866A2 + (angleDelta((s32) D_800866A2, temp_s0_4) >> 3));
        temp_v0_2 = angleDelta((s32) D_800866A0, temp_s0_5) >> 3;
        M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = 0;
        M2C_FIELD(&camTargetPosZ, s32 *, 8) = 0;
        D_800866A0 = (s16) ((u16) D_800866A0 + temp_v0_2);
    }
}
