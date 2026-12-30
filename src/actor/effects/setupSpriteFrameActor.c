#include "common.h"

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
extern s32 assetBlockBase;

/* Sets up a sprite-frame actor: marks its body, spawns a 0x500-byte component, and picks the body's sprite
 * frame from the entry's type (0..9). Stores the component's frame fields. */
void setupSpriteFrameActor(void *actor) {
    s16 var_v0;
    u32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 3;
    temp_v0 = spawnComponent(actor, 0x500, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
        temp_v0_2 = M2C_FIELD(actor, M2C_UNK **, 0x34);
        if (temp_v0_2 != NULL) {
            temp_v1 = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x10), u32 *, 4);
            switch (temp_v1) {
case 0:

                var_v0 = 0x203E;
block_14:
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = var_v0;
                break;
            case 1:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203E;
break;
case 2:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203E;
break;
case 3:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203E;
break;
case 4:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203E;
break;
case 5:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x2039;
break;
case 6:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203A;
break;
case 7:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203B;
break;
case 8:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203C;
break;
case 9:

*(short *) ((char *) (*(int *) ((char *) actor + 0x38)) + 0xc) = 0x203D;
break;
}
        }
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x60;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 7;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0x18;
        M2C_FIELD(temp_v0, s32 *, 0x14) = 6;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
    }
}
