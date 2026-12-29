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

u32 Rand_Range(u32); /* matched callee */
s32 func_80002630(s32, s32); /* matched callee */
s32 func_8000AD60(void *); /* matched callee */
void func_8000B3E8(void **, void *); /* matched callee */
void func_8000B464(s32, s32, s32); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
s32 func_8000E880(void *); /* matched callee */
void * func_8000E9FC(s32, void *); /* matched callee */
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8000A7A0(void *, s32, s32, s32);       /* extern */
s32 func_80241F7C(s32);                             /* extern */
extern s32 D_8024D668;
extern M2C_UNK D_801921C8;

typedef struct {
  s32 mC;
  char pad_4[0x28];
  s32 m38;
  char pad_30[0x38];
} Rec_func_80211318_temp_v0;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80211318_arg0;

s32 func_80211318(void *arg0) {
    int pad[24];
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_v1;
    void *temp_v0;

    temp_v0 = func_8000B9E8(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v0_2 = func_80241F7C(0);
func_80240000_code_80240000(arg0);
func_80240000_code_80240000(arg0);
func_80240000_code_80240000();
func_8000EC54();
func_8000EBA4();
func_8016DB90();
func_80241FA0_code_80240000(arg0);
        (((Rec_func_80211318_temp_v0 *) temp_v0)->m38) = 1;
        D_8024D668 = temp_v0_2;
        func_8000A7A0(arg0, M2C_FIELD((((Rec_func_80211318_arg0 *) arg0)->m38), s32 *, 0x14), M2C_FIELD((((Rec_func_80211318_arg0 *) arg0)->m38), s32 *, 0x18), M2C_FIELD((((Rec_func_80211318_arg0 *) arg0)->m38), s32 *, 0x1C));
func_8000EC54();
        temp_v1 = (((Rec_func_80211318_temp_v0 *) temp_v0)->mC) - 1;
func_8000EC54(arg0);
        if (temp_v1 < 5U) {
func_8000EC54(arg0);
            return *(&D_801921C8 + (temp_v1 * 4));
        }
    }
    var_v0 = func_8000E880(arg0);
    if (var_v0 != 0) {
        var_v0 = func_8000AD60(arg0);
    }
    return var_v0;
}
