#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

void addToListHead(void **, void *); /* matched callee */
M2C_UNK freeActor(void *);                      /* extern */
extern s32 cameraState;
extern void *activeActorList;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x4];
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_80246B34_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80246B34_temp_v0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0xA0];
    s32 mB4;
} Rec_func_80246B34_temp_a0;

/* Copies a value from the actor's link into m50, sets up its component for camera use, clears m4A, adds the actor to the active list, and frees it if flag m44 is set. */
void queueActorActivation(void *actor) {
    void *link;
    void *component;

    link = (((Rec_func_80246B34_arg0 *) actor)->m34);
    if (link != NULL) {
        (((Rec_func_80246B34_arg0 *) actor)->m50) = (s32) M2C_FIELD((((Rec_func_80246B34_temp_v0 *) link)->m10), s32 *, 4);
    }
    component = (((Rec_func_80246B34_arg0 *) actor)->m38);
    if (component != NULL) {
        (((Rec_func_80246B34_temp_a0 *) component)->mC) = 0x2009;
        (((Rec_func_80246B34_temp_a0 *) component)->mB4) = 1;
        (((Rec_func_80246B34_temp_a0 *) component)->m10) = (s32) cameraState;
    }
    (((Rec_func_80246B34_arg0 *) actor)->m4A) = 0;
    addToListHead(&activeActorList, actor);
    if ((((Rec_func_80246B34_arg0 *) actor)->m44) != 0) {
        freeActor(actor);
    }
}
