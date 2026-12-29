#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 playSfxAt();
s32 spawnActor();
void *findComponentByTag();
s32 snapToFloor();
s32 updateBounceMotion();

/* Runs one frame of a bouncing actor: moves its bounce phase, plays a bounce sound on each landing, and when its life counter runs out spawns the end effect and returns 1. */ s32 updateBouncingActor(void *actor) {
    s32 sfxId;
    s16 bounceStep;
    u16 phaseA;
    u16 phaseB;
    u16 lifeLeft;
    s32 bounceCount;
    void *body;
    void *bounceComp;

    body = M2C_FIELD(actor, void **, 0x38);
    if (body != NULL) {
        bounceComp = findComponentByTag(actor, 0x40000063);
        if (bounceComp != NULL) {
            if (M2C_FIELD(bounceComp, u8 *, 0x1E) & 0x80) {
                bounceStep = M2C_FIELD(bounceComp, s16 *, 0x12);
                if (bounceStep < 0) {
                    phaseA = M2C_FIELD(bounceComp, u16 *, 0x10) + bounceStep;
                    M2C_FIELD(bounceComp, u16 *, 0x10) = phaseA;
                    if ((s16) phaseA <= 0) {
                        M2C_FIELD(bounceComp, u16 *, 0x10) = 0;
                        M2C_FIELD(bounceComp, s16 *, 0x12) = (s16) (~(u16) M2C_FIELD(bounceComp, s16 *, 0x12) + 1);
                    }
                    M2C_FIELD(body, s32 *, 0x18) -= (s16) M2C_FIELD(bounceComp, u16 *, 0x10);
                    updateBounceMotion(body, bounceComp);
                } else {
                    phaseB = M2C_FIELD(bounceComp, u16 *, 0x10) + bounceStep;
                    M2C_FIELD(bounceComp, u16 *, 0x10) = phaseB;
                    M2C_FIELD(body, s32 *, 0x18) += (s16) phaseB;
                    updateBounceMotion(body, bounceComp);
                    if (snapToFloor(body) != 0) {
                        M2C_FIELD(bounceComp, u16 *, 0x10) = (u16) ((s32) (M2C_FIELD(bounceComp, u16 *, 0x10) << 0x10) >> 0x11);
                        M2C_FIELD(bounceComp, s16 *, 0x12) = (s16) (~(u16) M2C_FIELD(bounceComp, s16 *, 0x12) + 1);
                        if ((s16) M2C_FIELD(bounceComp, u16 *, 0x10) < 8) {
                            M2C_FIELD(bounceComp, u8 *, 0x1E) &= 0x7F;
                        }
                        M2C_FIELD(bounceComp, u8 *, 0x1E) |= 0x40;
                        M2C_FIELD(bounceComp, u16 *, 0xC) = (u16) ((s32) (M2C_FIELD(bounceComp, u16 *, 0xC) << 0x10) >> 0x11);
                        bounceCount = M2C_FIELD(bounceComp, u8 *, 0x1F);
                        M2C_FIELD(bounceComp, u16 *, 0x14) = (u16) ((s32) (M2C_FIELD(bounceComp, u16 *, 0x14) << 0x10) >> 0x11);
                        if (bounceCount != 0) {
                            if (bounceCount != 2) {
                                sfxId = 0x105;
                                if (bounceCount == 3) {
                                    sfxId = 0x103;
                                }
                            } else {
                                sfxId = 0x104;
                            }
                            playSfxAt(sfxId, 0, (u8 *) body + 0x14);
                            M2C_FIELD(bounceComp, u8 *, 0x1F) -= 1;
                        }
                    }
                }
            }
            lifeLeft = M2C_FIELD(bounceComp, u16 *, 0x1C) - 1;
            M2C_FIELD(bounceComp, u16 *, 0x1C) = lifeLeft;
            if ((s16) lifeLeft < 0) {
                spawnActor(M2C_FIELD(body, s32 *, 0x14), M2C_FIELD(body, s32 *, 0x18), M2C_FIELD(body, s32 *, 0x1C), 0x14, 0x11);
                return 1;
            }
        }
    }
    return 0;
}

