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

u32 Rand_Range(u32); /* matched callee */
void attachToOwner(void *); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK initEnemyActorWithList;

void func_80241438_code_80240008_FCDC8(s8 *arg0) {
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s32 temp_v1;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = spawnComponent(arg0, 0x1C, 0x10000000);
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, M2C_UNK **, 0x18) = initTaggedComponent((s32) arg0, (unsigned char *)(&initEnemyActorWithList) + 0x60), temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34), (temp_v0_2 != NULL))) {
        temp_s2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10);
        if (M2C_FIELD(temp_s2, s32 *, 0xC) == 1) {
            temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            playSfxAt(0x27, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
        }
        temp_v1 = M2C_FIELD(temp_s2, s32 *, 4);
        if (temp_v1 != 1) {
            if (temp_v1 != 0) {
                if (temp_v1 != 2) {
                    return;
                }
                M2C_FIELD(temp_v0, s32 *, 0x14) = temp_v1;
                M2C_FIELD(temp_v0, s32 *, 0x10) = 0x3C;
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 4);
                stepActorTrack(arg0);
                M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), s16 *, 0x16) = Rand_Range(0xCU);
                temp_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
                temp_v0_3 = M2C_FIELD(temp_a0, s16 *, 0x16);
                if (temp_v0_3 < 2) {
                    M2C_FIELD(temp_a0, s16 *, 0x16) = (s16) (temp_v0_3 + 2);
                }
                var_v0 = assetBlockBase + 0x654;
                goto block_17;
            }
            M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
            setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 0);
            stepActorTrack(arg0);
            M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), s16 *, 0x16) = Rand_Range(0xCU);
            temp_a0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
            temp_v0_4 = M2C_FIELD(temp_a0_2, s16 *, 0x16);
            if (temp_v0_4 < 2) {
                M2C_FIELD(temp_a0_2, s16 *, 0x16) = (s16) (temp_v0_4 + 2);
            }
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1BD8);
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
            steerActorMotion(arg0, 0);
            temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_3, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x40;
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x10) = 0x2D;
            return;
        }
        M2C_FIELD(temp_v0, s32 *, 0x14) = temp_v1;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0x3C;
        setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 3);
        stepActorTrack(arg0);
        M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), s16 *, 0x16) = Rand_Range(0xCU);
        temp_a0_4 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
        temp_v0_5 = M2C_FIELD(temp_a0_4, s16 *, 0x16);
        if (temp_v0_5 < 2) {
            M2C_FIELD(temp_a0_4, s16 *, 0x16) = (s16) (temp_v0_5 + 2);
        }
        var_v0 = assetBlockBase + 0xB64;
block_17:
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = var_v0;
        attachToOwner(M2C_FIELD(arg0, M2C_UNK **, 0x38));
        M2C_FIELD(temp_v0, s32 *, 0xC) = 4;
        steerActorMotion(arg0, 0);
        temp_a0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_a0_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_5, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x40;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    }
}
