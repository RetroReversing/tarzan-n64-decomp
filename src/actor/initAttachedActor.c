#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char D_8009ED00[];
extern char D_802485AC[];
extern int D_800E18A4;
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

void func_8000B3E8(void **, void *); /* matched callee */
void func_8000BEA4(void *); /* matched callee */
void * func_8000E9FC(s32, void *); /* matched callee */
/* Initialises an actor and its attached component: sets the actor's flag 0x1000, primes the component's sequence fields, links the component to the actor, then inserts the actor into activeActorList and copies the owner's flags into its state. */ void initAttachedActor(void *actor) {
    void *component;
    void *owner;

    component = M2C_FIELD(actor, char **, 0x38);
    M2C_FIELD(actor, s32 *, 0x28) = (s32) (M2C_FIELD(actor, s32 *, 0x28) | 0x1000);
    if (component != NULL) {
        s32 assetBase = D_800E18A4;
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0x140) = 0;
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBase + 0xF30);
        func_8000BEA4(component);
        func_8000E9FC((s32) actor, (void *)D_802485AC);
        owner = M2C_FIELD(actor, char **, 0x34);
        M2C_FIELD(actor, s16 *, 0x48) = 0;
        M2C_FIELD(actor, u16 *, 0x4A) = 0U;
        M2C_FIELD(actor, s16 *, 0x3E) = 0x200;
        if (owner != NULL) {
            if (M2C_FIELD(M2C_FIELD(owner, char **, 0x10), u16 *, 2) & 0x100) {
                M2C_FIELD(actor, u16 *, 0x4A) = (u16) (M2C_FIELD(actor, u16 *, 0x4A) | 0x80);
            }
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(actor, char **, 0x34), char **, 0x10), u16 *, 2) & 0x200) {
                M2C_FIELD(actor, u16 *, 0x4A) = (u16) (M2C_FIELD(actor, u16 *, 0x4A) | 0x100);
            }
        }
    }
    func_8000B3E8((void **)D_8009ED00, actor);
}
