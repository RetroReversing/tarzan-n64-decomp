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

s32 drawDebugEntryList(void); /* matched callee */
void func_80163A6C_code_80163A6C(void); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern s8 D_800DD253;
extern s32 D_801667C8;
extern u32 D_80172140;
extern void *activeViewDesc;
extern M2C_UNK followPathAt;

void func_8015E3E4_code_8015E3E4(void) {
    s32 sp18;
    s32 sp1C;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;

    sp18 = 0;
    sp1C = 0;
    switch (D_80172140) {                           /* switch 1 */
    case 6:                                         /* switch 1 */
        temp_s0 = (unsigned char *)(&followPathAt) + 0xC0;
        setupEntryViewport(temp_s0, (s32) &sp18, 0xA, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        var_a0 = temp_s0;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 0xB;
block_55:
        setupEntryViewport(var_a0, (s32) &sp18, var_a2_3, var_a3 + 0x40, 0);
        return;
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
        switch ((s32)(D_801667C8)) {                /* switch 2 */
        case 1:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 3;
block_14:
            setupEntryViewport(var_a0_2, (s32) &sp18, var_a2, var_a3_2 + 0x40, 0);
            break;
        case 2:                                     /* switch 2 */
            temp_s0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            setupEntryViewport(temp_s0_2, (s32) &sp18, 4, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0_2 = temp_s0_2;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0xE;
            goto block_14;
        case 3:                                     /* switch 2 */

            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 5;
            goto block_14;
        case 4:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 6;
            goto block_14;
        case 5:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 7;
            goto block_14;
        case 6:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 8;
            goto block_14;
        case 7:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 9;
            goto block_14;
        case 8:                                     /* switch 2 */
            var_a0_2 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0xC;
            goto block_14;
        case 10:                                    /* switch 2 */
            temp_s0_3 = (unsigned char *)(&followPathAt) + 0xC0;
            var_a0_2 = temp_s0_3;
            setupEntryViewport(temp_s0_3, (s32) &sp18, 4, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a3_2 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0xD;
            goto block_14;
        }
        setupEntryViewport((unsigned char *)(&followPathAt) + 0xC0, (s32) &sp18, 0xB, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        drawDebugEntryList();
        return;
    case 7:                                         /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xC0;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 0xB;
        goto block_55;
    case 8:                                         /* switch 1 */
    case 9:                                         /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xC0;
block_54:
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 0;
        goto block_55;
    case 10:                                        /* switch 1 */
    case 11:                                        /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xC0;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 1;
        goto block_55;
    case 12:                                        /* switch 1 */
    case 13:                                        /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xC0;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 2;
        goto block_55;
    case 20:                                        /* switch 1 */
        setupEntryViewport((unsigned char *)(&followPathAt) + 0xC0, (s32) &sp18, 0xE, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
block_53:
        var_a0 = (unsigned char *)(&followPathAt) + 0x108;
        goto block_54;
    case 22:                                        /* switch 1 */
        switch (D_800DD253) {                       /* switch 3 */
        case 0:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 1;
block_48:
            setupEntryViewport(var_a0_3, (s32) &sp18, var_a2_2, var_a3_3 + 0x40, 0);
            break;
        case 1:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 2:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 2;
            goto block_48;
        case 3:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 4:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 3;
            goto block_48;
        case 5:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 6:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 4;
            goto block_48;
        case 7:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 8:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 5;
            goto block_48;
        case 9:                                     /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 10:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 6;
            goto block_48;
        case 11:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 12:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 7;
            goto block_48;
        case 13:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 14:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 8;
            goto block_48;
        case 15:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 16:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 9;
            goto block_48;
        case 17:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 18:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xA;
            goto block_48;
        case 19:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 20:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xB;
            goto block_48;
        case 21:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 22:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xC;
            goto block_48;
        case 23:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xF;
            goto block_48;
        case 24:                                    /* switch 3 */
            var_a0_3 = (unsigned char *)(&followPathAt) + 0x108;
            var_a3_3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2_2 = 0xD;
            goto block_48;
        }
        if ((u8) D_800DD253 & 1) {
            return;
        }
        goto block_53;
    case 25:                                        /* switch 1 */
    case 26:                                        /* switch 1 */
    case 27:                                        /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xE4;
        var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
        var_a2_3 = 1;
        goto block_55;
    case 30:                                        /* switch 1 */
    case 31:                                        /* switch 1 */
    case 32:                                        /* switch 1 */
        var_a0 = (unsigned char *)(&followPathAt) + 0xE4;
        goto block_54;
    case 19:                                        /* switch 1 */
    case 21:                                        /* switch 1 */
    case 35:                                        /* switch 1 */
    case 36:                                        /* switch 1 */
        goto block_53;
    default:                                        /* switch 1 */
        func_80163A6C_code_80163A6C();
        /* fallthrough */
        return;
    }
}
