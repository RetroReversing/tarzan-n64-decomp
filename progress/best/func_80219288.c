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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80001530(M2C_UNK, void *, void *);     /* extern */
s32 func_80002630(s16, s32);                        /* extern */
s32 func_80002670(s32, s32);                        /* extern */
M2C_UNK sampleTrackPathAtTime(M2C_UNK, s32, s32 *);         /* extern */
M2C_UNK loadTableEntryIfUnset(s32, s32, M2C_UNK);           /* extern */
M2C_UNK releaseBankSlot(s32, M2C_UNK);                /* extern */
void *func_8000B9E8(s32, M2C_UNK);                  /* extern */
s32 func_80017AB8(s32, s32, M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK stepPathFollower(s32, void *);                 /* extern */
M2C_UNK func_8024A120();                            /* extern */
M2C_UNK func_8024A17C();                            /* extern */
M2C_UNK func_8024A47C();                            /* extern */
M2C_UNK func_8024A614(s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80086650;
extern M2C_UNK D_80086670;
extern M2C_UNK D_8008A780;
extern void *D_8008A7A8;
extern u16 D_801921B8;
extern u16 D_801921BC;
extern void *D_801921C8;
extern void *D_801921E0;
extern s32 cameraActor;
extern s32 D_8024D664;
extern s32 D_8024EB7C;
extern s32 D_8024EB80;
extern s32 D_8024EB88;
extern s32 D_8024EB8C;
extern s32 D_8024EB94;
extern s32 D_8024EB9C;
extern s32 D_8024EB7C;
extern M2C_UNK D_8024F4E0;
extern s32 D_8024F4E4;
extern s32 D_8024F4E8;

extern int D_8024EBA8;
extern int D_8024EBAC;
void func_80219288(void) {
    union {
        unsigned char bytes[16];
        struct {
 s32 value;
 }
 view_sp10;
        struct {
 unsigned char pad[4];
 s32 value;
 }
 view_sp14;
        struct {
 unsigned char pad[8];
 s32 value;
 }
 view_sp18;
    }
 m2c_initial_frame;

             
             
    s32 temp_a1_2;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_v1;
    u32 temp_v1_2;
    void *temp_a1;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;

    temp_a1 = M2C_FIELD(D_8008A7A8, s32 *, 0x1C) + D_8008A7A8;
    temp_v1 = D_8008A7A8 + (M2C_FIELD(D_8008A7A8, s32 *, 4) + 4);
    temp_s3 = M2C_FIELD(temp_a1, s32 *, 0x20);
    temp_s2 = M2C_FIELD(temp_v1, s32 *, 4);
    temp_s1 = temp_v1 + 0x30;
    stepPathFollower(cameraActor, temp_a1);
    temp_v0 = func_8000B9E8(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        temp_v1_2 = M2C_FIELD(((M2C_FIELD(temp_v0, s32 *, 0x18) * 0x1C) + temp_s1), u32 *, 0x14);
        D_8024EB8C = 0;
        if (temp_v1_2 != 0x20) {
            if (temp_v1_2 < 0x21U) {
                if (temp_v1_2 != 4) {
                    if (temp_v1_2 < 5U) {
                        if (temp_v1_2 != 1) {
                            func_8024A47C();
                            return;
                        }
                        if ((D_8024D664 == 0) && (D_801921BC == 0x4A)) {
                            func_8024A120();
                            func_80001530(0x190, D_801921C8 + 0x104, D_801921C8 + 0x14);
                            func_8024A47C();
                            return;
                        }
                        goto block_49;
                    }
                    if (temp_v1_2 != 1700) {

                        D_8024EB7C = 1;
                        func_8024A47C();
                        return;
                    }
                    D_8024EB7C = 0x6A4;
                    func_8024A17C();
                    func_8024A47C();
                    return;
                }
                func_8024A47C();
                return;
            }
            if (temp_v1_2 != 0x1) {

D_8024EBAC = *(int *) ((char *) (((*(int *) ((char *) temp_v0 + 0x18)) * 28) + ((*(int *) ((char *) &D_8008A7A8 + 0x0)) + (*(int *) ((char *) (*(int *) ((char *) &D_8008A7A8 + 0x0)) + 0x4)))) + 0x38);
D_8024EBA8 = 1;

                if (temp_v1_2 != 0x1) {

                    if (temp_v1_2 != 0x1) {
                        func_8024A47C();
*(int *) ((char *) &D_80086650 + 0x4) = *(int *) ((char *) &D_8024F4E0 + 0x4);
*(int *) ((char *) &D_80086650 + 0x8) = *(int *) ((char *) &D_8024F4E0 + 0x8);
D_80086650 = D_8024F4E0;
                        return;
                    }
                    releaseBankSlot(M2C_FIELD(&D_8008A780, s32 *, 0), 1);
block_49:
releaseBankSlot(D_8008A780, 1);
                    if (D_8024EB94 == 0) {
                        temp_a1_2 = D_8024EB80 - ((s32) (D_8024EB80 - D_8024EB7C) >> 2);

                        var_a0 = M2C_FIELD(((M2C_FIELD(temp_v0, s32 *, 0x18) * 0x1C) + temp_s1), s32 *, 0xC) + M2C_FIELD(temp_v0, s32 *, 0x28);
D_8024EB80 = D_8024EB80 - ((D_8024EB80 - D_8024EB7C) >> 2);
                        if (temp_s2 < var_a0) {
                            var_a0 = temp_s2;
                        }
                        var_v1 = ((s32) (var_a0 * 0x100) >> 8) - temp_a1_2;
                        if (temp_s3 < var_v1) {
                            var_v1 = temp_s3;
                        }
                        sampleTrackPathAtTime(6, var_v1 & ((s32) ~var_v1 >> 0x1F), &m2c_initial_frame.view_sp10.value);

                        D_8024F4E8 -= (s32) (D_801921C8 - m2c_initial_frame.view_sp18.value) >> 2;
                        temp_v1_3 = m2c_initial_frame.view_sp14.value - (M2C_FIELD(temp_v0, s32 *, 0x24) - M2C_FIELD(D_801921C8, s32 *, 0x18));








D_8024F4E4 -= (s32) (D_8024F4E4 - temp_v1_3) >> 2;
                        temp_s2_2 = M2C_FIELD(&D_8024F4E0, s32 *, 0) - M2C_FIELD(D_801921E0, s32 *, 8);
                        if (D_801921B8 != 7) {

                            return;
                        }
                        temp_s1_2 = (D_8024EB88 + D_8024F4E4) - 0x108;
                        temp_lo = temp_s2_2 * temp_s2_2;
                        temp_s0 = D_8024F4E8 - M2C_FIELD(D_801921E0, s32 *, 0x10);
                        temp_s0_2 = func_80017AB8(temp_lo + (temp_s0 * temp_s0), temp_lo, &D_80086650, &D_8024F4E0) >> 6;
                        temp_s1_3 = -((func_80002670(temp_s2_2, temp_s0) + 0x800) & 0xFFF);
                        M2C_FIELD(&D_80086670, s16 *, 0x30) = (s16) ((u16) M2C_FIELD(&D_80086670, s16 *, 0x30) + (func_80002630(M2C_FIELD(&D_80086670, s16 *, 0x30), -(func_80002670(temp_s1_2, temp_s0_2) & 0xFFF)) >> 3));
                        if (D_8024EB8C == 0) {
                            M2C_FIELD(&D_80086670, s16 *, 0x32) = (s16) ((u16) M2C_FIELD(&D_80086670, s16 *, 0x32) + (func_80002630(M2C_FIELD(&D_80086670, s16 *, 0x32), temp_s1_3) >> 1));
                        }
                        M2C_FIELD(&D_80086650, s32 *, 0x14) = 0;

                    }
                }
 else {

                    func_8024A47C();
                }
            }
 else {


            }
        }
 else {

        }
    }
}
