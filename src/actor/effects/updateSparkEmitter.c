#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern u32 Rand_Range(u32);
extern void func_80001530();
extern void *func_8000A7A0();
extern s32 func_8000AD60();
extern void *func_8000B9E8();
extern s32 func_8000E880();
extern s32 func_8000EC54();
extern char D_8005BB50[];
extern char D_8005BB52[];

typedef struct {
    char pad0[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
    char pad20[0x40];
    s32 emitting;
} SparkComponent;

typedef struct {
    char pad0[0x38];
    SparkComponent *component;
} SparkActor;

typedef struct {
    char pad0[0x18];
    u32 phase;
    char pad1C[0x1C];
    s32 timer;
    char pad3C[0x4];
    s32 started;
} SparkWork;

/* Spark emitter for an actor: while it is emitting, a timer counts down and spawns two sparks per
 * frame whose positions drift along the sin/cos table. */
void updateSparkEmitter(void *arg0) {
    SparkWork *temp_v0;
    SparkComponent *temp_a2;
    u32 temp_v0_2;
    SparkComponent *temp_a1;
    SparkComponent *temp_a1_2;
    SparkComponent *temp_a1_3;
    SparkComponent *temp_a1_4;
    SparkComponent *temp_a2_2;
    void *temp_v0_3;
    SparkWork *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    SparkWork *temp_v0_7;
    s32 temp_v0_8;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[16];

    temp_v0 = func_8000B9E8(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_a2 = ((SparkActor *)arg0)->component;
        if (temp_a2->emitting != 0) {
            if (temp_v0->started == 0) {
                func_80001530(0x193, 0, &temp_a2->posX);
                temp_v0->started = 1;
                temp_v0->timer = 0x20;
            }
        } else {
            temp_v0->started = 0;
        }
        if (temp_v0->timer != 0) {
            temp_v0_2 = Rand_Range(0x1000U);
            temp_v0->timer -= 1;
            temp_a2_2 = ((SparkActor *)arg0)->component;
            temp_v0_3 = func_8000A7A0(temp_a2_2->posX, temp_a2_2->posY - 0x20, temp_a2_2->posZ, 0x165, 0x11);
            if (temp_v0_3 != NULL) {
                temp_v0_4 = func_8000B9E8(temp_v0_3, 0x10000000);
                if (temp_v0_4 != NULL) {
                    temp_v0_4->phase = temp_v0_2;
                    temp_a1 = ((SparkActor *)temp_v0_3)->component;
                    temp_a1->posX += ((s32) (*(s16 *)(D_8005BB52 + ((temp_v0_2 & 0xFFF) * 4)) * 0x2D) >> 9);
                    temp_a1_2 = ((SparkActor *)temp_v0_3)->component;
                    temp_a1_2->posZ += ((s32) (*(s16 *)(D_8005BB50 + ((temp_v0_4->phase & 0xFFF) * 4)) * 0x2D) >> 9);
                }
            }
            temp_v0_5 = ((SparkActor *)arg0)->component;
            temp_v0_6 = func_8000A7A0(((SparkComponent *)temp_v0_5)->posX, ((SparkComponent *)temp_v0_5)->posY - 0x20, ((SparkComponent *)temp_v0_5)->posZ, 0x165, 0x11);
            if (temp_v0_6 != NULL) {
                temp_v0_7 = func_8000B9E8(temp_v0_6, 0x10000000);
                temp_v0_8 = temp_v0_2 + 0x800;
                if (temp_v0_7 != NULL) {
                    temp_v0_7->phase = temp_v0_8;
                    temp_a1_3 = ((SparkActor *)temp_v0_6)->component;
                    temp_a1_3->posX += ((s32) (*(s16 *)(D_8005BB52 + ((temp_v0_8 & 0xFFF) * 4)) * 0x19) >> 8);
                    temp_a1_4 = ((SparkActor *)temp_v0_6)->component;
                    temp_a1_4->posZ += ((s32) (*(s16 *)(D_8005BB50 + ((temp_v0_7->phase & 0xFFF) * 4)) * 0x19) >> 8);
                }
            }
        }
        func_8000EC54(arg0);
        if (func_8000E880(arg0) != 0) {
            func_8000AD60(arg0);
        }
    }
}
