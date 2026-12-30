#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
extern M2C_UNK cameraStateBlock;
extern s32 assetBlockBase;
extern char D_80166700[];

typedef struct {
    char pad0[0x38];
    void *childActor;
    char pad3C[0x8];
    u16 flags44;
} OwnerActor;

typedef struct {
    char pad0[0xE];
    u16 flags0E;
    s32 assetPtr10;
    char pad14[0x40];
    s32 field54;
    s32 field58;
    char pad5C[0x46];
    s16 speedA2;
    char padA4[0x2];
    s16 fieldA6;
    s32 fieldA8;
    s32 fieldAC;
    s32 fieldB0;
    s32 fieldB4;
    char padB8[0x48];
    void *stateTable100;
} ChildActor;

/* Gives the owner's child actor its default speeds, asset pointer and state table, then frees the owner if its flag bit 0 is set. */
void setupChildActor(void *arg0) {
    void *child;

    child = (((OwnerActor *) arg0)->childActor);
    if (child != NULL) {
        (((ChildActor *) child)->stateTable100) = &cameraStateBlock;
        (((ChildActor *) child)->speedA2) = -0x200;
        (((ChildActor *) child)->fieldB4) = 1;
        (((ChildActor *) child)->fieldA8) = 0xC00;
        (((ChildActor *) child)->fieldAC) = 0xC00;
        (((ChildActor *) child)->fieldB0) = 0xC00;
        (((ChildActor *) child)->fieldA6) = 0;
        (((ChildActor *) child)->field54) = 0xD200;
        (((ChildActor *) child)->field58) = 0xD200;

        (((ChildActor *) child)->assetPtr10) = (s32) (assetBlockBase + 0x6C);
        ((ChildActor *) child)->flags0E |= 0x100;

        initTaggedComponent(arg0, &D_80166700);
    }
    if ((((OwnerActor *) arg0)->flags44) & 1) {
        freeActor(arg0);
    }
}

