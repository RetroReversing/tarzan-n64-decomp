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
void attachToOwner(void *); /* matched callee */
M2C_UNK initTaggedComponent(void *, M2C_UNK *);           /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK D_8024914C;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    void *m34;
    void *m38;
    char pad3C[0xC];
    s16 m48;
    u16 m4A;
} Rec_func_80243C64_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_func_80243C64_temp_a0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80243C64_temp_v0;

/* Sets up an actor: flags it, initialises its child object if present, attaches its tagged component, copies flag bits from the linked object, and adds it to the active actor list. */ void initTaggedActor(void *actor) {
    void *child;
    void *linkedObj;

    child = (((Rec_func_80243C64_arg0 *) actor)->m38);
    (((Rec_func_80243C64_arg0 *) actor)->m28) = (s32) ((((Rec_func_80243C64_arg0 *) actor)->m28) | 0x1000);
    if (child != NULL) {
        (((Rec_func_80243C64_temp_a0 *) child)->mA6) = 1;
        (((Rec_func_80243C64_temp_a0 *) child)->m140) = 0x100;
        (((Rec_func_80243C64_temp_a0 *) child)->m10) = (s32) (assetBlockBase + 0x1368);
        attachToOwner(child);
        initTaggedComponent(actor, &D_8024914C);
        linkedObj = (((Rec_func_80243C64_arg0 *) actor)->m34);
        (((Rec_func_80243C64_arg0 *) actor)->m48) = 0;
        (((Rec_func_80243C64_arg0 *) actor)->m4A) = 0U;
        if (linkedObj != NULL) {
            if (M2C_FIELD((((Rec_func_80243C64_temp_v0 *) linkedObj)->m10), u16 *, 2) & 0x100) {
                (((Rec_func_80243C64_arg0 *) actor)->m4A) = 0x80U;
            }
            if (M2C_FIELD(M2C_FIELD((((Rec_func_80243C64_arg0 *) actor)->m34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                (((Rec_func_80243C64_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80243C64_arg0 *) actor)->m4A) | 0x100);
            }
            if (M2C_FIELD(M2C_FIELD((((Rec_func_80243C64_arg0 *) actor)->m34), M2C_UNK **, 0x10), u16 *, 2) & 0x400) {
                (((Rec_func_80243C64_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80243C64_arg0 *) actor)->m4A) | 0x200);
            }
            if (M2C_FIELD(M2C_FIELD((((Rec_func_80243C64_arg0 *) actor)->m34), M2C_UNK **, 0x10), u16 *, 2) & 0x800) {
                (((Rec_func_80243C64_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80243C64_arg0 *) actor)->m4A) | 0x400);
            }
        }
    }
    addToListHead(&activeActorList, actor);
}

