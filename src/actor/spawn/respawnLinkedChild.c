#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct { s32 w[4]; } __repair_words4;
extern Glob1C8 *playerNode;
u32 Rand_Range(u32 range);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 * spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x10];
    s32 m4C;
} Rec_func_801EA250_temp_v0;
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x10];
    s32 m4C;
} Rec_func_801EA250_arg0;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x6];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    char padA6[0x62];
    s32 m108;
    s32 m10C;
    s32 m110;
} Rec_func_801EA250_temp_a3;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x6];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x80];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    char padA6[0x66];
    s32 m10C;
    s32 m110;
} Rec_func_801EA250_temp_a2;
typedef struct {
    char pad0[0x108];
    s32 m108;
} Rec_func_801EA250_playerNode;
typedef struct {
    char pad0[0xD];
    u8 mD;
    char padE[0x2];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_801EA250_temp_v0_2;

typedef struct { s32 w[3]; } __repair_word3_t;
/* Replaces a linked child actor: spawns a fresh one, copies the old child's body state into it, randomizes its effect component, and carries over its extra field. */
void respawnLinkedChild(void *oldChild) {
    s32 *newActor;
    void *newBody;
    void *oldBody;
    void *effectComp;

    newActor = spawnActor(0, 0, 0, 0xF9U, 0x11U);
    if (newActor != NULL) {
        newBody = (((Rec_func_801EA250_temp_v0 *) newActor)->m38);
        if (newBody != NULL) {
            oldBody = (((Rec_func_801EA250_arg0 *) oldChild)->m38);
            if (oldBody != NULL) {
                (((Rec_func_801EA250_temp_a3 *) newBody)->mC) = (u16) (((Rec_func_801EA250_temp_a2 *) oldBody)->mC);
                *(__repair_word3_t *) &(((Rec_func_801EA250_temp_a3 *) newBody)->m14) = *(__repair_word3_t *) &(((Rec_func_801EA250_temp_a2 *) oldBody)->m14);
                (((Rec_func_801EA250_temp_a3 *) newBody)->mA2) = (u16) (((Rec_func_801EA250_temp_a2 *) oldBody)->mA2);
                (((Rec_func_801EA250_temp_a3 *) newBody)->mA0) = (u16) (((Rec_func_801EA250_temp_a2 *) oldBody)->mA0);
                (((Rec_func_801EA250_temp_a3 *) newBody)->mA4) = (u16) (((Rec_func_801EA250_temp_a2 *) oldBody)->mA4);
                (((Rec_func_801EA250_temp_a3 *) newBody)->m110) = (s32) (((Rec_func_801EA250_temp_a2 *) oldBody)->m110);
                (((Rec_func_801EA250_temp_a3 *) newBody)->m10C) = (s32) (((Rec_func_801EA250_temp_a2 *) oldBody)->m10C);
                (((Rec_func_801EA250_temp_a3 *) newBody)->m108) = (s32) (((Rec_func_801EA250_playerNode *) playerNode)->m108);
                effectComp = findComponentByTag(newActor, 0x800);
                if (effectComp != NULL) {
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m10) = (s32) (Rand_Range(0x30U) + 0x10);
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m1C) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m14) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m18) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m20) = (s32) (Rand_Range(0x30U) + 0x10);
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m2C) = 0x80;
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m24) = 0;
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->m28) = (s32) (Rand_Range(4U) + 2);
                    (((Rec_func_801EA250_temp_v0_2 *) effectComp)->mD) = 0xFF;
                }
                (((Rec_func_801EA250_temp_v0 *) newActor)->m4C) = (s32) (((Rec_func_801EA250_arg0 *) oldChild)->m4C);
            }
        }
    }
}

