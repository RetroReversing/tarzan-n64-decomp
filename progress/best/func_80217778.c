/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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

u32 func_80240000_code_80240000(u32); /* matched callee */
void func_8000161C(s32 *); /* matched callee */
s32 func_80002630(s32, s32); /* matched callee */
s32 func_8000AD60(void *); /* matched callee */
void func_8000AEF8(void *); /* matched callee */
void func_8000B464(s32, s32, s32); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
s32 func_8000E880(void *); /* matched callee */
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
s32 func_8016806C(void *, void *); /* matched callee */
void func_80169EA8(void *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8000EBA4(s32, M2C_UNK);                /* extern */
s32 func_80163F64(void *);                          /* extern */
extern M2C_UNK D_8024F420;

extern int D_801921C8;
extern char D_8005BB52[];
extern char D_8005BB50[];
extern char D_800DD21C[];
s32 func_80217778(void *arg0) {
    s32 var_v0;
    u32 temp_v1;
    void *temp_v0;

    temp_v0 = func_8000B9E8(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        if ((func_80163F64(arg0) != 0) && (M2C_FIELD(temp_v0, u32 *, 0xC) != 4)) {
            M2C_FIELD(temp_v0, u32 *, 0xC) = 4U;
            func_8000EBA4(M2C_FIELD(temp_v0, s32 *, 0x1C), 3);
        }
        temp_v1 = M2C_FIELD(temp_v0, u32 *, 0xC);
        if (temp_v1 < 6U) {
            return *(&D_8024F420 + temp_v1);
        }
        goto block_72;
    }
block_72:
func_8000EC54(arg0);
func_80002670((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14)) - (*(int *) ((char *) D_801921C8 + 0x14)), (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x1C)) + 0x1c)) - (*(int *) ((char *) D_801921C8 + 0x14)), *(int *) ((char *) (*(int *) ((char *) arg0 + 0x14)) + 0x1C));
func_8000EBA4(*(short *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0xa2), 0);
*(int *) ((char *) temp_v0 + 0xc) = 1;
func_8000EBA4(*(int *) ((char *) temp_v0 + 0x1c), 0);
func_8000EC54(arg0);
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
func_80002630(arg0, 12);
*(int *) ((char *) D_801921C8 + 0x14) = (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x18)) + (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x58)) + 0x18));
func_8000EC54(arg0);
*(int *) ((char *) temp_v0 + 0x18) = (*(int *) ((char *) D_801921C8 + 0x14)) - 1;
*(int *) ((char *) temp_v0 + 0x18) = (*(int *) ((char *) temp_v0 + 0x18)) - 1;
*(int *) ((char *) temp_v0 + 0x18) = 120;
Rand_Range(255);
func_80001530(512, 72, (*(int *) ((char *) arg0 + 0x38)) + 1);
func_80001530(118, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(1, 0, (*(int *) ((char *) arg0 + 0x38)) + 2);
func_80001530(119, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_8000EC54(arg0);
func_80240000_code_80240000(2);
Rand_Range(4);
func_8000EC54(arg0);
func_80001530(arg0, 12, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(120, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(1, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(121, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(2, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(120, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(121, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80002670((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14)) - (*(int *) ((char *) D_801921C8 + 0x14)), (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c)) - (*(int *) ((char *) D_801921C8 + 0x1c)), *(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14));
func_8000EC54(arg0);
func_80169EA8(*(short *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0xa2));
func_80002630(arg0, 12);
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14) = (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14)) + ((*(short *) ((char *) ((((*(unsigned short *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0xa2)) & 0xFFF) * 4) + (char *) (&D_8005BB52)) + 0x0)) >> 7);
func_80240000_code_80240000(*(int *) ((char *) arg0 + 0x38));
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14) = *(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x48);
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x18) = (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x18)) + (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x58));
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
func_80240000_code_80240000(*(int *) ((char *) arg0 + 0x38));
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x18) = *(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x4c);
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c) = (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c)) - ((*(short *) ((char *) ((((*(unsigned short *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0xa2)) & 0xFFF) * 4) + (char *) (&D_8005BB50)) + 0x0)) >> 7);
*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c) = *(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x50);
func_80240000_code_80240000(*(int *) ((char *) arg0 + 0x38));
if (((((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14)) - (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x48))) != 0) | (((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c)) - (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x50))) != 0)) != 0) {
func_8000EBA4(*(int *) ((char *) temp_v0 + 0x1c), 0);
func_8000EBA4(*(int *) ((char *) temp_v0 + 0x1c), 0);
*(int *) ((char *) temp_v0 + 0xc) = 1;
Rand_Range(4);
func_8000EBA4(*(int *) ((char *) temp_v0 + 0x1c), 2);
func_8000EC54(arg0);
func_80001530(arg0, 2, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(118, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(120, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80001530(119, 0, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80002670((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14)) - (*(int *) ((char *) D_801921C8 + 0x14)), (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x1c)) - (*(int *) ((char *) D_801921C8 + 0x1c)), *(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14));
func_8000EC54(arg0, 0x200);
func_8016DB90(arg0, 12);
func_8000EC54(arg0);
func_8000AD60(arg0);
func_8000E880(arg0);
func_80169EA8(*(int *) ((char *) arg0 + 0x38));
}
Rand_Range(20);
Rand_Range(30);
func_80001530(0x118, (*(int *) ((char *) arg0 + 0x38)) + 0x104, (*(int *) ((char *) arg0 + 0x38)) + 20);
func_80009884(*(int *) ((char *) arg0 + 0x38), 1);
func_80009884(*(int *) ((char *) arg0 + 0x38), 2);
func_80009884(*(int *) ((char *) arg0 + 0x38), 0x200);
func_80009884(*(int *) ((char *) arg0 + 0x38), 8);
func_8000A7A0();
func_8000A7A0(*(int *) ((char *) (*(int *) ((char *) arg0 + 0x38)) + 0x14));
func_80163F64(74);
func_8016DB90(0, 0x200, &D_800DD21C);
func_8000EBA4(arg0, 0);
    var_v0 = func_8000E880(arg0);
    if (var_v0 != 0) {
        var_v0 = func_8000AD60(arg0);
    }
    return var_v0;
}
