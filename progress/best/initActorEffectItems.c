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

void addToListHead(void **, void *); /* matched callee */
void * allocEffectElements(s32 *, s32, s32); /* matched callee */
void * attachActorDataBlock(void *, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void * resolveEntryList(void *); /* matched callee */
void setEffectItemIndex(u8 *, s32); /* matched callee */
extern s32 assetBlockBase;
extern void *cameraFollowList;
extern M2C_UNK spawnBouncingSpark;
extern M2C_UNK updateBouncingDebris;

void initActorEffectItems(s32 *arg0) {
    int pad[2];
    s16 *temp_v0_4;
    s16 temp_a2;
    s32 var_a1;
    s32 var_a2;
    u16 *var_a3;
    u16 *var_t0;
    u8 *temp_v0_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v1;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), s32 *, 4);
    }
    M2C_FIELD(arg0, s16 *, 0x48) = 1;
    temp_v0_2 = findComponentByTag(arg0, 0x200);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0x24) = (void *) ((unsigned char *)(&spawnBouncingSpark) + 0xA8);
        setEffectItemIndex(temp_v0_2, 0);
        temp_s2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18);
        if (temp_s2 != NULL) {
            temp_v0_3 = attachActorDataBlock(arg0, 1);
            if (temp_v0_3 != NULL) {
                M2C_FIELD(temp_v0_3, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0xC);
                M2C_FIELD(temp_v0_3, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x10);
                M2C_FIELD(temp_v0_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x14);
                M2C_FIELD(temp_v0_3, s16 *, 0xE) = 0;
                M2C_FIELD(temp_v0_3, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
                temp_v0_4 = resolveEntryList(temp_s2);
                if (temp_v0_4 != NULL) {
                    temp_a2 = *temp_v0_4;
                    if (temp_a2 > 0) {
                        temp_v0_5 = allocEffectElements(arg0, 1, temp_a2 & 0xFFFF);
                        var_t0 = (unsigned char *)(temp_v0_5) + 0x10;
                        if (temp_v0_5 != NULL) {
                            var_a2 = 0;
                            if (*temp_v0_4 > 0) {
                                var_a3 = (unsigned char *)(&updateBouncingDebris) + 0xD8;
                                var_a1 = 4;
                                var_a0 = (unsigned char *)(temp_v0_5) + 0x20;
                                __repair_rows: {
                                    M2C_FIELD(var_a0, s32 *, -0xC) = (s32) (assetBlockBase + 0x57C);
                                    *var_t0 = *var_a3;
                                    temp_v1 = (s16 *)((unsigned char *)temp_v0_4 + var_a1);
                                    M2C_FIELD(var_a0, u16 *, -0xE) = (u16) (M2C_FIELD(var_a0, u16 *, -0xE) | 0x8000);
                                    M2C_FIELD(var_a0, s32 *, -8) = (s32) M2C_FIELD(temp_v1, s16 *, 0);
                                    var_a3 += 1;
                                    M2C_FIELD(var_a0, s32 *, -4) = (s32) M2C_FIELD(temp_v1, s16 *, 2);
                                    var_a1 += 8;
                                    var_a2 += 1;
                                    M2C_FIELD(var_a0, s32 *, 0) = (s32) M2C_FIELD(temp_v1, s16 *, 4);
                                    var_t0 += 0x14;
                                    var_a0 += 0x28;
                                }
if (var_a2 < *temp_v0_4) goto __repair_rows;
                            }
                        }
                    }
                }
            }
            M2C_FIELD(arg0, s8 *, 0x3D) = 0x50;
            addToListHead(&cameraFollowList, arg0);
        }
    }
}
