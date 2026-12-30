/* its saved C fitted to the target by autopilot */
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

void * findComponentByTag(void *, s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
M2C_UNK func_80168750_code_8015C000(void *, s32);   /* extern */
s32 func_80168858_code_8015C000(void *, void *);    /* extern */
M2C_UNK func_80169348_code_8015C000(void *, void *); /* extern */
M2C_UNK func_8024039C_code_80240000_E1400();        /* extern */
extern s32 D_80246F90;
extern s32 D_80246F94;
extern s32 D_80246FA0;
extern s32 D_80246FB4;
extern s32 D_80246FB8;
extern s32 D_80246FBC;
extern s32 D_80246FC0;
extern s32 D_80246FC8;
extern s32 D_80246FD0;
extern s32 D_80246FD4;
extern s32 D_80246FD8;
extern M2C_UNK D_802473B0;
extern M2C_UNK (*D_802473B4)();
extern s32 D_80247430;
extern s32 D_80247DB0;
extern s32 D_80247DB4;
extern s32 D_80247DB8;
extern void *cameraActor;
extern void *launchObject;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern void *trackPathTable;

void func_80240C10_code_80240000_E1400(void) {
    s32 temp_a1;
    s32 temp_v0_3;
    u16 temp_v0;
    void *temp_a0;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;

    M2C_FIELD(playerNode, s32 *, 0x4C) = 0;
    temp_v0 = playerMode;
    D_80247DB8 = 0;
    D_80247DB4 = 0;
    D_80247DB0 = 0;
    M2C_FIELD(playerNode, s16 *, 0xA0) = 0;
    M2C_FIELD(playerNode, s16 *, 0xA4) = 0;
    D_80246FB4 = 0;
    D_80246FB8 = 0;
    D_80246FBC = 0;
    D_80246FC0 = 0;
    D_80246FD8 = 0;
    D_80247430 = 0;
    D_80246FC8 = 0;
    playerMode = 1;
    prevPlayerMode = temp_v0;
    D_802473B4();
    M2C_FIELD(((unsigned char *)(&D_802473B0) + (playerMode * 8)), M2C_UNK (**)(), 0)();
    playSfxAt(0x172, NULL, NULL);
    D_80246F90 = 1;
    D_80246F94 = 0;
    D_80246FD0 = 0;
    D_80246FD4 = 0;
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    temp_s2 = (unsigned char *)(trackPathTable) + (M2C_FIELD(cameraActor, s32 *, 8) + 8);
    temp_s3 = (unsigned char *)(*(s32 *) ((s8 *) trackPathTable + 0xC)) + (M2C_FIELD(trackPathTable, s32 *, 0x0) + 0xC);
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    temp_v0_2 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0_2 != NULL) {
        temp_a0 = (unsigned char *)(playerNode) + (M2C_FIELD(trackPathTable, s32 *, 0x10) + 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC) = temp_a0;
        temp_v0_3 = func_80168858_code_8015C000(temp_a0, playerNode);
        M2C_FIELD(temp_v0_2, s32 *, 0x10) = temp_v0_3;
        temp_a1 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
        M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0x14) = (void *) ((unsigned char *)(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10)) + ((temp_v0_3 * 0x1C) + 0x30));

        func_80168750_code_8015C000(cameraActor, temp_a1);
*(int *) ((char *) temp_v0_2 + 0x18) = temp_a1;
    }
    temp_v0_4 = findComponentByTag(cameraActor, 0x10000018);
    if (temp_v0_4 != NULL) {
        M2C_FIELD(temp_v0_4, s32 *, 0x4C) = 0x7FFFFFFF;
        M2C_FIELD(temp_v0_4, M2C_UNK **, 0xC) = temp_s2;
        M2C_FIELD(temp_v0_4, s32 *, 0x28) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x34) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x38) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x50) = -1;
        M2C_FIELD(temp_v0_4, s32 *, 0x68) = -1;
        M2C_FIELD(temp_v0_4, s32 *, 0x64) = 0;
        func_80169348_code_8015C000(temp_v0_4, (unsigned char *)(playerNode) + 0x14);
    }
    temp_v0_5 = findComponentByTag(cameraActor, 0x10000019);
    if (temp_v0_5 != NULL) {
        M2C_FIELD(temp_v0_5, s32 *, 0x4C) = 0x7FFFFFFF;
        M2C_FIELD(temp_v0_5, M2C_UNK **, 0xC) = temp_s3;
        M2C_FIELD(temp_v0_5, s32 *, 0x28) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x30) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x34) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x38) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0_5, s32 *, 0x68) = -1;
        M2C_FIELD(temp_v0_5, s32 *, 0x50) = -1;
        M2C_FIELD(temp_v0_5, s32 *, 0x64) = 0;
        func_80169348_code_8015C000(temp_v0_5, (unsigned char *)(playerNode) + 0x14);
    }
    D_80246FA0 = 0;
    func_8024039C_code_80240000_E1400();
    M2C_FIELD(launchObject, u16 *, 0xE) = (u16) (M2C_FIELD(launchObject, u16 *, 0xE) & 0x7FFF);
}
