#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s8 pad0[0x1C]; s32 unk1C; } OrbitTarget;
typedef struct { s8 pad0[0x30]; s32 phase; s8 pad34[0x10]; s32 phaseStep; } OrbitPhase;
typedef struct { s8 pad0[0x14]; s32 x; s32 y; s32 z; s8 pad20[0x82]; s16 yaw; } OrbitNode;
typedef struct { s8 pad0[0x38]; OrbitNode *node; } OrbitActor;

extern s16 angleSinTable[];
extern s16 angleCosTable[];
s16 stepActorTrack(void *actor);
void *findComponentByTag(void *owner, s32 flagsAndTag);
void func_80168658_code_8015C000(void *actor);
s32 angleDelta(s32 fromAngle, s32 toAngle);

/* Steps the actor, then orbits its node around the target component's offset: the phase advances,
 * the yaw turns toward the offset, and the node moves along the yaw's sine and cosine. */
void updateOrbitActor(OrbitActor *arg0) {
    OrbitTarget *target;
    OrbitPhase *phase;
    s32 pad[4];
    s32 idx;

    stepActorTrack(arg0);
    target = findComponentByTag(arg0, 0x40000000);
    if (target != NULL) {
        func_80168658_code_8015C000(arg0);
        phase = findComponentByTag(arg0, 0x10000000);
        if (phase != NULL) {
            s32 offset = target->unk1C;
            s32 s = (*(s16 *)((s8 *)angleSinTable + ((phase->phase & 0xFFF) * 4)) * 0x100) >> 12;
            phase->phase = (phase->phase + (phase->phaseStep >> 2)) & 0xFFF;
            arg0->node->yaw += angleDelta(arg0->node->yaw, s - offset) >> 3;

            idx = ((arg0->node->yaw + 0x800) & 0xFFF) * 4;
            {
                s32 sx = *(s16 *)((s8 *)angleSinTable + idx) * 8;
                s32 cx = *(s16 *)((s8 *)angleCosTable + idx) * 8;
                arg0->node->x += sx >> 12;
                arg0->node->z += cx >> 12;
            }
        }
    }
}

