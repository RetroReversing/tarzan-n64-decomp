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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
extern Glob1C8 *playerNode;
s32 angleDelta(s32 fromAngle, s32 toAngle);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s16 stepActorTrack(void *actor);
s32 func_80168658_code_8015C000();

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_updatePathSteering_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_updatePathSteering_temp_a1;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
    s32 m20;
    s32 m24;
} Rec_updatePathSteering_temp_v0;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_updatePathSteering_playerNode;
typedef struct {
    char pad0[0xA2];
    s16 mA2;
} Rec_updatePathSteering_temp_a0;

void updatePathSteering(void *arg0) {
    void *temp_a0;
    void *temp_a1;
    void *temp_v0;

    func_80168658_code_8015C000();
    stepActorTrack(arg0);
    temp_v0 = findComponentByTag(arg0, 0x40000000);
    if (temp_v0 != NULL) {
        temp_a1 = (((Rec_updatePathSteering_arg0 *) arg0)->m38);
        (((Rec_updatePathSteering_temp_a1 *) temp_a1)->m14) += (((Rec_updatePathSteering_temp_v0 *) temp_v0)->m20);
        M2C_FIELD((((Rec_updatePathSteering_arg0 *) arg0)->m38), s32 *, 0x1C) = (s32) ((((Rec_updatePathSteering_playerNode *) playerNode)->m1C) + 0x7D0);
        M2C_FIELD((((Rec_updatePathSteering_arg0 *) arg0)->m38), s32 *, 0x18) = (s32) (((Rec_updatePathSteering_temp_v0 *) temp_v0)->m24);
        temp_a0 = (((Rec_updatePathSteering_arg0 *) arg0)->m38);
        (((Rec_updatePathSteering_temp_a0 *) temp_a0)->mA2) = (s16) ((u16) (((Rec_updatePathSteering_temp_a0 *) temp_a0)->mA2) + (angleDelta((s32) M2C_FIELD((((Rec_updatePathSteering_arg0 *) arg0)->m38), s16 *, 0xA2), (-(((Rec_updatePathSteering_temp_v0 *) temp_v0)->m1C) + 0x800) & 0xFFF) >> 2));
    }
}
