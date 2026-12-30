/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct { s32 w[4]; } __repair_words4;
extern Glob1C8 *playerNode;
u32 Rand_Range(u32 range);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 * spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x10];
    s32 m4C;
} Rec_func_801EA250_temp_v0;
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x10];
    s32 m4C;
} Rec_func_801EA250_arg0;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x6];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    char padA6[0x62];
    s32 m108;
    s32 m10C;
    s32 m110;
} Rec_func_801EA250_temp_a3;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x6];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    char padA6[0x66];
    s32 m10C;
    s32 m110;
} Rec_func_801EA250_temp_a2;
typedef struct {
    char pad0[0x108];
    s32 m108;
} Rec_func_801EA250_playerNode;
typedef struct {
    char pad0[0xD];
    u8 mD;
    char padE[0x2];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_801EA250_temp_v0_2;

void func_801EA250(void *arg0) {
    s32 *temp_v0;
    void *temp_a2;
    void *temp_a3;
    void *temp_v0_2;

    temp_v0 = spawnActor(0, 0, 0, 0xF9U, 0x11U);
    if (temp_v0 != NULL) {
        temp_a3 = (((Rec_func_801EA250_temp_v0 *) temp_v0)->m38);
        if (temp_a3 != NULL) {
            temp_a2 = (((Rec_func_801EA250_arg0 *) arg0)->m38);
            if (temp_a2 != NULL) {
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->mC) = (u16) (((Rec_func_801EA250_temp_a2 *) temp_a2)->mC);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m14) = (s32) (((Rec_func_801EA250_temp_a2 *) temp_a2)->m14);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m18) = (s32) (((Rec_func_801EA250_temp_a2 *) temp_a2)->m18);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m1C) = (s32) (((Rec_func_801EA250_temp_a2 *) temp_a2)->m1C);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->mA2) = (u16) (((Rec_func_801EA250_temp_a2 *) temp_a2)->mA2);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->mA0) = (u16) (((Rec_func_801EA250_temp_a2 *) temp_a2)->mA0);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->mA4) = (u16) (((Rec_func_801EA250_temp_a2 *) temp_a2)->mA4);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m110) = (s32) (((Rec_func_801EA250_temp_a2 *) temp_a2)->m110);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m10C) = (s32) (((Rec_func_801EA250_temp_a2 *) temp_a2)->m10C);
                (((Rec_func_801EA250_temp_a3 *) temp_a3)->m108) = (s32) (((Rec_func_801EA250_playerNode *) playerNode)->m108);
                temp_v0_2 = findComponentByTag(temp_v0, 0x800);
                if (temp_v0_2 != NULL) {
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m10) = (s32) (Rand_Range(0x30U) + 0x10);
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m1C) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m14) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m18) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m20) = (s32) (Rand_Range(0x30U) + 0x10);
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m2C) = 0x80;
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m24) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->m28) = (s32) (Rand_Range(4U) + 2);
                    (((Rec_func_801EA250_temp_v0_2 *) temp_v0_2)->mD) = 0xFF;
                }
                (((Rec_func_801EA250_temp_v0 *) temp_v0)->m4C) = (s32) (((Rec_func_801EA250_arg0 *) arg0)->m4C);
            }
        }
    }
}
