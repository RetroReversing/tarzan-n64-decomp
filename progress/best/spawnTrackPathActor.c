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

void actorUpdateTransform(void *); /* matched callee */
void attachToOwner(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void updateMirroredComponent(void *, s32); /* matched callee */
extern M2C_UNK D_802477D8;
extern s32 D_8024841C;
extern s32 assetBlockBase;
extern M2C_UNK func_801D7244;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x2];
    s16 m48;
    s16 m4A;
    s32 m4C;
} Rec_spawnTrackPathActor_temp_v0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x10];
    s32 m70;
    char pad74[0x2E];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0x60];
    s32 m108;
    s32 m10C;
    s32 m110;
    char pad114[0x1E];
    u16 m132;
} Rec_spawnTrackPathActor_temp_s1;

void spawnTrackPathActor(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    void *temp_s1;

    temp_v0 = spawnActor(0, 0, 0, 0x106U, 0x11U);
    if (temp_v0 != NULL) {
        temp_s1 = (((Rec_spawnTrackPathActor_temp_v0 *) temp_v0)->m38);
        if (temp_s1 != NULL) {
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->mA6) = 0;
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->mE) = (u16) ((((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->mE) | 0x200);
            temp_v0_2 = D_8024841C * 4;
            if (D_8024841C != -1) {
                (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m110) = (s32) D_8024841C;
                (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m10C) = (s32) M2C_FIELD(((M2C_FIELD(((unsigned char *)(&D_802477D8) + (arg0 * 4)), s32 *, 0) * 0x1C) + (trackPathTable + (temp_v0_2 + 4) + M2C_FIELD((temp_v0_2 + trackPathTable), s32 *, 4))), s32 *, 0x3C);
            }
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m108) = 1;
            actorUpdateTransform(temp_s1);
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m18) = (s32) (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m58);
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m14) = (s32) (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m54);
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m1C) = (s32) (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m5C);
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->mA2) = (s16) ((((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m132) ^ 0x800);
            (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m10) = (s32) (assetBlockBase + 0x1878);
            attachToOwner(temp_s1);
            var_v0 = 2;
            if (arg0 != 1) {
                if (arg0 == 2) {
                    (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m70) = 0;
                } else {
                    var_v0 = 1;
                    goto block_9;
                }
            } else {
block_9:
                (((Rec_spawnTrackPathActor_temp_s1 *) temp_s1)->m70) = var_v0;
            }
            initTaggedComponent((s32) temp_v0, (unsigned char *)(&func_801D7244) + 0x64);
            (((Rec_spawnTrackPathActor_temp_v0 *) temp_v0)->m48) = 0;
            (((Rec_spawnTrackPathActor_temp_v0 *) temp_v0)->m4C) = 0;
            (((Rec_spawnTrackPathActor_temp_v0 *) temp_v0)->m4A) = 0;
            updateMirroredComponent(temp_v0, 0);
        }
    }
    if ((((Rec_spawnTrackPathActor_temp_v0 *) temp_v0)->m44) != 0) {
        freeActor(temp_v0);
    }
}
