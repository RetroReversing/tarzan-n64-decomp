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

u32 Rand_Range(u32); /* matched callee */
void * attachActorDataBlock(void *, s32); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s16 D_8005C352;
extern M2C_UNK angleCosTable;
extern s32 assetBlockBase;
extern M2C_UNK updatePatrolEnemyAlt3;

/* Spawns a burst component with six radial particles around the actor, each with randomized velocity and an angle-table offset. */ void spawnRadialParticleBurst(void *actor) {
    void *parentFlag;
    s32 offsetAccum;
    s32 angleFp;
    s32 particleIdx;
    s32 angleAccum;
    s32 stateOffset;
    u32 randVel;
    void *angleEntry;
    void *particleState;
    void *burstComp;
    void *parentActor;
    void *parentData;
    void *rootBlock;
    void *particle;
    void *slotPtr;
    void *slotPtrBase;

    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA2) = 0x400;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x1A;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
    burstComp = spawnComponent(actor, 0x2C4, 0x10000000);
    if (burstComp != NULL) {
        parentActor = M2C_FIELD(actor, M2C_UNK **, 0x34);
        parentFlag = NULL;
        if (parentActor != NULL) {
            parentData = M2C_FIELD(parentActor, M2C_UNK **, 0x10);
            parentFlag = parentData;
            if (M2C_FIELD(parentData, s32 *, 4) == 1) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA2) = 0xC00;
            }
        }
        M2C_FIELD(burstComp, s32 *, 0xC) = 7;
        initTaggedComponent((s32) actor, (unsigned char *)(&updatePatrolEnemyAlt3) + 0x24);
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2055;
        M2C_FIELD(burstComp, s32 *, 0x2BC) = 0;
        M2C_FIELD(burstComp, s32 *, 0x2C0) = 0;
        rootBlock = attachActorDataBlock(actor, 3);
        if (rootBlock != NULL) {
            M2C_FIELD(burstComp, M2C_UNK **, 0x10) = rootBlock;
            M2C_FIELD(rootBlock, s16 *, 0xA6) = 0;
            M2C_FIELD(rootBlock, s32 *, 0xB4) = 1;
        }
        particleIdx = 0;
        offsetAccum = 0;
        angleFp = -0x80;
        stateOffset = 0x4C;
        slotPtr = burstComp;
        angleAccum = 0;
        slotPtrBase = slotPtr;
        do {
            particle = attachActorDataBlock(actor, particleIdx + 4);
            if (particle != NULL) {
                angleEntry = (unsigned char *)(&angleCosTable) + ((angleAccum & 0xFFF) * 4);
                M2C_FIELD(slotPtrBase, M2C_UNK **, 0x34) = particle;
                M2C_FIELD(particle, s16 *, 0xA6) = 0;
                M2C_FIELD(particle, s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x14) + ((s32) (M2C_FIELD(angleEntry, s16 *, 2) * 0x19) >> 9));
                M2C_FIELD(particle, s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18) - 0x600);
                {
                    void *_zptr = M2C_FIELD(actor, M2C_UNK **, 0x38);
                    s32 _sv = M2C_FIELD(angleEntry, s16 *, 0);
                    s32 _dp = assetBlockBase + 0x2E68;
                    s32 _zb = M2C_FIELD(_zptr, s32 *, 0x1C);
                    M2C_FIELD(particle, s32 *, 0x10) = _dp;
                    M2C_FIELD(particle, s16 *, 0xC) = 0x2040;
                    M2C_FIELD(particle, s32 *, 0x1C) = (s32) (_zb + ((s32) (_sv * 0x19) >> 9));
                }
                M2C_FIELD(slotPtr, s32 *, 0x290) = (s32) (Rand_Range(0x80U) + 0x100);
                M2C_FIELD(slotPtr, s32 *, 0x28C) = 0;
                particleState = (unsigned char *)(burstComp) + stateOffset;
                if (M2C_FIELD(parentFlag, s32 *, 4) == 0) {
                    randVel = (u32) ((Rand_Range(4U) + 0x1D) * D_8005C352) >> 0xC;
                } else {
                    randVel = (u32) -(s32) ((u32) ((Rand_Range(4U) + 0x1D) * D_8005C352) >> 0xC);
                }
                M2C_FIELD(particleState, u32 *, 0x40) = randVel;
                M2C_FIELD(particleState, s32 *, 0x44) = (s32) -((((s16) M2C_FIELD(((unsigned char *)(&angleCosTable) + ((angleFp & 0xFFF) * 4)), s16 *, 0) << 16) >> 16) >> 8);
                M2C_FIELD(particleState, s32 *, 0xC) = 5;
                M2C_FIELD(particleState, s32 *, 0x10) = 0;
                M2C_FIELD(particleState, s32 *, 0x2C) = 2;
                M2C_FIELD(particleState, s32 *, 0x18) = offsetAccum;
                M2C_FIELD(particleState, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18);
            }
            offsetAccum += 0xC;
            angleFp += 0x40;
            stateOffset += 0x60;
            slotPtr += 8;
            angleAccum += 0x2AA;
            slotPtrBase += 4;
            particleIdx += 1;
        } while (particleIdx < 6);
    }
}

