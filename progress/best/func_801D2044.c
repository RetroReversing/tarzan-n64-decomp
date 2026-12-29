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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isComponentOutsideBounds(s32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void * resolveEntryList(void *); /* matched callee */
s16 stepCmdStream(void *); /* matched callee */
void transformOffsetByMatrix(void *, void *, void *); /* matched callee */
M2C_UNK func_802425B4();                            /* extern */
M2C_UNK func_802425E0();                            /* extern */
M2C_UNK func_802425EC();                            /* extern */
extern void *D_801921EC;
extern s32 D_80192220;
extern M2C_UNK (*D_8023C8B8)(M2C_UNK, M2C_UNK);
extern s32 playerEventSource;
extern u16 playerMode;
extern void *playerNode;
extern M2C_UNK playerProbePos;
extern u16 prevPlayerMode;

void func_801D2044(void *arg0) {
    int pad[4];
    s16 *temp_v0_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    u16 temp_s1;
    u16 temp_v1;
    u16 temp_v1_2;
    u32 temp_v0_2;
    void *temp_s5;
    void *temp_v0;
    void *temp_v0_4;

    temp_v0 = findComponentByTag(arg0, 0x200);
    if (temp_v0 != NULL) {
        temp_s1 = M2C_FIELD(arg0, u16 *, 0x48);
        if (temp_s1 == 2) {
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x42);
            temp_s0 = M2C_FIELD(arg0, s32 *, 0x4C);
            if (!(temp_v1 & 0x80)) {
                if (temp_v1 & 0x40) {

                    return;
                }
                M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) & 0xFFFE);
                temp_s0_2 = temp_s0 - (temp_s0 > 0);
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFE;



                goto block_28;
            }
            M2C_FIELD(temp_v0, M2C_UNK **, 0x1C) = (void *) D_801921EC;
            if (D_801921EC != NULL) {
                temp_a0 = M2C_FIELD(D_801921EC, s32 *, 0x90);
                if ((((s32)((s32)playerEventSource - (s32)0xFFFFFFD0) - (s32)D_801921EC) / 28) < 3) {
                    temp_a0_2 = temp_a0 - M2C_FIELD(playerNode, s32 *, 0x10C);
                    if (temp_a0_2 >= (temp_a0 - M2C_FIELD(D_801921EC, s32 *, 0x74))) {
                        if (M2C_FIELD(arg0, u16 *, 0x4A) & 1) {
                            temp_v0_2 = Rand_Range(4U);
                            temp_v1_2 = playerMode;
                            playerMode = 0x30;
                            prevPlayerMode = temp_v1_2;
                            D_8023C8B8(0x30, D_8023C8B8);
                            playSfxAt(0x22F, NULL, (unsigned char *)(temp_v0) + 0xC);
                            if (temp_v0_2 == 0) {
                                playSfxAt(0x185, (unsigned char *)(playerNode) + 0x104, (unsigned char *)(playerNode) + 0x14);
                            }
                            if (temp_v0_2 == 1) {
                                playSfxAt(0x186, (unsigned char *)(playerNode) + 0x104, (unsigned char *)(playerNode) + 0x14);
                            }
                            if (temp_v0_2 == temp_s1) {
                                playSfxAt(0x187, (unsigned char *)(playerNode) + 0x104, (unsigned char *)(playerNode) + 0x14);
                            }
                            if (temp_v0_2 == 3) {
                                playSfxAt(0x188, (unsigned char *)(playerNode) + 0x104, (unsigned char *)(playerNode) + 0x14);
                            }
                            M2C_FIELD(arg0, u16 *, 0x48) = 4U;

                            return;
                        }
                        /* Duplicate return node #22. Try simplifying control flow for better match */
                        func_802425EC();
                        return;
                    }

                    return;
                }
                /* Duplicate return node #22. Try simplifying control flow for better match */
                func_802425EC();
                return;
            }

            return;
        }
 else {
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFE;
}
block_28:
M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x4C)) - ((M2C_FIELD(arg0, s32 *, 0x4C)) > 0);
M2C_FIELD(temp_v0, s16 *, 0x2A) = (s16) (temp_s0_2 >> 1);
M2C_FIELD(temp_v0, s16 *, 0x28) = -1;
        if ((stepCmdStream(temp_v0) << 0x10) != 0) {
            M2C_FIELD(arg0, u16 *, 0x48) = 2U;
        }
        temp_s5 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
        if (temp_s5 != NULL) {
            temp_v0_3 = resolveEntryList(temp_s5);
            if (temp_v0_3 != NULL) {
                var_s0 = 0;
                if (*temp_v0_3 > 0) {
                    var_s2 = 0;
                    var_s1 = 4;
                    do {
                        transformOffsetByMatrix((s16 *)((unsigned char *)temp_v0_3 + var_s1), temp_s5, &playerProbePos);
                        temp_v0_4 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1C);
                        if (temp_v0_4 != NULL) {
                            M2C_FIELD(((unsigned char *)(temp_v0_4) + var_s2), s32 *, 0x34) = (s32) D_80192220;
                        }
                        var_s2 += 0x1C;
                        var_s0 += 1;
                        var_s1 += 8;
                    } while (var_s0 < *temp_v0_3);
                }
            }
        }
    }
    if (isComponentOutsideBounds((s32) arg0) != 0) {
        freeActor(arg0);
    }
}
