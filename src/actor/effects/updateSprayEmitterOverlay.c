#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

/* Updates a spray emitter: spawns particles into the pool, moves live ones, frees the actor when the owner's counter at 0xA8 drops below the emitter limit, and otherwise counts down the emission timer. */
void updateSprayEmitterOverlay(void *actor) {
    volatile s32 ownerDelta[3];
    s32 pool;
    s32 spreadRandB;
    s32 maxCount;
    s32 spreadRandA;
    s32 spreadRange;
    s32 timerLeft;
    s32 nextCount;
    s32 particleIndex;
    s32 listIndex;
    char *particleRec;
    void *emitter;
    void *owner;
    Entry *particleList;

    owner = M2C_FIELD(actor, void **, 0x38);
    if ((owner != NULL) && (emitter = findComponentByTag(actor, 0x10000000), emitter != NULL) && (pool = M2C_FIELD(emitter, s32 *, 0x2C), particleRec = (char *)pool + 0x10, (pool != 0))) {
        ownerDelta[0] = M2C_FIELD(owner, s32 *, 0x14) - M2C_FIELD(owner, s32 *, 0x48);
        ownerDelta[1] = M2C_FIELD(owner, s32 *, 0x18) - M2C_FIELD(owner, s32 *, 0x4C);
        ownerDelta[2] = M2C_FIELD(owner, s32 *, 0x1C) - M2C_FIELD(owner, s32 *, 0x50);
        particleIndex = 0;
        listIndex = 0;
        if (M2C_FIELD(emitter, s32 *, 0x14) > particleIndex) {
            particleList = (Entry *)((char *)emitter + 0x50);
            do {
            if (particleList[listIndex].state == 0) {
                spreadRange = M2C_FIELD(emitter, s32 *, 0x524);
                particleList[listIndex].ang1 = particleIndex * (0x1000 / M2C_FIELD(emitter, s32 *, 0x10));
                particleList[listIndex].ang2 = -Rand_Range(M2C_FIELD(emitter, s32 *, 0x24)) - M2C_FIELD(emitter, s32 *, 0x24);
                particleList[listIndex].speed = M2C_FIELD(emitter, s32 *, 0x20) + Rand_Range(M2C_FIELD(emitter, s32 *, 0x28));
                spreadRandA = Rand_Range(spreadRange);
                M2C_FIELD(particleRec, s32 *, 8) = spreadRandA - Rand_Range(spreadRange);
                spreadRandB = Rand_Range(spreadRange);
                M2C_FIELD(particleRec, s32 *, 0x10) = spreadRandB - Rand_Range(spreadRange);
                M2C_FIELD(particleRec, s32 *, 0xC) = -Rand_Range(spreadRange);
                M2C_FIELD(particleRec, s32 *, 4) = M2C_FIELD(owner, s32 *, 0x10);
                *(u16 *)particleRec = M2C_FIELD(owner, u16 *, 0xC);
                if (M2C_FIELD(emitter, s32 *, 0x52C) == 0) {
                    M2C_FIELD(particleRec, u16 *, 2) = 0x9000U;
                }
                if (M2C_FIELD(emitter, s32 *, 0x52C) == 1) {
                    M2C_FIELD(particleRec, u16 *, 2) = 0x9421U;
                    M2C_FIELD(particleRec, s32 *, 0x24) = 0x1000;
                }
                particleList[listIndex].vx = (particleList[listIndex].speed * ((SC *)angleCosTable)[particleList[listIndex].ang1 & 0xFFF].sin) >> 13;
                particleList[listIndex].vz = (particleList[listIndex].speed * ((SC *)angleCosTable)[particleList[listIndex].ang1 & 0xFFF].cos) >> 13;
                particleList[listIndex].vy = (particleList[listIndex].speed * ((SC *)angleCosTable)[particleList[listIndex].ang2 & 0xFFF].sin) >> 12;
                particleList[listIndex].state = 1;
                particleList[listIndex].vy0 = particleList[listIndex].vy;
            }
            if (particleList[listIndex].state == 1) {
                M2C_FIELD(particleRec, s32 *, 8) -= particleList[listIndex].vx;
                M2C_FIELD(particleRec, s32 *, 0x10) -= particleList[listIndex].vz;
                M2C_FIELD(particleRec, s32 *, 0xC) += particleList[listIndex].vy;
                particleList[listIndex].vy += 4;
                if (M2C_FIELD(particleRec, s32 *, 0xC) > M2C_FIELD(emitter, s32 *, 0x34)) {
                    M2C_FIELD(particleRec, u16 *, 2) &= 0x7FFF;
                    particleList[listIndex].state = 8;
                }
            }
                particleIndex++;
                listIndex++;
                particleRec += 0x28;
            } while (particleIndex < M2C_FIELD(emitter, s32 *, 0x14));
        }
        M2C_FIELD(owner, s32 *, 0xA8) -= M2C_FIELD(emitter, s32 *, 0x38);
        M2C_FIELD(owner, s32 *, 0xAC) -= M2C_FIELD(emitter, s32 *, 0x38);
        M2C_FIELD(owner, s32 *, 0xB0) -= M2C_FIELD(emitter, s32 *, 0x38);
        if (M2C_FIELD(owner, s32 *, 0xA8) < M2C_FIELD(emitter, s32 *, 0x3C)) {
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
