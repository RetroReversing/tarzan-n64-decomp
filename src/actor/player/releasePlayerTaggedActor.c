#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to endPlayerTagging (matched), with its names changed by decompdecomp */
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

void *findComponentByTag(void *, M2C_UNK);               /* extern */
extern s32 playerMeterTimer;
extern void *playerMeter;
extern void *playerNode;
extern s32 playerTagCooldown;
extern void *playerAnimScript;
extern void *playerTaggedActor;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80238130_code_80232010_D_80192340;
typedef struct {
    char pad0[0x78];
    s16 m78;
    char pad7A[0x92];
    s32 m10C;
    s32 m110;
} Rec_func_80238130_code_80232010_D_801921C8;
typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} Rec_func_80238130_code_80232010_temp_a0;
typedef struct {
    char pad0[0xE];
    s16 mE;
    char pad10[0x4];
    s32 m14;
    char pad18[0x8];
    s32 m20;
} Rec_func_80238130_code_80232010_temp_v0;
typedef struct {
    char pad0[0x1E];
    s16 m1E;
} Rec_func_80238130_code_80232010_D_80192264;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
    char pad18[0x8];
    s32 m20;
    s32 m24;
} Rec_func_80238130_code_80232010_D_80192188;

/* Copies the tagged actor's record into the player node, caps the tag component's timer and clears the player's meter and tag cooldown. */ void releasePlayerTaggedActor(void) {
    s32 newLimit;
    void *taggedRecord;
    void *tagComponent;

    if (playerTaggedActor != NULL) {
        taggedRecord = (((Rec_func_80238130_code_80232010_D_80192340 *) playerTaggedActor)->m38);
        if (taggedRecord != NULL) {
            (((Rec_func_80238130_code_80232010_D_801921C8 *) playerNode)->m110) = (s32) (((Rec_func_80238130_code_80232010_temp_a0 *) taggedRecord)->m110);
            (((Rec_func_80238130_code_80232010_D_801921C8 *) playerNode)->m10C) = (s32) (((Rec_func_80238130_code_80232010_temp_a0 *) taggedRecord)->m10C);
        }
        tagComponent = findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComponent != NULL) {
            newLimit = (s32) (((Rec_func_80238130_code_80232010_temp_v0 *) tagComponent)->m20) >> 3;
            (((Rec_func_80238130_code_80232010_temp_v0 *) tagComponent)->mE) = 2;
            if (newLimit < (((Rec_func_80238130_code_80232010_temp_v0 *) tagComponent)->m14)) {
                (((Rec_func_80238130_code_80232010_temp_v0 *) tagComponent)->m14) = newLimit;
            }
        }
    }
    playerMeterTimer = 0;
    playerTagCooldown = 0xA;
    (((Rec_func_80238130_code_80232010_D_801921C8 *) playerNode)->m78) = 0;
    (((Rec_func_80238130_code_80232010_D_80192264 *) playerAnimScript)->m1E) = 0;
    (((Rec_func_80238130_code_80232010_D_80192188 *) playerMeter)->m10) = 0;
    (((Rec_func_80238130_code_80232010_D_80192188 *) playerMeter)->m14) = 0;
    (((Rec_func_80238130_code_80232010_D_80192188 *) playerMeter)->m20) = 0;
    (((Rec_func_80238130_code_80232010_D_80192188 *) playerMeter)->m24) = 0;
}

