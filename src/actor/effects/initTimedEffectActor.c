#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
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
extern s32 D_800E18A4;
extern char componentTemplate[];

/* Sets up a timed effect actor: initialises its component timers and random start angle, spawns an effect child, and plays two effects from the component's position. */ void initTimedEffectActor(void *arg0) {
    s32 effectId;
    u32 variant;
    void *effect;
    void *component;
    void *componentAgain;

    effect = spawnComponent(arg0, (void *)0x38, 0x10000000);
    if (effect != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10) = (s32)(D_800E18A4 + 0x2A30);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA2) = Rand_Range(0x1000);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xA8) = 0x1F40;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xAC) = 0x1F40;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xB0) = 0x1F40;
        M2C_FIELD(effect, s32 *, 0x10) = 0;
        *(Vec3 *)((s8 *)effect + 0x18) = *(Vec3 *)((s8 *)M2C_FIELD(arg0, void **, 0x38) + 0x14);
        effectId = func_8000E9FC(arg0, componentTemplate);
        M2C_FIELD(effect, s32 *, 0x10) = effectId;
        if (effectId != 0) {
            variant = Rand_Range(3);
            if (variant == 0) {
                func_8000EBA4(M2C_FIELD(effect, s32 *, 0x10), 0);
            }
            if (variant == 1) {
                func_8000EBA4(M2C_FIELD(effect, s32 *, 0x10), 0);
            }
            if (variant == 2) {
                func_8000EBA4(M2C_FIELD(effect, s32 *, 0x10), 0);
            }
            component = M2C_FIELD(arg0, void **, 0x38);
            func_8000A7A0(M2C_FIELD(component, s32 *, 0x14), M2C_FIELD(component, s32 *, 0x18), M2C_FIELD(component, s32 *, 0x1C), 0x192, 0x11);
            componentAgain = M2C_FIELD(arg0, void **, 0x38);
            func_8000A7A0(M2C_FIELD(componentAgain, s32 *, 0x14), M2C_FIELD(componentAgain, s32 *, 0x18), M2C_FIELD(componentAgain, s32 *, 0x1C), 0x194, 0x11);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA6) = 0;
    }
}

