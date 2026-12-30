#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
#define FLD(p, T, off) (*(T *)((unsigned char *)(p) + (off)))

void *spawnComponent(void *, s32, s32);
void func_8000BEA4(void *);
s32 func_8000E9FC(void *, void *);
void func_8000EBA4(s32, s32);
void func_8000EC54(void *);
void func_80169EA8(void *);
void func_8000B3E8(void *, void *);
extern char D_8009ED00[];
extern s32 D_800E18A4;
extern void *kind2SpriteActor;
extern char D_8024DCFC[];

/* Sets up an effect actor for the kind-2 sprite: spawns a sub-effect, links it to the actor's
 * component and applies the initial velocity, then adds the actor to the active list. */
void initKind2SpriteEffect(void *actor) {
    void *effect;
    union { void * pointer; s32 value; } __repair_phase_storage;
void *__repair_phase_v1;
    
    s32 velocity;

    FLD(actor, short, 0x3E) = 0x280;
    FLD(FLD(actor, void *, 0x38), short, 0xA6) = 0;
    effect = spawnComponent(actor, 0xC8, 0x10000000);
    if (effect != NULL) {
        FLD(effect, s32, 0x54) = 0;
        __repair_phase_storage.pointer = FLD(actor, void *, 0x38);
        FLD(__repair_phase_storage.pointer, unsigned short, 0xE) = FLD(__repair_phase_storage.pointer, unsigned short, 0xE) | 0x200;
        FLD(FLD(actor, void *, 0x38), s32, 0x10) = D_800E18A4 + 0x2A9C;
        FLD(effect, s32, 0x58) = 5;
        __repair_phase_storage.pointer = FLD(actor, void *, 0x38);
        kind2SpriteActor = actor;
        func_8000BEA4(__repair_phase_storage.pointer);
        FLD(effect, s32, 0xC) = 0xA;
        FLD(effect, s32, 0x5C) = 0;
        __repair_phase_storage.value = func_8000E9FC(actor, D_8024DCFC);
        FLD(effect, s32, 0x10) = __repair_phase_storage.value;
        if (__repair_phase_storage.value != 0) {
            func_8000EBA4(__repair_phase_storage.value, FLD(effect, s32, 0x54));
            func_8000EC54(actor);
        }
        func_80169EA8(FLD(actor, void *, 0x38));
        __repair_phase_v1 = FLD(actor, void *, 0x38);
        velocity = FLD(__repair_phase_v1, s32, 0x58);
        if ((unsigned int) (velocity + 0xFF) < 0x1FF) {
            FLD(__repair_phase_v1, s32, 0x18) += velocity;
        }
    }
    func_8000B3E8(D_8009ED00, actor);
}

