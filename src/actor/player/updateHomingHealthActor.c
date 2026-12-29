#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

void freeActorWithLinkedFlag(void *); /* matched callee */
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK spawnActor(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK freeActor(void *);                      /* extern */
s32 isActorOutOfBounds(void *);                          /* extern */
s32 canPlayerCollect(void *);                          /* extern */
s32 isActorNearTarget(void *, u16, s16, M2C_UNK);       /* extern */
s32 updateBouncingActor(void *);                          /* extern */
extern u16 playerMaxHealth;
extern u16 playerHealth;
extern void *playerNode;
extern u16 pickupRange;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80162030_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x82];
    u16 mA2;
} Rec_func_80162030_temp_s0;
typedef struct {
    char pad0[0x142];
    s16 m142;
} Rec_func_80162030_D_801921C8;

/* Homes the actor toward its target (m38) and turns it. On contact it plays a sound, raises player max health (capped at 0x180) and heals by 0x20 up to that max, spawns actor 0x15, and frees itself; otherwise it frees itself when it bounces out or leaves bounds. */ void updateHomingHealthActor(void *actor) {
    u16 newMaxHealth;
    u16 newHealth;
    void *target;

    target = (((Rec_func_80162030_arg0 *) actor)->m38);
    if (target != NULL) {
        (((Rec_func_80162030_temp_s0 *) target)->mA2) = (u16) (((((Rec_func_80162030_temp_s0 *) target)->mA2) + 0x38) & 0xFFF);
        if ((isActorNearTarget(target, pickupRange, (((Rec_func_80162030_D_801921C8 *) playerNode)->m142), 0) != 0) && (canPlayerCollect(actor) != 0)) {
            playSfxAt(0x108, 0, 0);
            newMaxHealth = playerMaxHealth + 0x20;
            playerMaxHealth = newMaxHealth;
            if ((u32) (newMaxHealth & 0xFFFF) >= 0x181U) {
                playerMaxHealth = 0x180;
            }
            newHealth = playerHealth + 0x20;
            playerHealth = newHealth;
            if ((s32) playerMaxHealth < (s16) newHealth) {
                playerHealth = playerMaxHealth;
            }
            spawnActor((((Rec_func_80162030_temp_s0 *) target)->m14), (((Rec_func_80162030_temp_s0 *) target)->m18), (((Rec_func_80162030_temp_s0 *) target)->m1C), 0x15, 0x11);
            freeActorWithLinkedFlag(actor);
            return;
        }
    }
    if ((updateBouncingActor(actor) != 0) || (isActorOutOfBounds(actor) != 0)) {
        freeActor(actor);
    }
}

