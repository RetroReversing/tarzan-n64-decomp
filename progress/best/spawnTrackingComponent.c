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

void addToListHead(void **, void *); /* matched callee */
s32 encodeObjectRef(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 findEntryAndTransformOffset(s32, unsigned short, s32); /* matched callee */
void resolveCmdOperand(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern void *cameraFollowList;

void spawnTrackingComponent(void *arg0) {
    s32 temp_v0_4;
    u32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = spawnComponent(arg0, 0x1C, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        temp_v0_2 = findComponentByTag(arg0, 0x200);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
            temp_v0_3 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x20);
            M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x24);
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0x28);
            temp_v0_4 = encodeObjectRef(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18));
            var_v0 = temp_v0_4 - 0x2008;
            if ((u32) (temp_v0_4 - 0x200F) < 2U) {
                resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x200A);
                var_v0 = temp_v0_4 - 0x2008;
            }
            if (var_v0 < 2U) {
                resolveCmdOperand(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 0x2007);
            }
            findEntryAndTransformOffset((s32) M2C_FIELD(temp_v0_2, M2C_UNK **, 0x18), 1U, (s32) ((unsigned char *)(temp_v0) + 0x10));
            addToListHead(&cameraFollowList, arg0);
        }
    }
}
