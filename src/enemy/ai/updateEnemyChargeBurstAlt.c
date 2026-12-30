#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
} Rec_D_80086670;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Rec_item1;
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[2];
    s32 unk10;
} Rec_item2;
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[2];
    s32 unk10;
    u8 pad14[0x8C];
    s16 unkA0;
    s16 unkA2;
} Rec_item3;
typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x38];
    s32 unk6C;
    u8 pad70[0x38];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Rec_item4;
typedef struct {
    u8 pad0[0x38];
    s32 *unk38;
} Rec_D_8024594C;
typedef struct {
    u8 pad0[0x38];
    s32 *unk38;
} Rec_arg0;
typedef struct {
    u8 pad0[0x38];
    s32 *unk38;
} Rec_cameraActor;
typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
} Rec_playerMeter;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
} Rec_temp_a0;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
} Rec_temp_a0_2;
typedef struct {
    s16 unk0;
    s16 unk2;
} Rec_temp_a0_3;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
} Rec_temp_a1;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
} Rec_temp_a1_2;
typedef struct {
    u8 pad0[0x14];
    u8 unk14[240];
} Rec_temp_a2;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Rec_temp_v0;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Rec_temp_v0_10;
typedef struct {
    s32 unk0;
    u8 pad4[0x34];
    s32 *unk38;
} Rec_temp_v0_11;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x4EC];
    s32 unk524;
} Rec_temp_v0_12;
typedef struct {
    u8 pad0[0x38];
    s32 *unk38;
} Rec_temp_v0_5;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[8];
    s32 unk24;
    u8 pad28[0x18];
    s32 unk40;
    s32 unk44;
    u8 pad48[0xC];
    s16 unk54;
    s16 unk56;
} Rec_temp_v0_6;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Rec_temp_v0_8;
typedef struct {
    u8 pad0[0x38];
    s32 *unk38;
} Rec_temp_v0_9;
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
} Rec_temp_v1_4;
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
} Rec_temp_v1_5;
extern Rec_D_80086670 cameraAngles;
extern u8 angleCosTable[][4];
extern Rec_D_8024594C *D_8024594C;
extern Rec_cameraActor *cameraActor;
extern Rec_playerMeter *playerMeter;
extern s32 assetBlockBase;
extern s32 cameraState;
extern s32 playerNode;

