#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, u8); /* matched callee */
M2C_UNK func_801609BC_code_8015C000(void *, u16, u16, u16); /* extern */
M2C_UNK func_80163F64_code_8015C000(void *);        /* extern */
extern M2C_UNK cameraAngles;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *playerAnchorNode;

/* Per-frame update for a thrown weapon actor, the variant that ends on its break effects instead of respawning; frees the actor when it leaves the play area. */ void updateThrownWeaponActorAlt(void *actor) {
    volatile u64 scratch;
    s16 speed;
    u16 timeLeft;
    u16 flags;
    u16 actorFlags;
    u16 var_v0;
    void *state;
    void *component;

    state = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (state != NULL) {
        component = findComponentByTag(actor, 0x10000004);
        if (component != NULL) {
            speed = M2C_FIELD(component, s16 *, 0xC);
            if (speed > 0) {
                M2C_FIELD(state, s16 *, 0xA0) = (s16) ((s32) (speed * M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(component, u16 *, 0xE) & 0xFFF) * 4)), s16 *, 0)) >> 0xC);
                M2C_FIELD(state, s16 *, 0xA4) = (s16) ((s32) (M2C_FIELD(component, s16 *, 0xC) * M2C_FIELD(((unsigned char *)(&angleCosTable) + ((M2C_FIELD(component, u16 *, 0xE) & 0xFFF) * 4)), s16 *, 0)) >> 0xC);
                M2C_FIELD(component, s16 *, 0xC) = (s16) ((u16) M2C_FIELD(component, s16 *, 0xC) - 4);
                M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) + 0x80);
            }
            flags = M2C_FIELD(actor, u16 *, 0x48);
            if (!(flags & 1)) {
                if (M2C_FIELD(state, s32 *, 0x60) != 0) {
                    M2C_FIELD(component, s16 *, 0xC) = 0x64;
                    var_v0 = M2C_FIELD(actor, u16 *, 0x48) | 1;
                    M2C_FIELD(actor, u16 *, 0x48) = var_v0;
                }
            } else {
                if (M2C_FIELD(state, s32 *, 0x60) == 0) {
                    var_v0 = flags & 0xFFFE;
block_8:
                    M2C_FIELD(actor, u16 *, 0x48) = var_v0;
                }
            }
            actorFlags = M2C_FIELD(actor, u16 *, 0x42);
            if (actorFlags & 0x10) {
                M2C_FIELD(actor, u16 *, 0x42) = (u16) (actorFlags & 0xFFEF);
                timeLeft = M2C_FIELD(component, u16 *, 0x10) - 1;
                M2C_FIELD(component, u16 *, 0x10) = timeLeft;
                if ((timeLeft << 0x10) <= 0) {
                    spawnActor(M2C_FIELD(state, s32 *, 0x14), M2C_FIELD(state, s32 *, 0x18), M2C_FIELD(state, s32 *, 0x1C), 0x155U, 0x11U);
                    playSfxAt(0x73, NULL, (unsigned char *)(state) + 0x14);
                    M2C_FIELD(&cameraAngles, s32 *, 0x28) = 6;
                    M2C_FIELD(&cameraAngles, s32 *, 0x2C) = 0x18;
                    startPadRumble(0, 2, 0xF);
                    startPadRumble(0, 3, 0xF8);
                    func_801609BC_code_8015C000(actor, M2C_FIELD(component, u16 *, 0x12), M2C_FIELD(component, u16 *, 0x14), M2C_FIELD(component, u16 *, 0x16));
                    freeActorWithLinkedFlag(actor);
                    return;
                }
                M2C_FIELD(component, s16 *, 0xC) = 0x64;
                M2C_FIELD(actor, u16 *, 0x48) = (u16) (M2C_FIELD(actor, u16 *, 0x48) | 1);
                playSfxAt(0x6E, NULL, (unsigned char *)(state) + 0x14);
                spawnActor(M2C_FIELD(playerAnchorNode, s32 *, 8), M2C_FIELD(playerAnchorNode, s32 *, 0xC), M2C_FIELD(playerAnchorNode, s32 *, 0x10), 0x14U, 0x11U);
                goto block_13;
            }
        }
block_13:
        func_80163F64_code_8015C000(actor);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

