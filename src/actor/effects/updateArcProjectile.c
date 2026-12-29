#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
/* candidate v1 */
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
void func_8000AEF8(void *); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
M2C_UNK func_80001530(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
s32 checkSegmentPairCollision(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_80168254(void *, s32 *, void *, void *);   /* extern */
M2C_UNK func_8016DB90(void *, M2C_UNK);             /* extern */
s32 func_8024612C(void *);                /* extern */
M2C_UNK func_802466D0();                            /* extern */
M2C_UNK func_802466F8();                            /* extern */
extern s16 D_8005BB50[][2];
extern void *const D_801921C8;

/* Per-frame update for an arcing projectile aimed at the player. Kinds 1 and 2 burst into debris on contact or landing; kind 0 scores a hit when close to the player or another enemy. Frees the actor when finished or out of bounds. */ void updateArcProjectile(void *actor) {
    s32 target[3];
    s32 hitNormal[4];
    s32 hitPoint[2];
    s32 burstAngle;
    s32 burstAngle2;
    s32 dx;
    s32 distXZSq;
    s32 dz;
    s32 temp_lo;
    s32 distSq;
    s32 speed2;
    s32 speed;
    s32 dy;
    s32 burstIdx;
    s32 burstIdx2;
    s16 *angleEntry;
    s16 *angleTable;
    void *posPtr;
    s16 *angleEntry2;
    void *arcComp;
    void *burstActor2;
    void *particle2;
    void *spawnComp;
    void *hitSpawned;
    void *burstActor;
    void *particle;
    void *spawnComp2;
    void *hitSpawned2;
    void *comp;
    void *comp2;
    void *comp3;
    void *comp4;
    void *comp5;

    arcComp = func_8000B9E8(actor, 0x10000000);
    if (arcComp != NULL) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA2) = (s16) M2C_FIELD(arcComp, s32 *, 0x70);
        target[0] = M2C_FIELD(D_801921C8, s32 *, 0x14);
        target[1] = M2C_FIELD(D_801921C8, s32 *, 0x18) - 0x80;
        target[2] = M2C_FIELD(D_801921C8, s32 *, 0x1C);
        if ((u32) (M2C_FIELD(arcComp, s32 *, 0x78) - 1) < 2U) {
            comp = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(comp, u16 *, 0xA0) = (u16) (M2C_FIELD(comp, u16 *, 0xA0) + 0x80);
            if (checkSegmentPairCollision(D_801921C8, 0x200, M2C_FIELD(actor, M2C_UNK **, 0x38), 0x200, hitPoint, hitNormal) != 0) {
                func_80001530(0x2B, 0, 0);
                func_8016DB90(actor, 0x200A);
                spawnComp = M2C_FIELD(actor, M2C_UNK **, 0x38);
                hitSpawned = func_8000A7A0(M2C_FIELD(spawnComp, s32 *, 0x14), M2C_FIELD(spawnComp, s32 *, 0x18), M2C_FIELD(spawnComp, s32 *, 0x1C) - 0x20, 0x15, 0x11);
                if (hitSpawned != NULL) {
                    M2C_FIELD(M2C_FIELD(hitSpawned, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(hitSpawned, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x1770;
                    M2C_FIELD(M2C_FIELD(hitSpawned, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x1770;
                    M2C_FIELD(M2C_FIELD(hitSpawned, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x1770;
                }
                burstIdx = 0;
                angleTable = D_8005BB50[0];
                burstAngle = 0x200;
                for (; burstIdx < 4; burstIdx++, burstAngle += 0x400) {
                    comp2 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                    burstActor = func_8000A7A0(M2C_FIELD(comp2, s32 *, 0x14), M2C_FIELD(comp2, s32 *, 0x18), M2C_FIELD(comp2, s32 *, 0x1C), 0x15F, 0x11);
                    if (burstActor != NULL) {
                        if (M2C_FIELD(arcComp, s32 *, 0x78) == 1) {
                            M2C_FIELD(M2C_FIELD(burstActor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x201C;
                        }
                        if (M2C_FIELD(arcComp, s32 *, 0x78) == 2) {
                            M2C_FIELD(M2C_FIELD(burstActor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x202B;
                        }
                        particle = func_8000B9E8(burstActor, 0x20000000);
                        if (particle != NULL) {
                            speed = Rand_Range(0x1EU) + 0x32;
                            angleEntry = (s16 *)(((burstAngle & 0xFFF) << 2) + (s32)angleTable);
                            M2C_FIELD(particle, s32 *, 0x40) = (s32) ((s32) (speed * angleEntry[1]) >> 0xC);
                            M2C_FIELD(particle, s32 *, 0x44) = (s32) ((s32) (speed * angleEntry[0]) >> 0xC);
                            M2C_FIELD(particle, s16 *, 0x54) = (s16) (0xFFA0 - Rand_Range(0x40U));
                            M2C_FIELD(particle, s16 *, 0x56) = -0x80;
                            M2C_FIELD(particle, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18);
                            M2C_FIELD(M2C_FIELD(burstActor, M2C_UNK **, 0x38), s16 *, 0xA2) = burstAngle;
                            M2C_FIELD(M2C_FIELD(burstActor, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                            M2C_FIELD(particle, s32 *, 0x18) = (s32) (Rand_Range(0x14U) + 0x32);
                            M2C_FIELD(particle, s32 *, 0x10) = 0;
                        }
                    }
                }
                func_8000AEF8(actor);
                return;
            }
        }
        if (M2C_FIELD(arcComp, s32 *, 0x78) == 0) {
            comp3 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            dx = M2C_FIELD(comp3, s32 *, 0x14) - M2C_FIELD(D_801921C8, s32 *, 0x14);
            dz = M2C_FIELD(comp3, s32 *, 0x18) - M2C_FIELD(D_801921C8, s32 *, 0x18);
            dy = M2C_FIELD(comp3, s32 *, 0x1C) - M2C_FIELD(D_801921C8, s32 *, 0x1C);
            dx = dx * dx;
            dz = dz * dz;
            distXZSq = dx + dz;
            distSq = distXZSq + (dy * dy);
            if (func_8024612C(actor) != 0) {
                comp4 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                func_8000A7A0(M2C_FIELD(comp4, s32 *, 0x14), M2C_FIELD(comp4, s32 *, 0x18), M2C_FIELD(comp4, s32 *, 0x1C), 0x14, 0x11);
                func_8000AEF8(actor);
                return;
            }
            if (distSq <= 0xFFFF) {
                func_8016DB90(actor, 0x200A);
                func_8000AEF8(actor);
                return;
            }
        }
        posPtr = M2C_FIELD(actor, M2C_UNK **, 0x38) + 0x5;
        if (func_80168254(posPtr, target, arcComp + 0x10, posPtr) != 0) {
            if ((u32) (M2C_FIELD(arcComp, s32 *, 0x78) - 1) < 2U) {
                func_80001530(0x2B, 0, 0);
                spawnComp2 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                hitSpawned2 = func_8000A7A0(M2C_FIELD(spawnComp2, s32 *, 0x14), M2C_FIELD(spawnComp2, s32 *, 0x18), M2C_FIELD(spawnComp2, s32 *, 0x1C) - 0x20, 0x15, 0x11);
                if (hitSpawned2 != NULL) {
                    M2C_FIELD(M2C_FIELD(hitSpawned2, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(hitSpawned2, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x1770;
                    M2C_FIELD(M2C_FIELD(hitSpawned2, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x1770;
                    M2C_FIELD(M2C_FIELD(hitSpawned2, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x1770;
                }
                burstIdx2 = 0;
                angleTable = D_8005BB50[0];
                burstAngle2 = 0x200;
                for (; burstIdx2 < 4; burstIdx2++, burstAngle2 += 0x400) {
                    comp5 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                    burstActor2 = func_8000A7A0(M2C_FIELD(comp5, s32 *, 0x14), M2C_FIELD(comp5, s32 *, 0x18), M2C_FIELD(comp5, s32 *, 0x1C), 0x15F, 0x11);
                    if (burstActor2 != NULL) {
                        if (M2C_FIELD(arcComp, s32 *, 0x78) == 1) {
                            M2C_FIELD(M2C_FIELD(burstActor2, M2C_UNK **, 0x38), s16 *, 0xC) = 0x201C;
                        }
                        if (M2C_FIELD(arcComp, s32 *, 0x78) == 2) {
                            M2C_FIELD(M2C_FIELD(burstActor2, M2C_UNK **, 0x38), s16 *, 0xC) = 0x202B;
                        }
                        particle2 = func_8000B9E8(burstActor2, 0x20000000);
                        if (particle2 != NULL) {
                            speed2 = Rand_Range(0x1EU) + 0x32;
                            angleEntry2 = (s16 *)(((burstAngle2 & 0xFFF) << 2) + (s32)angleTable);
                            M2C_FIELD(particle2, s32 *, 0x40) = (s32) ((s32) (speed2 * angleEntry2[1]) >> 0xC);
                            M2C_FIELD(particle2, s32 *, 0x44) = (s32) ((s32) (speed2 * angleEntry2[0]) >> 0xC);
                            M2C_FIELD(particle2, s16 *, 0x54) = (s16) (0xFFA0 - Rand_Range(0x40U));
                            M2C_FIELD(particle2, s16 *, 0x56) = -0x80;
                            M2C_FIELD(M2C_FIELD(burstActor2, M2C_UNK **, 0x38), s16 *, 0xA2) = burstAngle2;
                            M2C_FIELD(M2C_FIELD(burstActor2, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                            M2C_FIELD(particle2, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x18);
                            M2C_FIELD(particle2, s32 *, 0x18) = (s32) (Rand_Range(0x14U) + 0x32);
                            M2C_FIELD(particle2, s32 *, 0x10) = 0;
                        }
                    }
                }
            }
            func_8000AEF8(actor);
            return;
        }
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