/* Charge-and-burst enemy: when the player or camera is close it fires a burst of sparks and sound, then frees itself once it is out of bounds. */ void updateEnemyChargeBurstAlt(Rec_arg0 *arg0) {
    Rec_temp_v0_11 *temp_v0_11;
    Rec_temp_v0_5 *temp_v0_5;
    Rec_temp_v0_9 *temp_v0_9;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s5;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_v0_4;
    Rec_temp_a2 *temp_a2;
    Rec_temp_v0 *temp_v0;
    Rec_temp_v0_12 *temp_v0_12;
    Rec_temp_v0_6 *temp_v0_6;

    temp_v0 = (Rec_temp_v0 *) findComponentByTag((void *) arg0, 0x10000000);
    if ((void *) temp_v0 != NULL) {
        switch ((temp_v0->unkC)) {
        case 0:
            if ((void *) D_8024594C != NULL) {
                if ((((Rec_temp_a0 *) D_8024594C->unk38)->unk14 - ((Rec_temp_a1 *) arg0->unk38)->unk14) * (((Rec_temp_a0 *) D_8024594C->unk38)->unk14 - ((Rec_temp_a1 *) arg0->unk38)->unk14) + (((Rec_temp_a0 *) D_8024594C->unk38)->unk1C - ((Rec_temp_a1 *) arg0->unk38)->unk1C) * (((Rec_temp_a0 *) D_8024594C->unk38)->unk1C - ((Rec_temp_a1 *) arg0->unk38)->unk1C) <= 0x8FFFF) {
                    temp_v0->unkC = 1;
                    return;
                }
            }
            if ((u32) ((((Rec_temp_a0_2 *) cameraActor->unk38)->unk14 - ((Rec_temp_a1_2 *) arg0->unk38)->unk14) * (((Rec_temp_a0_2 *) cameraActor->unk38)->unk14 - ((Rec_temp_a1_2 *) arg0->unk38)->unk14) + (((Rec_temp_a0_2 *) cameraActor->unk38)->unk1C - ((Rec_temp_a1_2 *) arg0->unk38)->unk1C) * (((Rec_temp_a0_2 *) cameraActor->unk38)->unk1C - ((Rec_temp_a1_2 *) arg0->unk38)->unk1C) - 1) <= 0xD070EU) {
                temp_v0->unkC = 1;
                temp_a2 = (Rec_temp_a2 *) arg0->unk38;
                playSfxAt(0x173, (u8 *) &temp_a2[1], (u8 *) &temp_a2->unk14);
                temp_v0_4 = Rand_Range(3U);
                if (temp_v0_4 == 0) {
                    playSfxAt(0x229, NULL, playerNode + 0x14);
                }
                if (temp_v0_4 == 1) {
                    playSfxAt(0x22A, NULL, playerNode + 0x14);
                }
                if (temp_v0_4 == 2) {
                    playSfxAt(0x22B, NULL, playerNode + 0x14);
                }
                playerMeter->unk1C = -0x1E00;
                ((Rec_temp_v1_4 *) arg0->unk38)->unkE = (u16) (((Rec_temp_v1_4 *) arg0->unk38)->unkE & 0x7FFF);
block_15:
                ((Rec_temp_v1_5 *) arg0->unk38)->unkE = (u16) (((Rec_temp_v1_5 *) arg0->unk38)->unkE & 0x7FFF);
                cameraAngles.unk28 = 0x20;
                cameraAngles.unk2C = 0x10;
                startPadRumble(0, 2, 0xF);
                startPadRumble(0, 8, 8);
                for (var_s5 = 0; var_s5 < 0xC; var_s5++) {
                    temp_v0_5 = (Rec_temp_v0_5 *) spawnActor(
                        ((Rec_item1 *) arg0->unk38)->unk14 - Rand_Range(0x100U) + Rand_Range(0x100U),
                        ((Rec_item1 *) arg0->unk38)->unk18 + 0x100 - Rand_Range(0x100U) + Rand_Range(0x100U),
                        ((Rec_item1 *) arg0->unk38)->unk1C - Rand_Range(0x100U) + Rand_Range(0x100U),
                        0x15FU, 0x11U);
                    if ((s32 *) temp_v0_5 != NULL) {
                        ((Rec_item3 *) temp_v0_5->unk38)->unk10 = (s32) cameraState;
                        ((Rec_item3 *) temp_v0_5->unk38)->unkC = 0x200D;
                        temp_v0_6 = (Rec_temp_v0_6 *) findComponentByTag((s32 *) temp_v0_5, 0x20000000);
                        if ((void *) temp_v0_6 != NULL) {
                            u32 call_r = Rand_Range(0x1EU);
                            temp_v0_6->unk40 = (s32) ((s32) ((call_r + 0x32) * ((Rec_temp_a0_3 *) (u8 *) &angleCosTable[(var_s5 * 0x200 + 0x200) & 0xFFF])->unk2) >> 0xC);
                            temp_v0_6->unk44 = (s32) ((s32) ((call_r + 0x32) * ((Rec_temp_a0_3 *) (u8 *) &angleCosTable[(var_s5 * 0x200 + 0x200) & 0xFFF])->unk0) >> 0xC);
                            temp_v0_6->unk54 = (s16) (Rand_Range(0x100U) + 0x7F);
                            temp_v0_6->unk56 = (s16) (Rand_Range(0x100U) + 0x80);
                            ((Rec_item3 *) temp_v0_5->unk38)->unkA2 = var_s5 * 0x200 + 0x200;
                            ((Rec_item3 *) temp_v0_5->unk38)->unkA0 = 0x400;
                            temp_v0_6->unk24 = (s32) (((Rec_item1 *) arg0->unk38)->unk18 + 0x100);
                            temp_v0_6->unk18 = (s32) (Rand_Range(0x32U) + 0x1E);
                            temp_v0_6->unk10 = 0;
                        }
                    }
                }
                temp_v0_9 = (Rec_temp_v0_9 *) spawnActor(((Rec_temp_v0_8 *) arg0->unk38)->unk14, ((Rec_temp_v0_8 *) arg0->unk38)->unk18 + 0x100, ((Rec_temp_v0_8 *) arg0->unk38)->unk1C, 0x15DU, 0x11U);
                if ((s32 *) temp_v0_9 != NULL) {
                    ((Rec_item4 *) temp_v0_9->unk38)->unkB4 = 1;
                    ((Rec_item4 *) temp_v0_9->unk38)->unkA8 = 0x4A38;
                    ((Rec_item4 *) temp_v0_9->unk38)->unkAC = 0x4A38;
                    ((Rec_item4 *) temp_v0_9->unk38)->unkB0 = 0x4A38;
                    ((Rec_item4 *) temp_v0_9->unk38)->unk6C = -0x100;
                    ((Rec_item4 *) temp_v0_9->unk38)->unk30 = 0xC00;
                }
                temp_v0_11 = (Rec_temp_v0_11 *) spawnActor(((Rec_temp_v0_10 *) arg0->unk38)->unk14, ((Rec_temp_v0_10 *) arg0->unk38)->unk18 + 0x100, ((Rec_temp_v0_10 *) arg0->unk38)->unk1C, 0x177U, 0x11U);
                if ((s32 *) temp_v0_11 != NULL) {
                    if (temp_v0_11->unk0 != 0) {
                        ((Rec_item2 *) temp_v0_11->unk38)->unk10 = (s32) (assetBlockBase + 0x2D90);
                        ((Rec_item2 *) temp_v0_11->unk38)->unkC = 0x2035;
                        temp_v0_12 = (Rec_temp_v0_12 *) findComponentByTag((s32 *) temp_v0_11, 0x10000000);
                        if ((void *) temp_v0_12 != NULL) {
                            temp_v0_12->unk34 = (s32) (((Rec_item1 *) arg0->unk38)->unk18 + 0x100);
                            temp_v0_12->unk524 = 0x180;
                        }
                    }
                }
                temp_v0->unkC = 2;
            }
            break;
        case 1:
            goto block_15;
        }
    }
    if (isActorOutOfBounds((void *) arg0) != 0) {
        freeActor((void *) arg0);
    }
}

