/* its saved C fitted to the target by autopilot */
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

typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    struct Obj *mC;
    struct Obj *m10;
    u8 pad14[6];
    u16 m1A;
    u8 pad1C[0xC];
    s32 m28;
    void (*m2C)(struct Obj *);
    u8 pad30[4];
    struct Obj *m34;
    struct Obj *m38;
    u8 pad3C[6];
    u16 m42;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *m60;
    s32 m64;
    s32 m68;
} Node;
extern s8 D_800DD251;
extern s32 assetBlockBase;
extern s32 D_801921C8;
void func_8000AEF8(void *arg0);
void func_8000B3E8(void **arg0, void *arg1);
void func_8000B464(s32 arg0, s32 arg1, s32 arg2);
void * func_8000B9E8(void *arg0, s32 arg1);
s32 func_8000E880(void *arg0);
void * func_8000E9FC(s32 arg0, void *arg1);
void updateMirroredComponent(void *arg0, s32 arg1);
void steerActorMotion(char *arg0, s32 arg1);
void func_8015C864(void *arg0);
void func_80166568(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void faceActorAlongPath(s32 arg0, void *arg1);
void advancePathFollower(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 countActorsWithId(void *arg0, s32 arg1);
u32 isTargetBehindActor(void *arg0, void *arg1);
void setEnemyVariant(s32 arg0, void *arg1, s32 arg2);
void freeEntryById(s32 arg0);
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s16 func_8000EC54(u8 *);                            /* extern */
s32 func_80244A54();                            /* extern */
extern M2C_UNK func_80247728_code_80240000;

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range(s32);                             /* extern */
M2C_UNK actorUpdateTransform(void *);                      /* extern */
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
M2C_UNK updateMirroredAndMoveActor(void *, void *);              /* extern */

static __inline__ void func_80243AF8_inline(void *arg0) {
    s32 temp_v0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s3 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_s3 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
        if (temp_v0 < 0) {
            temp_v0_2 = func_8000A7A0(M2C_FIELD(temp_s3, s32 *, 0x14), M2C_FIELD(temp_s3, s32 *, 0x18), M2C_FIELD(temp_s3, s32 *, 0x1C), 0x61, 0x11);
            if (temp_v0_2 != NULL) {
                temp_v1 = M2C_FIELD(temp_v0_2, u16 *, 0x4A);
                M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (temp_v1 | 0x480);
                temp_v0_3 = M2C_FIELD(arg0, void **, 0x34);
                if (temp_v0_3 != NULL) {
                    if (M2C_FIELD(M2C_FIELD(temp_v0_3, void **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (temp_v1 | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x4A) | 0x800);
                    }
                }
                temp_s0 = M2C_FIELD(temp_v0_2, void **, 0x38);
                if (temp_s0 != NULL) {
                    M2C_FIELD(temp_s0, s32 *, 0x108) = 1;
                    M2C_FIELD(temp_s0, s32 *, 0x110) = (s32) M2C_FIELD(temp_s3, s32 *, 0x110);
                    M2C_FIELD(temp_s0, s32 *, 0x10C) = (s32) M2C_FIELD(temp_s3, s32 *, 0x10C);
                    temp_v0_4 = M2C_FIELD(arg0, void **, 0x34);
                    if ((temp_v0_4 != NULL) && (M2C_FIELD(M2C_FIELD(temp_v0_4, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(temp_s0);
                    updateMirroredAndMoveActor(temp_v0_2, temp_s0);
                } else {
                    func_8000AD60(temp_v0_2);
                }
            }
*(int *) ((char *) arg0 + 0x4c) = (s32) (M2C_FIELD(arg0, u16 *, 0x4A) + Rand_Range(M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C)));
        }
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}

extern int D_8008A7A8;
extern int D_8009ED00;
extern int enemyList;
s32 func_801BD270(u8 *arg0) {
    s32 unset_v0;
    s16 temp_s3;
    s32 var_v0;
    u16 temp_v1;
    u8 *temp_s2;

    temp_s2 = M2C_FIELD(arg0, u8 **, 0x38);
    if ((temp_s2 != NULL) && (func_8000B9E8(arg0, 0x400) != NULL)) {
        temp_s3 = func_8000EC54(arg0);
        if (M2C_FIELD(arg0, u16 *, 0x4A) & 1) {
            advancePathFollower(arg0, temp_s2, 8, 8);
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) unset_v0;
        }
        if (temp_s3 != 0x105) {
            if (temp_s3 < 0x106) {
if (((short) temp_s3) != 4) {
                if (temp_s3 != 4) {
                    return func_80244A54();
                }
                return func_80244A54();
            }
            if (temp_s3 != 0x4) {
                return func_80244A54(arg0);
            }
 else {
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFC;
}
}
            M2C_FIELD(temp_s2, u8 *, 0x75) = (u8) ~M2C_FIELD(temp_s2, u8 *, 0x75);
            advancePathFollower(arg0, temp_s2, 0, 0x40);
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x48);
            if (temp_v1 < 8U) {
                return *(M2C_UNK *)((s8 *)&func_80247728_code_80240000 + 0x220 + (temp_v1 * 4));
            }
 else {
func_8000EBA4(arg0, 0);
*(short *) ((char *) arg0 + 0x48) = 1;
func_8000EBA4(20, 0);
*(int *) ((char *) arg0 + 0x4c) = (*(int *) ((char *) arg0 + 0x4c)) - 1;
func_8000EBA4(arg0, 0);
if (((unsigned int) (((short) temp_s3) - 2)) < 2) {
Rand_Range(7);
}
func_8000EBA4(arg0, 7);
*(short *) ((char *) arg0 + 0x48) = 7;
*(short *) ((char *) arg0 + 0x48) = 7;
Rand_Range(arg0);
func_8000EBA4(arg0, 1);
func_8000EBA4(arg0, 4);
if ((*(int *) ((char *) arg0 + 0x50)) < (((*(int *) ((char *) ((((*(int *) ((char *) temp_s2 + 0x110)) * 4) + D_8008A7A8) + (*(int *) ((char *) (((*(int *) ((char *) temp_s2 + 0x110)) * 4) + D_8008A7A8) + 0x4))) + 0x8)) + (((u8) (*(int *) ((char *) ((((*(int *) ((char *) temp_s2 + 0x110)) * 4) + D_8008A7A8) + (*(int *) ((char *) (((*(int *) ((char *) temp_s2 + 0x110)) * 4) + D_8008A7A8) + 0x4))) + 0x8))) >> 31)) >> 1)) {
*(short *) ((char *) arg0 + 0x48) = 4;
*(short *) ((char *) arg0 + 0x48) = 0;
}
}
            goto block_44;
        }
        return func_80244A54();
    }
block_44:
    var_v0 = func_8000AD60(arg0);
func_8000AD60(arg0);
*(short *) ((char *) arg0 + 0x48) = 3;
func_8000AD60(7);
*(s32 *) ((char *) arg0 + 0x4C) = 1;

*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) | 1;
func_8000EBA4(arg0, 7);
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) | 1;
if (((unsigned int) (((short) temp_s3) - 2)) < 2) {
*(int *) ((char *) arg0 + 0x4c) = (*(int *) ((char *) arg0 + 0x4c)) - 1;
if (((*(int *) ((char *) arg0 + 0x4c)) - 1) <= 0) {
func_8000E880(arg0);
*(short *) ((char *) arg0 + 0x48) = 0;
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFC;
*(short *) ((char *) arg0 + 0x48) = 0;
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFC;
func_8000EBA4(arg0);
func_8000AD60(arg0);
*(short *) ((char *) arg0 + 0x48) = 5;
*(short *) ((char *) arg0 + 0x4a) = (*(unsigned short *) ((char *) arg0 + 0x4a)) & 0xFFFC;
}
}
func_8000E880(arg0);
*(short *) ((char *) arg0 + 0x48) = 7;
func_8000EBA4(arg0, 8);
func_8000AD60(arg0);
*(short *) ((char *) arg0 + 0x48) = 13;
func_8000E880(arg0);
func_8000AD60(arg0);
countActorsWithId(D_8009ED00, 97);
countActorsWithId(enemyList, 100);
freeEntryById(enemyList);
freeEntryById(enemyList);
freeEntryById(0x64);
freeEntryById(enemyList);
freeEntryById(enemyList);
freeEntryById(0x64);
freeEntryById(0x1015);
deactivateEntryById(enemyList);
deactivateEntryById(0x1015);
    func_80243AF8_inline(arg0);
    return var_v0;
}
