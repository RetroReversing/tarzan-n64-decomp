#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void steerActorMotion(char *, s32);
void spawnRandomizedSpray(s32, s32, s32, void *);
s32 checkActorHitBoxes(void *);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void spawnEffectBurst(void *, s32);
extern M2C_UNK func_802477E4_code_80240000_F2B90;
extern s32 func_80248414_code_80240000_F2B90;
extern s32 trackPathTable;
extern void *contactActor;
extern M2C_UNK initActorDelays;
extern void *playerNode;

typedef struct {
    s32 f00;
    u8 pad[0x18];
} Sub1C;

/* Per-frame update for a spray-emitting enemy: when it touches the player it records a hit and fires a randomized spray burst, otherwise it plays idle sounds on a random timer; it frees itself when out of bounds. */ void updateContactSprayEnemy(s8 *arg0) {
    s16 temp_a0_2;
    s32 temp_s3;
    s32 var_a0;
    s32 var_s1;
    void *temp_a0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s2 != NULL) {
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x40);
        if (isTouchingPlayer(temp_s2) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
                playSfxAt(0xB1, NULL, NULL);
                M2C_FIELD(arg0, s32 *, 0x50) = 0x28;
            }
            recordHitScore((s32) arg0, 0x1007);
            contactActor = temp_s2;
        }
        if (checkActorHitBoxes(arg0) != 0) {
            playSfxAt(0xB1, NULL, NULL);
            M2C_FIELD(arg0, s32 *, 0x50) = 0x28;
            if (M2C_FIELD(arg0, u16 *, 0x42) & 0x1000) {
                M2C_FIELD(arg0, s16 *, 0x3E) = -1;
                M2C_FIELD(arg0, u16 *, 0x42) &= ~0x1000;
            }
            if (M2C_FIELD(arg0, s16 *, 0x3E) < 0) {
                s32 idx;
                u8 *p;
                spawnEffectBurst(temp_s2, 1);
                var_s1 = 0;
                idx = (M2C_FIELD(temp_s2, s32 *, 0x10C) >= 0x1770) ? 0x15 : 0x14;
                temp_a0 = (M2C_FIELD(playerNode, s32 *, 0x110) * 4) + trackPathTable;
                p = (u8 *)temp_a0 + M2C_FIELD(temp_a0, s32 *, 4);
                temp_s3 = (*(struct { u8 pad[0x40]; Sub1C e[22]; } *)p).e[idx].f00;
                do {
                    temp_a0_2 = M2C_FIELD(((unsigned char *)(((unsigned char *)(&initActorDelays) + 0x34)) + (func_80248414_code_80240000_F2B90 * 2)), s16 *, 0);
                    if (temp_a0_2 != -1) {
                        if (temp_a0_2 != 0) {
                            spawnRandomizedSpray((s32) temp_a0_2, M2C_FIELD(playerNode, s32 *, 0x110), temp_s3, &func_802477E4_code_80240000_F2B90);
                        }
                        func_80248414_code_80240000_F2B90 += 1;
                    }
                    var_s1 += 1;
                } while (var_s1 < 3);
                M2C_FIELD(temp_s2, s32 *, 0x10C) = 0;
                steerActorMotion(arg0, 0);
                M2C_FIELD(arg0, s16 *, 0x3E) = 0x100;
            }
        } else {
            M2C_FIELD(arg0, s16 *, 0x3E) = 0x100;
        }
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
            if (Rand_Range(0x28U) == 0) {
                switch (Rand_Range(5U)) {
                case 1:
                    var_a0 = 0xB3;
                    break;
                case 2:
                    var_a0 = 0xB4;
                    break;
                case 3:
                    var_a0 = 0xB5;
                    break;
                case 4:
                    var_a0 = 0xB6;
                    break;
                default:
                    var_a0 = 0xB7;
                    break;
                }
                playSfxAt(var_a0, NULL, (unsigned char *)(temp_s2) + 0x14);
                M2C_FIELD(arg0, s32 *, 0x50) = 0x28;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x50)--;
        }
        if (M2C_FIELD(temp_s2, s32 *, 0x13C) & 2) {
            M2C_FIELD(temp_s2, s32 *, 0x10C) = 0;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

