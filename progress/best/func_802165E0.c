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

void func_8000FA28();
void func_80169EA8();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_8000A7A0();
void *func_8000EBA4();
void *func_8000B9E8();
void *func_8000EBA4();
s32 func_801697CC();
extern s32 D_8008A7A8;
extern void *D_801921C8;
extern s32 D_8024D674;
extern s32 D_8024D688;
extern s32 D_8024D694;
extern s32 D_8024D698;
extern s32 D_8024D6A8;
extern char D_8024F408[];

extern char D_8024E8FC[];
extern int cameraActor;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif


static __inline__ s32 func_80165980_inline(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x38);
    temp_a1 = M2C_FIELD(cameraActor, void **, 0x38);
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
    return (temp_a0 * temp_a0) + (temp_v0 * temp_v0);
}

void *func_802165E0(void *arg0) {
    int pad[12];
    s32 sp18;
    s32 sp24;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 temp_v1_2;
    u32 temp_v1;
    void *temp_a0;
    void *var_v0;

    var_v0 = func_8000B9E8(arg0, 0x10000000);
    if (var_v0 != NULL) {
        temp_a2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x38), s32 *, 0x110) * 4;
        temp_a2_2 = temp_a2 + 4;
        sp24 = D_8008A7A8 + temp_a2_2 + M2C_FIELD((temp_a2 + D_8008A7A8), s32 *, 4);
        func_801697CC(&sp18, D_801921C8 + 0x14, temp_a2_2);
        temp_a0 = M2C_FIELD(arg0, s32 **, 0x38);
        temp_v0 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
        temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
        if (((temp_v0 * temp_v0) + (temp_v1_2 * temp_v1_2)) <= 0xFFFFF) {
            D_8024D674 = 1;
        }
        if ((D_8024D694 == 0) && (D_8024D688 == 0)) {
            if ((D_8024D6A8 != 0) && (D_8024D698 == 0)) {
                func_8000A7A0(-0x898, 0x100, 0x19A00, 0x16D, 0x11);
            }
            D_8024D688 = 1;
        }
        temp_v1 = M2C_FIELD(var_v0, u32 *, 0xC);
        if (temp_v1 < 5U) {
            return *(D_8024F408 + (temp_v1 * 4));
        }
*(int *) ((char *) var_v0 + 0xc) = 0;

*(int *) ((char *) var_v0 + 0x14) = 1;
*(int *) ((char *) var_v0 + 0x18) = 240;
getFloorDistance(temp_a0);
func_80169EA8(temp_a0);
        if (var_v0 != NULL) {
getFloorDistance(temp_a0);
    func_80165980_inline(cameraActor);
*(int *) ((char *) var_v0 + 0x18) = (*(int *) ((char *) var_v0 + 0x38)) - 1;
if (((((*(int *) ((char *) (*(int *) ((char *) cameraActor + 0x38)) + 0x14)) - (*(int *) ((char *) temp_a0 + 0x14))) * ((*(int *) ((char *) (*(int *) ((char *) cameraActor + 0x38)) + 0x14)) - (*(int *) ((char *) temp_a0 + 0x14)))) + (((*(int *) ((char *) (*(int *) ((char *) cameraActor + 0x38)) + 0x1c)) - (*(int *) ((char *) temp_a0 + 0x1c))) * ((*(int *) ((char *) (*(int *) ((char *) cameraActor + 0x38)) + 0x1c)) - (*(int *) ((char *) temp_a0 + 0x1c))))) <= 0x8FFFFF) {
*(s32 *) ((u8 *) var_v0 + 0xc) = 0;
*(int *) ((char *) var_v0 + 0x20) = ((*(int *) ((char *) var_v0 + 0x38)) + 1) & 7;
if (((unsigned int) ((*(int *) ((char *) temp_a0 + 0x58)) + 255)) < 0x1FF) {
*(int *) ((char *) temp_a0 + 0x18) = (*(int *) ((char *) temp_a0 + 0x18)) + (*(int *) ((char *) temp_a0 + 0x58));
}
if (D_8024D674 == 0) {
if ((*(int *) ((char *) var_v0 + 0x18)) < 0) {
*(int *) ((char *) var_v0 + 0xc) = 4294967295;
*(int *) ((char *) var_v0 + 0xc) = 4294967295;
func_80001530(*(int *) ((char *) (((*(int *) ((char *) var_v0 + 0x20)) * 4) + (char *) (&D_8024E8FC)) + 0x0), 0, 0);
func_8000EBA4(*(int *) ((char *) var_v0 + 0x20), 1);
func_8000EBA4(*(int *) ((char *) var_v0 + 0x10), 2);
*(int *) ((char *) var_v0 + 0xc) = 0;
            var_v0 = func_8000EBA4(arg0);
}
        }
        /* Duplicate return node #30. Try simplifying control flow for better match */
func_8000FA28(arg0, 40);
getFloorDistance(temp_a0);
if ((*(int *) ((char *) temp_a0 + 0x10c)) >= ((*(int *) ((char *) ((((*(int *) ((char *) temp_a0 + 0x110)) * 4) + D_8008A7A8) + (*(int *) ((char *) (((*(int *) ((char *) temp_a0 + 0x110)) * 4) + D_8008A7A8) + 0x4))) + 0x8)) - 0x200)) {
func_8000AEF8(arg0);
}
}
}
func_8000E880(arg0);
        return var_v0;
    }
func_8000AD60(arg0);
    return var_v0;
}
