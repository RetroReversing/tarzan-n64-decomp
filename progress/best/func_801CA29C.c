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

u32 Rand_Range(u32); /* matched callee */
void * allocEffectElements(s32 *, s32, s32); /* matched callee */
void * attachActorDataBlock(void *, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80168858_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80169348_code_8015C000(void *, void *); /* extern */
extern void *D_80246FCC;
extern M2C_UNK D_8024701C;
extern M2C_UNK D_80247020;
extern M2C_UNK D_80247024;
extern M2C_UNK D_8024743C;
extern M2C_UNK D_80247440;
extern M2C_UNK D_80247444;
extern s32 assetBlockBase;
extern M2C_UNK func_801FFEBC;
extern void *trackPathTable;
extern s32 *trackedActor;

void func_801CA29C(s32 *arg0) {
    s32 temp_s0;
    s32 temp_v0_6;
    s32 var_s2;
    s32 var_s3;
    void *temp_a0;
    void *temp_s6;
    void *temp_s7;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s1;

    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C) = (s32) (M2C_FIELD(((unsigned char *)(&D_80247024) + (((s32 *) trackPathTable)[0] * 0x24)), s32 *, 0) + 0xBB8);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14) = (s32) M2C_FIELD(((unsigned char *)(&D_8024701C) + (((s32 *) trackPathTable)[0] * 0x24)), s32 *, 0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x18) = (s32) M2C_FIELD(((unsigned char *)(&D_80247020) + (((s32 *) trackPathTable)[0] * 0x24)), s32 *, 0);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0x1800);
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    M2C_FIELD(temp_v1_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xE) & 0x7FFF);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 3;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1008);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
    temp_s6 = (unsigned char *)(trackPathTable) + (M2C_FIELD(trackPathTable, s32 *, 8) + 8);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x1800;
    temp_s7 = (unsigned char *)(trackPathTable) + (M2C_FIELD(trackPathTable, s32 *, 0xC) + 0xC);
    trackedActor = arg0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x1800;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x1800;
    initTaggedComponent((s32) arg0, (unsigned char *)(&func_801FFEBC) + 0x34);
    stepActorTrack(arg0);
    temp_v0 = spawnComponent(arg0, 0x148, 0x10000000);
    D_80246FCC = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0x25;
        M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 4;
        temp_v0_2 = attachActorDataBlock(arg0, 3);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14) = temp_v0_2;
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v0_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x14);
            M2C_FIELD(temp_v0_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x18);
            M2C_FIELD(temp_v0_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), u16 *, 0xC);
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s16 *, 0xE) = 0x8800;
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s16 *, 0xA6) = 0;
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s32 *, 0xB4) = 1;
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s32 *, 0xA8) = 0x1800;
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s32 *, 0xAC) = 0x1800;
            M2C_FIELD(M2C_FIELD(D_80246FCC, M2C_UNK **, 0x14), s32 *, 0xB0) = 0x1800;
        }
        temp_v0_4 = allocEffectElements(arg0, 0x20000000, 4);
        if (temp_v0_4 != NULL) {
            var_s3 = 0;
            var_s2 = 0;
            var_s1 = temp_v0_4;
            M2C_FIELD(D_80246FCC, M2C_UNK **, 0x1C) = temp_v0_4;
            do {
                M2C_FIELD(var_s1, s32 *, 0x14) = (s32) (assetBlockBase + 0x2E68);
                M2C_FIELD(var_s1, u16 *, 0x10) = (u16) (Rand_Range(0x10U) + 0x2010);
                M2C_FIELD(var_s1, s32 *, 0x18) = (s32) (M2C_FIELD(((unsigned char *)(&D_8024743C) + var_s2), s32 *, 0) * 4);
                temp_s0 = var_s3 * 4;
                M2C_FIELD(var_s1, s32 *, 0x1C) = (s32) M2C_FIELD(((unsigned char *)(&D_80247440) + var_s2), s32 *, 0);
                var_s3 += 1;
                M2C_FIELD(var_s1, s16 *, 0x12) = 0x9800;
                M2C_FIELD(var_s1, s32 *, 0x20) = (s32) M2C_FIELD(((unsigned char *)(&D_80247444) + var_s2), s32 *, 0);
                M2C_FIELD(((unsigned char *)(D_80246FCC) + temp_s0), s32 *, 0x20) = (s32) M2C_FIELD(var_s1, u16 *, 0x10);
                var_s2 += 0x10;
                M2C_FIELD(((unsigned char *)(D_80246FCC) + temp_s0), u32 *, 0x40) = Rand_Range(0x2000U);
                var_s1 += 0x28;
            } while (var_s3 < 4);
        }
    }
    if (findComponentByTag(arg0, 0x40000000) == NULL) {
        spawnComponent(arg0, 0x38, 0x40000000);
    }
    M2C_FIELD(D_80246FCC, M2C_UNK **, 0xE4) = temp_s6;
    func_80169348_code_8015C000((unsigned char *)(D_80246FCC) + 0xD8, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
    M2C_FIELD(D_80246FCC, M2C_UNK **, 0x74) = temp_s7;
    func_80169348_code_8015C000((unsigned char *)(D_80246FCC) + 0x68, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
    temp_v0_5 = findComponentByTag(arg0, 0x40000000);
    if (temp_v0_5 != NULL) {
        temp_a0 = (unsigned char *)(trackPathTable) + (M2C_FIELD(trackPathTable, s32 *, 0x10) + 0x10);
        M2C_FIELD(temp_v0_5, M2C_UNK **, 0xC) = temp_a0;
        temp_v0_6 = func_80168858_code_8015C000(temp_a0, M2C_FIELD(arg0, M2C_UNK **, 0x38));
        M2C_FIELD(temp_v0_5, s32 *, 0x10) = temp_v0_6;
        M2C_FIELD(temp_v0_5, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x34) = 0;
        M2C_FIELD(temp_v0_5, M2C_UNK **, 0x14) = (void *) ((unsigned char *)(M2C_FIELD(temp_v0_5, M2C_UNK **, 0xC)) + ((temp_v0_6 * 0x1C) + 0x30));
        M2C_FIELD(temp_v0_5, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_5, s32 *, 0x10);
    }
}
