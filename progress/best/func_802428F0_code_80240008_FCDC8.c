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

void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK func_801D4214;

void func_802428F0_code_80240008_FCDC8(void *arg0) {
    s32 temp_v1_2;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x7C, 0x10000000);
    if ((temp_v0 != NULL) && (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1BD8), M2C_FIELD(temp_v0, M2C_UNK **, 0x10) = initTaggedComponent((s32) arg0, (unsigned char *)(&func_801D4214) + 8), attachToOwner(M2C_FIELD(arg0, M2C_UNK **, 0x38)), setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), 0), M2C_FIELD(temp_v0, s32 *, 0xC) = 1, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 1, temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38), M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) & 0x7FFF), M2C_FIELD(temp_v0, s32 *, 0x14) = 0, temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x34), (temp_v0_2 != NULL))) {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10), s32 *, 4);
        switch ((s32)(temp_v1_2)) {
case 0:

            M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x40;
            playSfxAt(0x28, NULL, NULL);
            return;
        case 1:

            M2C_FIELD(temp_v0, s32 *, 0x18) = 0xF;
            var_v0 = -0x20;
block_11:
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x6C) = var_v0;
            break;
        case 2:

*(int *) ((char *) temp_v0 + 0x18) = -15;
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x6c) = -96;
break;
}
    }
}
