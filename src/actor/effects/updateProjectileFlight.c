#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern void freeActorWithLinkedFlag(void *);
extern void *findComponentByTag(void *, s32);
extern s16 angleSinTable[];
extern s16 angleCosTable[];

typedef struct {
    char pad0[0xC];
    s32 state;
    char pad10[0x4];
    s32 speed;
    s32 angle;
} ProjectileComp;

typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x10];
    s32 timer;
    char pad34[0x6E];
    s16 rotY;
    char padA4[0x4];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
} ProjectileData;

typedef struct {
    char pad0[0x38];
    ProjectileData *data;
} ProjectileActor;

/* Per-frame update for a projectile: its heading follows the component angle. State 0 ramps the timer up
 * and then starts flight; state 1 moves the actor along the angle, grows its scale, and frees it when the
 * timer runs out. */
void updateProjectileFlight(ProjectileActor *actor) {
    char __repair_stack_padding[8];
    ProjectileComp *comp;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        actor->data->rotY = comp->angle + 0xC00;
        switch (comp->state) {
        case 0:
            actor->data->timer += 0x100;
            if (actor->data->timer >= 0x801) {
                comp->state = 1;
            }
            break;
        case 1:
            actor->data->x += (comp->speed * angleSinTable[(comp->angle & 0xFFF) * 2]) >> 12;
            actor->data->z += (comp->speed * angleCosTable[(comp->angle & 0xFFF) * 2]) >> 12;
            actor->data->scaleX += 0x20;
            actor->data->scaleY += 0x20;
            actor->data->scaleZ += 0x20;
            actor->data->timer -= 0x64;
            if (actor->data->timer < 0) {
                freeActorWithLinkedFlag(actor);
            }
            break;
        }
    }
}

