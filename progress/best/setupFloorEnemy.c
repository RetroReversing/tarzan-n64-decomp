/* fitted from the matched look-alike spawnCameraComponent (72% similar) by autopilot */
void getFloorDistance();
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

void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 cameraState;

extern char activeActorList[];
void setupFloorEnemy(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x10, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200B;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 2;
*(int *) ((char *) temp_v0 + 0xc) = 0;
M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
getFloorDistance();
*(int *) ((char *) arg0 + 0x18) = (*(int *) ((char *) arg0 + 0x38)) - 0x19C;
func_80242D90_code_80240000_11C3C0(arg0, 64);

        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v1, u16 *, 0xA0) = (M2C_FIELD(temp_v1, u16 *, 0xA0)) - 64;
addToListHead(&activeActorList, arg0);

    }
}
