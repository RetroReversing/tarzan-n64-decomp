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

s32 drawHighScoreTable(void); /* matched callee */
s32 func_80026D50(s32); /* matched callee */
void func_801627B4_code_801627B4(s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern s32 D_801677E8;
extern void *activeViewDesc;
extern M2C_UNK spawnTrailEffectAtComponent;

void func_801629B0_code_801629B0(s32 arg0) {
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *var_a0;

    sp18 = 0;
    sp1C = 0;
    if (arg0 != 0) {
        D_801677E8 = 0;
        return;
    }
    if (D_801677E8 == 0) {
        temp_v0 = drawHighScoreTable();
        if (temp_v0 & 1) {
            setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) &sp18, 0x17, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
        if (temp_v0 & 2) {
            setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) &sp18, 0x18, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
        temp_v0_2 = func_80026D50(2);
        switch (temp_v0_2) {
        case 0x64:
            var_v0_2 = 1;
block_11:
            D_801677E8 = var_v0_2;
            func_801627B4_code_801627B4(0);
            var_v0 = temp_v0_2 < 0xF;
            break;
        case 0x66:
            var_v0_2 = 3;
            goto block_11;
        case 0x5A:
            temp_s0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0, (s32) &sp18, 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1E;
block_30:
            setupEntryViewport(var_a0, (s32) &sp18, var_a2, var_a3 + 0x40, 0);
block_31:
            var_v0 = temp_v0_2 < 0xF;
            break;
        case 0x5B:
            temp_s0_2 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_2, (s32) &sp18, 0xC, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            setupEntryViewport(temp_s0_2, (s32) &sp18, 0x1D, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            setupEntryViewport(temp_s0_2, (s32) &sp18, 0xD, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_2;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x16;
            goto block_30;
        case 0x63:
            temp_s0_3 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_3, (s32) &sp18, 0xC, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            setupEntryViewport(temp_s0_3, (s32) &sp18, 0x1C, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            setupEntryViewport(temp_s0_3, (s32) &sp18, 0xD, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_3;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x16;
            goto block_30;
        case 0x5D:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0xF;
            goto block_30;
        case 0x5E:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0xE;
            goto block_30;
        case 0x5F:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x10;
            goto block_30;
        case 0x60:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x13;
            goto block_30;
        case 0x61:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x14;
            goto block_30;
        case 0x62:
            temp_s0_4 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_4, (s32) &sp18, 0x19, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_4;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1A;
            goto block_30;
        case 0x1:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 5;
            goto block_30;
        case 0x2:
            temp_s0_5 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_5, (s32) &sp18, 4, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_5;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0x3:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0x4:
            var_a0 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0xA:
            temp_s0_6 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_6, (s32) &sp18, 3, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_6;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0xB:
            temp_s0_7 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_7, (s32) &sp18, 0xA, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_7;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 3;
            goto block_30;
        case 0xC:
            temp_s0_8 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_8, (s32) &sp18, 3, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_8;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0xD:
            temp_s0_9 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_9, (s32) &sp18, 0x15, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_9;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x1B;
            goto block_30;
        case 0x14:
            temp_s0_10 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x30;
            setupEntryViewport(temp_s0_10, (s32) &sp18, 0x11, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
            var_a0 = temp_s0_10;
            var_a3 = M2C_FIELD(activeViewDesc, s32 *, 0x1C);
            var_a2 = 0x15;
            goto block_30;
        default:
            goto block_31;
        }
        if (var_v0 != 0) {
            if (temp_v0_2 < 0xA) {
                if (temp_v0_2 < 5) {
                    if (temp_v0_2 < 2) {
                        return;
                    }
                    goto block_42;
                }
            } else {
                goto block_42;
            }
        } else if (temp_v0_2 != 0x5B) {
            if (temp_v0_2 < 0x5C) {
                if (temp_v0_2 != 0x14) {
                    return;
                }
                goto block_42;
            }
            if (temp_v0_2 == 0x63) {
                goto block_42;
            }
        } else {
block_42:
            setupEntryViewport((unsigned char *)(&spawnTrailEffectAtComponent) + 0x30, (s32) &sp18, 7, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        }
    }
}
