#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* Updates the particle emitter on an actor: spawns particles in a ring of angles when the spawn timer runs out, moves live particles under gravity, and calls the actor's cleanup once its vertical offset falls below the cut-off. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    s32 state;
    s32 ang1;
    s32 ang2;
    s32 speed;
    s32 vx;
    s32 vy;
    s32 vy0;
    s32 vz;
    s32 pad[5];
} Entry; /* 0x34 */

typedef struct {
    u16 flags;
    u8 data[0x26];
} Rec; /* 0x28 */

s32 Rand_Range();
s32 freeActorWithLinkedFlag();
void *findComponentByTag();
extern char angleCosTable[];
typedef struct { s16 cos; s16 sin; } SC;

void updateParticleEmitter(void *actor) {
    volatile s32 diff[3];
    int pad[2];
    s32 pool;
    s32 spreadRandB;
    s32 maxCount;
    s32 spreadRandA;
    s32 spreadRange;
    s32 timerLeft;
    s32 nextCount;
    s32 i;
    s32 j;
    char *particle;
    void *emitter;
    Entry *particles;

    emitter = findComponentByTag(actor, 0x10000000);
    if ((emitter != NULL) && (pool = M2C_FIELD(emitter, s32 *, 0x2C), particle = (char *)pool + 0x10, (pool != 0))) {
        diff[0] = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x14) - M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x48);
        diff[1] = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x18) - M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x4C);
        diff[2] = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x1C) - M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x50);
        i = 0;
        j = 0;
        if (M2C_FIELD(emitter, s32 *, 0x14) > 0) {
            particles = (Entry *)((char *)emitter + 0x50);
            do {
            if (particles[j].state == 0) {
                spreadRange = M2C_FIELD(emitter, s32 *, 0x524);
                particles[j].ang1 = i * (0x1000 / M2C_FIELD(emitter, s32 *, 0x10));
                particles[j].ang2 = -Rand_Range(M2C_FIELD(emitter, s32 *, 0x24)) - M2C_FIELD(emitter, s32 *, 0x24);
                particles[j].speed = M2C_FIELD(emitter, s32 *, 0x20) + Rand_Range(M2C_FIELD(emitter, s32 *, 0x28));
                spreadRandA = Rand_Range(spreadRange);
                M2C_FIELD(particle, s32 *, 8) = spreadRandA - Rand_Range(spreadRange);
                spreadRandB = Rand_Range(spreadRange);
                M2C_FIELD(particle, s32 *, 0x10) = spreadRandB - Rand_Range(spreadRange);
                M2C_FIELD(particle, s32 *, 0xC) = -Rand_Range(spreadRange);
                M2C_FIELD(particle, s32 *, 4) = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10);
                *(u16 *)particle = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), u16 *, 0xC);
                if (M2C_FIELD(emitter, s32 *, 0x52C) == 0) {
                    M2C_FIELD(particle, u16 *, 2) = 0x9800U;
                }
                if (M2C_FIELD(emitter, s32 *, 0x52C) == 1) {
                    M2C_FIELD(particle, u16 *, 2) = 0x9C21U;
                    M2C_FIELD(particle, s32 *, 0x24) = 0x1000;
                }
                particles[j].vx = (particles[j].speed * ((SC *)angleCosTable)[particles[j].ang1 & 0xFFF].sin) >> 13;
                particles[j].vz = (particles[j].speed * ((SC *)angleCosTable)[particles[j].ang1 & 0xFFF].cos) >> 13;
                particles[j].vy = (particles[j].speed * ((SC *)angleCosTable)[particles[j].ang2 & 0xFFF].sin) >> 12;
                particles[j].state = 1;
                particles[j].vy0 = particles[j].vy;
            }
            if (particles[j].state == 1) {
                M2C_FIELD(particle, s32 *, 8) -= particles[j].vx;
                M2C_FIELD(particle, s32 *, 0x10) -= particles[j].vz;
                M2C_FIELD(particle, s32 *, 0xC) += particles[j].vy;
                particles[j].vy += 4;
                if (M2C_FIELD(particle, s32 *, 0xC) > M2C_FIELD(emitter, s32 *, 0x34)) {
                    M2C_FIELD(particle, u16 *, 2) &= 0x7FFF;
                    particles[j].state = 8;
                }
            }
                i++;
                j++;
                particle += 0x28;
            } while (i < M2C_FIELD(emitter, s32 *, 0x14));
        }
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xA8) -= M2C_FIELD(emitter, s32 *, 0x38);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xAC) -= M2C_FIELD(emitter, s32 *, 0x38);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB0) -= M2C_FIELD(emitter, s32 *, 0x38);
        if (M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xA8) < M2C_FIELD(emitter, s32 *, 0x3C)) {
            freeActorWithLinkedFlag(actor);
            return;
        }
        if (M2C_FIELD(emitter, s32 *, 0x14) < M2C_FIELD(emitter, s32 *, 0x10)) {
            timerLeft = M2C_FIELD(emitter, s32 *, 0x1C) - 1;
            M2C_FIELD(emitter, s32 *, 0x1C) = timerLeft;
            if (timerLeft == -1) {
                maxCount = M2C_FIELD(emitter, s32 *, 0x10);
                nextCount = M2C_FIELD(emitter, s32 *, 0x14) + M2C_FIELD(emitter, s32 *, 0x40);
                M2C_FIELD(emitter, s32 *, 0x1C) = M2C_FIELD(emitter, s32 *, 0x18);
                M2C_FIELD(emitter, s32 *, 0x14) = nextCount;
                if ((maxCount - 1) < nextCount) {
                    M2C_FIELD(emitter, s32 *, 0x14) = maxCount;
                }
            }
        }
    }
}
