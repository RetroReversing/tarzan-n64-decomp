#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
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
M2C_UNK freeActor(void *);                      /* extern */
extern s32 cameraState;
extern void *activeActorList;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} Rec_func_80246870_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
} Rec_func_80246870_temp_a0;

/* Variant of activateCameraLinkedActor with camera record state 0x2008: links the actor to the camera state, adds it to the active list, and frees it when its flag is set. */ void activateCameraLinkedActorAlt(void *actor) {
    void *linkRec;

    linkRec = (((Rec_func_80246870_arg0 *) actor)->m38);
    if (linkRec != NULL) {
        (((Rec_func_80246870_temp_a0 *) linkRec)->mC) = 0x2008;
        (((Rec_func_80246870_temp_a0 *) linkRec)->m10) = (s32) cameraState;
    }
    addToListHead(&activeActorList, actor);
    if ((((Rec_func_80246870_arg0 *) actor)->m44) != 0) {
        freeActor(actor);
    }
}

