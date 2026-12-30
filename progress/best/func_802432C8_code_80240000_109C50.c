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
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
M2C_UNK func_80163F64_code_8015C000(s8 *);          /* extern */
M2C_UNK func_8016DB90_code_8015C000(s8 *, M2C_UNK); /* extern */
s32 func_80172110_code_8015C000(void *);            /* extern */
extern s32 D_8024842C;
extern s32 assetBlockBase;
extern M2C_UNK initChildActorState;
extern s32 trackPathTable;

void func_802432C8_code_80240000_109C50(s8 *arg0) {
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    u16 var_v0;
    u8 temp_a0;
    u8 temp_v1;
    void *temp_s0;
    void *temp_v0;
    void *var_a1;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if ((temp_s0 != NULL) && (findComponentByTag(arg0, 0x400) != NULL)) {
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x28);
        temp_a0 = M2C_FIELD(temp_s0, u8 *, 0x74);
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x18) + M2C_FIELD(temp_s0, s32 *, 0x58));
        if (temp_a0 != 0) {
            M2C_FIELD(temp_s0, u8 *, 0x74) = (u8) (temp_a0 - 1);
        }
 else if (func_80172110_code_8015C000(temp_s0) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x4A) & 1) {
                func_8016DB90_code_8015C000(arg0, 6);
            }
            M2C_FIELD(temp_s0, u8 *, 0x74) = 0x10U;
            M2C_FIELD(temp_s0, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s0, u8 *, 0x75);
        }
        temp_v0 = (M2C_FIELD(temp_s0, s32 *, 0x110) * 4) + trackPathTable;
        temp_v1 = M2C_FIELD(temp_s0, u8 *, 0x75);
        var_v0_3 = M2C_FIELD(temp_s0, s32 *, 0x110);
        if (temp_v1 == 0) {
            var_v0_3 = M2C_FIELD(((unsigned char *)(temp_v0) + M2C_FIELD(temp_v0, s32 *, 4)), s32 *, 8) - var_v0_3;
        }
        if (var_v0_3 < 0x64) {
            M2C_FIELD(temp_s0, u8 *, 0x75) = (u8) ~temp_v1;
        }
        if (!(M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x114), s32 *, 0x14) & 1)) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        }
 else if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
            temp_v1_2 = D_8024842C;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            temp_a0_2 = temp_v1_2 + 1;
            D_8024842C = temp_a0_2;
            if (M2C_FIELD(arg0, u16 *, 0x4A) & 1) {
                temp_v1_3 = (temp_v1_2 + 1) % 3;
                switch (temp_v1_3) {                /* switch 1; irregular */
                case 0:                             /* switch 1 */
                    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x8DC);
                    setSequenceIndex(initTaggedComponent((s32) arg0, (unsigned char *)(&initChildActorState) + 0x7C), 0);
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                    break;
                case 1:                             /* switch 1 */
                    var_a1 = (unsigned char *)(&initChildActorState) + 0x7C;
                    var_v0_2 = assetBlockBase + 0x8DC;
                    goto block_42;
                default:                            /* switch 1 */
                    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x8DC);
                    setSequenceIndex(initTaggedComponent((s32) arg0, (unsigned char *)(&initChildActorState) + 0x7C), 0);
                    var_v1 = 3;
                    goto block_43;
                }
            }
 else {
                var_v0_4 = temp_a0_2;
                if (temp_a0_2 < 0) {
                    var_v0_4 = temp_v1_2 + 4;
                }
                temp_v1_4 = temp_a0_2 - ((var_v0_4 >> 2) * 4);
                switch (temp_v1_4) {                /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    var_a1 = (unsigned char *)(&initChildActorState) + 0x70;
                    var_v0_2 = assetBlockBase + 0x948;
*(int *) ((char *) temp_s0 + 0x10) = assetBlockBase + 0x948;
block_42:
                    M2C_FIELD(temp_s0, s32 *, 0x10) = var_v0_2;
                    setSequenceIndex(initTaggedComponent((s32) arg0, var_a1), 0);
                    var_v1 = 2;
block_43:
                    M2C_FIELD(temp_s0, s32 *, 0x70) = var_v1;
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xE) | 0x200;
                    break;
                case 0:                             /* switch 2 */
                    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x948);
                    setSequenceIndex(initTaggedComponent((s32) arg0, (unsigned char *)(&initChildActorState) + 0x70), 0);
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                    break;
                case 2:                             /* switch 2 */
                    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x870);
                    setSequenceIndex(initTaggedComponent((s32) arg0, (unsigned char *)(&initChildActorState) + 0x64), 0);
                    var_v0 = M2C_FIELD(temp_s0, u16 *, 0xE) & 0xFDFF;
                    break;
                default:                            /* switch 2 */
                    var_a1 = (unsigned char *)(&initChildActorState) + 0x64;
                    var_v0_2 = assetBlockBase + 0x870;
                    goto block_42;
                }
            }
            M2C_FIELD(temp_s0, u16 *, 0xE) = var_v0;
        }
        func_80163F64_code_8015C000(arg0);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
