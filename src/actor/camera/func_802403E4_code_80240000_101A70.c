#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
extern M2C_UNK D_80246780;
extern void *activeActorList;
extern s32 cameraState;
extern void *playerNode;
/* Per-frame update for an actor that tracks the camera: copies the camera state into its body, refreshes its
 * heading from the entry table, and spawns a follow component. */
void func_802403E4_code_80240000_101A70(void *actor) {
    u16 heading;
    s32 mode;
    s32 angle;
    void *body;
    void *entry;
    void *data;
    void *comp;

    body = M2C_FIELD(actor, M2C_UNK **, 0x38);
    M2C_FIELD(actor, s32 *, 0x28) = (s32) (M2C_FIELD(actor, s32 *, 0x28) ^ 3);
    if (body != NULL) {

        M2C_FIELD(body, s32 *, 0x10) = (s32) cameraState;
*(s16 *) ((u8 *) body + 0xa6) = 1;
        M2C_FIELD(body, s32 *, 0x18) = (s32) (M2C_FIELD(body, s32 *, 0x18) + 6);
        entry = M2C_FIELD(actor, M2C_UNK **, 0x34);
        if (entry != NULL) {
            data = M2C_FIELD(entry, M2C_UNK **, 0x10);
            mode = M2C_FIELD(body, s32 *, 0x108);
            M2C_FIELD(body, u16 *, 0xC) = (u16) M2C_FIELD(((unsigned char *)(&D_80246780) + (M2C_FIELD(data, s32 *, 4) * 2)), u16 *, 0);
            if ((mode == 1) && (M2C_FIELD(playerNode, s32 *, 0x108) == mode)) {
                updateMovingObject(0, 0, body);
                heading = M2C_FIELD(body, u16 *, 0x132) ^ 0x800;
                M2C_FIELD(body, s16 *, 0xA2) = heading;
                angle = heading + M2C_FIELD(data, s32 *, 8);
            }
else {
                angle = M2C_FIELD(data, s32 *, 8);
            }
            M2C_FIELD(body, s16 *, 0xA2) = (s16) angle;
            comp = spawnComponent(actor, 0x18, 0x10000004);
            if (comp != NULL) {
                M2C_FIELD(comp, s16 *, 0xC) = 0;
                M2C_FIELD(comp, s16 *, 0xE) = 0;
                M2C_FIELD(comp, s16 *, 0x10) = 0;
                M2C_FIELD(comp, s16 *, 0x12) = (s16) M2C_FIELD(data, s32 *, 8);
                M2C_FIELD(comp, s16 *, 0x14) = (s16) M2C_FIELD(data, s32 *, 0xC);
                M2C_FIELD(comp, s16 *, 0x16) = (s16) M2C_FIELD(data, s32 *, 0x10);
            }
        }
        addToListHead(&activeActorList, actor);
    }
}

