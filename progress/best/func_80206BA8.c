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
s32 getFloorDistance(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK func_80242CC8_code_80240000_11C3C0(void *, M2C_UNK); /* extern */
M2C_UNK func_80243E48_code_80240000_11C3C0(void *); /* extern */
extern void *cameraActor;

void func_80206BA8(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_v1)) {                   /* irregular */
        case 0:
            temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            temp_a0 = M2C_FIELD(cameraActor, M2C_UNK **, 0x38);
            temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x14) - M2C_FIELD(temp_a1, s32 *, 0x14);
            temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x1C) - M2C_FIELD(temp_a1, s32 *, 0x1C);
            if ((u32) (((temp_v0_2 * temp_v0_2) + (temp_v1_2 * temp_v1_2)) - 1) <= 0xD070EU) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 1;
                playSfxAt(0x174, NULL, (unsigned char *)(M2C_FIELD(arg0, M2C_UNK **, 0x38)) + 0x14);
                temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
                playSfxAt(0x176, (unsigned char *)(temp_a2) + 0x104, (unsigned char *)(temp_a2) + 0x14);
            }
            break;
        case 1:
            func_80243E48_code_80240000_11C3C0(arg0);
            func_80242CC8_code_80240000_11C3C0(arg0, 0x55);
            temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_a0_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x18) + getFloorDistance(M2C_FIELD(arg0, M2C_UNK **, 0x38)));
            temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0x18) - 0x19C);
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_4, s32 *, 0x18) < 0x12C) {
                M2C_FIELD(temp_v1_4, u16 *, 0xA0) = (u16) (M2C_FIELD(temp_v1_4, u16 *, 0xA0) - 0x40);
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
