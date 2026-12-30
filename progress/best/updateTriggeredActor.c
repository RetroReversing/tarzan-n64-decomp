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
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
M2C_UNK func_801609BC_code_8015C000(void *, u16, u16, u16); /* extern */
extern M2C_UNK D_80086670;

void updateTriggeredActor(void *arg0) {
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x10000004);
        if ((temp_v0 != NULL) && (M2C_FIELD(temp_s0, s32 *, 0x60) != 0)) {
            playSfxAt(0x73, NULL, (unsigned char *)(temp_s0) + 0x14);
            M2C_FIELD(&D_80086670, s32 *, 0x28) = 6;
            M2C_FIELD(&D_80086670, s32 *, 0x2C) = 0x18;
            startPadRumble(0, 2, 0xF);
            startPadRumble(0, 3, -8);
            spawnActor(M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x18), M2C_FIELD(temp_s0, s32 *, 0x1C), 0xF0U, 0x11U);
            func_801609BC_code_8015C000(arg0, M2C_FIELD(temp_v0, u16 *, 0x12), M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16));
            freeActorWithLinkedFlag(arg0);
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
