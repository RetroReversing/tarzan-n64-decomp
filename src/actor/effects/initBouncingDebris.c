#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range();
s32 func_8000A7A0();
void *spawnComponent();
s32 func_8000E9FC();
s32 func_8000EBA4();
s32 updateBounceComponent();
extern s32 D_800E18A4;
extern char componentTemplate[];

/* Spawns a bouncing debris actor: sets up its motion component with random velocities and a bounce component, then runs one update step. */ void initBouncingDebris(void *actor) {
    s32 temp_a2;
    s32 temp_a3;
    s32 randA;
    s32 randB;
    s32 randC;
    s32 tagged;
    void *motion;
    void *temp_v0_2;
    void *ownerComp;
    void *ownerComp2;
    void *bounce;

    motion = spawnComponent(actor, (void *)0x38, 0x10000000);
    if (motion != NULL) {
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2A30);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xA8) = 0x1F40;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xAC) = 0x1F40;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB0) = 0x1F40;
        M2C_FIELD(motion, s32 *, 0x10) = 0;
        *(Vec3 *)((s8 *)motion + 0x18) = *(Vec3 *)((s8 *)M2C_FIELD(actor, void **, 0x38) + 0x14);
        tagged = func_8000E9FC(actor, componentTemplate);
        M2C_FIELD(motion, s32 *, 0x10) = tagged;
        if (tagged != 0) {
            func_8000EBA4(tagged, 2);
            ownerComp = M2C_FIELD(actor, void **, 0x38);
            func_8000A7A0(M2C_FIELD(ownerComp, s32 *, 0x14), M2C_FIELD(ownerComp, s32 *, 0x18), M2C_FIELD(ownerComp, s32 *, 0x1C), 0x192, 0x11);
            ownerComp2 = M2C_FIELD(actor, void **, 0x38);
            func_8000A7A0(M2C_FIELD(ownerComp2, s32 *, 0x14), M2C_FIELD(ownerComp2, s32 *, 0x18), M2C_FIELD(ownerComp2, s32 *, 0x1C), 0x194, 0x11);
        }
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 0;
        randA = Rand_Range(0x200);
        M2C_FIELD(motion, s32 *, 0x28) = (s32) (randA - Rand_Range(0x200));
        randB = Rand_Range(0x200);
        M2C_FIELD(motion, s32 *, 0x24) = (s32) (randB - Rand_Range(0x200));
        randC = Rand_Range(0x200);
        M2C_FIELD(motion, s32 *, 0x2C) = (s32) (randC - Rand_Range(0x200));
        M2C_FIELD(motion, s32 *, 0x34) = (s32) (Rand_Range(0x40) + 0x20);
        bounce = spawnComponent(actor, 0x60, 0x20000000);
        if (bounce != NULL) {
            M2C_FIELD(bounce, s32 *, 0xC) = 3;
            M2C_FIELD(bounce, s32 *, 0x18) = 0x28;
            M2C_FIELD(bounce, s32 *, 0x2C) = 0;
            M2C_FIELD(bounce, s32 *, 0x10) = 0;
            M2C_FIELD(bounce, s32 *, 0x40) = 0;
            M2C_FIELD(bounce, s32 *, 0x44) = 0;
            M2C_FIELD(bounce, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x18);
        }
        updateBounceComponent(actor);
    }
}

