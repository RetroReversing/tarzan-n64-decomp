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

s32 freeActor(void *);
void addToListHead(void **, void *);
extern s32 cameraState;
extern void *cameraFollowList;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0xC];
    M2C_UNK *m38;
    char pad3C[0x8];
    u16 m44;
} ActorRec;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x90];
    s16 mA4;
    s16 mA6;
} ComponentRec;

/* Initializes an actor linked to the camera: toggles its mode bits, points its component at the camera state, adds it to the list, and frees it if flagged. */
void initCameraLinkedActor(void *arg0) {
    void *temp_a0;

    temp_a0 = (((ActorRec *) arg0)->m38);
    (((ActorRec *) arg0)->m28) = (s32) ((((ActorRec *) arg0)->m28) ^ 3);
    if (temp_a0 != NULL) {
        (((ComponentRec *) temp_a0)->mC) = 0x2018;
        (((ComponentRec *) temp_a0)->mA6) = 1;
        (((ComponentRec *) temp_a0)->mA4) = -0xFF;
        (((ComponentRec *) temp_a0)->m10) = (s32) cameraState;
    }
    addToListHead(&cameraFollowList, arg0);
    if ((((ActorRec *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

