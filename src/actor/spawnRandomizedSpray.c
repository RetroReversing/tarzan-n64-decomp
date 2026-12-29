#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

u32 Rand_Range(u32);
void actorUpdateTransform(void *);
void *spawnComponent(void *, s32, s32);
s32 getSignedPlayerDistance(void *);
void *spawnActor(s32, s32, s32, u16, s32);
s32 freeActor(void *);
extern s32 D_80192168;

/* Spawns a spray actor at the emitter's position and gives its spark component a randomized velocity, lifetime and offset; frees the actor if it is marked for removal. */ void spawnRandomizedSpray(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s16 s0;
    s32 s4;
    s16 var_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    u32 rndOffset;
    void *sprayData;
    void *spark;
    void *sprayActor;

    if ((D_80192168 != 0) & (arg0 == 5)) {
        return;
    }
    sprayActor = spawnActor(0, 0, 0, arg0 & 0xFFFF, 0x11);
    if (sprayActor != NULL) {
        sprayData = M2C_FIELD(sprayActor, s32 **, 0x38);
        if (sprayData != NULL) {
            M2C_FIELD(sprayData, s32 *, 0x108) = 1;
            M2C_FIELD(sprayData, s32 *, 0x110) = arg1;
            M2C_FIELD(sprayData, s32 *, 0x10C) = arg2;
            actorUpdateTransform(sprayData);
            M2C_FIELD(sprayData, s32 *, 0x14) += M2C_FIELD(sprayData, s32 *, 0x54);
            M2C_FIELD(sprayData, s32 *, 0x18) += M2C_FIELD(sprayData, s32 *, 0x58);
            M2C_FIELD(sprayData, s32 *, 0x1C) += M2C_FIELD(sprayData, s32 *, 0x5C);
            M2C_FIELD(sprayData, s32 *, 0x18) += M2C_FIELD(arg3, s32 *, 0x18);
            spark = spawnComponent(sprayActor, 0x20, 0x40000063);
            if (spark != NULL) {
                rndOffset = Rand_Range(M2C_FIELD(arg3, s32 *, 0xC) - M2C_FIELD(arg3, s32 *, 8));
                M2C_FIELD(spark, s16 *, 0x10) = (s16)(M2C_FIELD(arg3, s32 *, 8) + rndOffset);
                M2C_FIELD(spark, s16 *, 0x12) = -8;
                s4 = Rand_Range((u32)(s16)(M2C_FIELD(arg3, s32 *, 4) - M2C_FIELD(arg3, s32 *, 0)));
                s0 = s4;
                if ((s16)getSignedPlayerDistance((u8 *)sprayData + 0x14) >= 0) {
                    s0 = ~s4 + 1;
                }
                if ((s16)s0 < 0) {
                    s0 -= M2C_FIELD(arg3, s32 *, 0);
                } else {
                    s0 += M2C_FIELD(arg3, s32 *, 0);
                }
                M2C_FIELD(spark, s16 *, 0xC) = s0;
                temp_s0 = M2C_FIELD(arg3, s32 *, 0x14) - M2C_FIELD(arg3, s32 *, 0x10);
                temp_s0_2 = temp_s0 - Rand_Range((u32)((s32)(temp_s0 << 0x10) >> 0xF));
                if ((s16)temp_s0_2 < 0) {
                    var_v0 = temp_s0_2 - M2C_FIELD(arg3, s32 *, 0x10);
                } else {
                    var_v0 = temp_s0_2 + M2C_FIELD(arg3, s32 *, 0x10);
                }
                M2C_FIELD(spark, s16 *, 0x14) = var_v0;
                M2C_FIELD(spark, u8 *, 0x1E) = 0x85;
                M2C_FIELD(spark, s16 *, 0x1C) = 0x64;
                M2C_FIELD(spark, s16 *, 0xE) = 0;
                M2C_FIELD(spark, s16 *, 0x16) = 0;
                M2C_FIELD(spark, s16 *, 0x18) = 0;
                M2C_FIELD(spark, s16 *, 0x1A) = 0;
                M2C_FIELD(spark, s8 *, 0x1F) = 3;
            }
        }
    }
    if (M2C_FIELD(sprayActor, u16 *, 0x44) != 0) {
        freeActor(sprayActor);
    }
}

