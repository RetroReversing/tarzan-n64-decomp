#include "common_code_80202EB0_11F28C.h"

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

extern int D_80086698;
extern int D_8008669C;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
typedef struct { s32 w[4]; } __repair_words4;
extern s32 angleCosTable[];
extern s32 cameraState;
extern s32 assetBlockBase;
extern Glob1C8 *playerNode;
u32 Rand_Range(u32 range);
s32 checkActorSphereHit(void *actor, s32 unusedParam, void *other, s32 layerMask);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 freeActor(Obj *arg0);
s32 getFloorDistance(void *actor);
s32 isActorOutOfBounds(void *arg0);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 * spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
void startPadRumble(s32 padIndex, s32 duration, s8 strength);
s32 func_80242CC8_code_80240000_11C3C0();
extern char cameraAngles[];
extern void *cameraActor;

typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80205D7C_temp_v0;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80205D7C_cameraActor;
typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80205D7C_temp_a0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80205D7C_temp_a1;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80205D7C_temp_a0_2;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80205D7C_temp_v1_2;
typedef struct {
    char pad0[0xA4];
    u16 mA4;
} Rec_func_80205D7C_temp_v1_3;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_func_80205D7C_temp_a0_3;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80205D7C_temp_v0_4;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x8];
    s32 m24;
    char pad28[0x18];
    s32 m40;
    s32 m44;
    char pad48[0xC];
    s16 m54;
    s16 m56;
} Rec_func_80205D7C_temp_v0_5;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_80205D7C_temp_a0_4;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_80205D7C_temp_v0_7;
typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80205D7C_temp_v0_8;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_80205D7C_temp_v0_9;
typedef struct {
    s32 m0;
    char pad4[0x34];
    void *m38;
} Rec_func_80205D7C_temp_v0_10;
typedef struct {
    char pad0[0x34];
    s32 m34;
    char pad38[0x4EC];
    s32 m524;
} Rec_func_80205D7C_temp_v0_11;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80205D7C_playerNode;

/* Per-frame update for a proximity blast trap: arms when the camera gets close, then on contact with the player it plays the blast sfx, rumbles the pad, and spawns a burst of debris and two effect actors. */ void updateProximityBlastTrap(Obj *arg0) {
    Obj *temp_a0_2;
    Obj *temp_a0_3;
    Obj *temp_a1;
    Obj *temp_a2;
    Obj *temp_v0_7;
    Obj *temp_v0_9;
    Obj *temp_v1_2;
    Obj *temp_v1_3;
    s16 var_s4;
    s32 *temp_a0_4;
    s32 *temp_v0_10;
    s32 *temp_v0_4;
    s32 *temp_v0_8;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_s5;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_v0_3;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_11;
    void *temp_v0_5;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        switch (((Rec_func_80205D7C_temp_v0 *) temp_v0)->mC) {
        case 0:
            {
                temp_a1 = arg0->childList;
                temp_a0 = (((Rec_func_80205D7C_cameraActor *) cameraActor)->m38);
                temp_v0_2 = (((Rec_func_80205D7C_temp_a0 *) temp_a0)->m14) - (((Rec_func_80205D7C_temp_a1 *) temp_a1)->m14);
                temp_v1 = (((Rec_func_80205D7C_temp_a0 *) temp_a0)->m1C) - (((Rec_func_80205D7C_temp_a1 *) temp_a1)->m1C);
                if (((temp_v0_2 * temp_v0_2) + (temp_v1 * temp_v1)) <= 0x03D08FFF) {
                    (((Rec_func_80205D7C_temp_v0 *) temp_v0)->mC) = 1;
                    temp_a2 = arg0->childList;
                    playSfxAt(0x176, (Obj *)((unsigned char *)(s8 *)temp_a2 + 0x104), (Obj *)((unsigned char *)(s8 *)temp_a2 + 0x14));
                }
            }
            break;
        case 1:
            func_80242CC8_code_80240000_11C3C0(arg0, 0x30);
            (((Rec_func_80205D7C_temp_a0_2 *) arg0->childList)->m18) += getFloorDistance(arg0->childList);
            temp_v1_2 = arg0->childList;
            (((Rec_func_80205D7C_temp_v1_2 *) temp_v1_2)->m18) -= 0x24C;
            temp_v1_3 = arg0->childList;
            (((Rec_func_80205D7C_temp_v1_3 *) temp_v1_3)->mA4) -= 0x60;
            if (checkActorSphereHit(arg0->childList, 0x200, playerNode, 0x200) != 0) {
                temp_v0_3 = Rand_Range(3U);
                (((Rec_func_80205D7C_temp_v0 *) temp_v0)->mC) = 2;
                temp_a0_3 = arg0->childList;
                (((Rec_func_80205D7C_temp_a0_3 *) temp_a0_3)->mE) &= 0x7FFF;
                playSfxAt(0x173, NULL, (Vec3i *) arg0->childList->pad14);
                D_80086698 = 0x20;
                D_8008669C = 0x10;
                startPadRumble(0, 2, 0xF);
                startPadRumble(0, 8, 8);
                if (temp_v0_3 == 0) {
                    playSfxAt(0x229, NULL, NULL);
                }
                if (temp_v0_3 == 1) {
                    playSfxAt(0x22A, NULL, NULL);
                }
                if (temp_v0_3 == 2) {
                    playSfxAt(0x22B, NULL, NULL);
                }
                for (var_s5 = 0; var_s5 < 0xC; var_s5++) {
                    temp_v0_4 = spawnActor(
                        M2C_FIELD(arg0->childList, s32 *, 0x14) - Rand_Range(0x100U) + Rand_Range(0x100U),
                        M2C_FIELD(arg0->childList, s32 *, 0x18) + 0x100 - Rand_Range(0x200U) + Rand_Range(0x200U),
                        M2C_FIELD(arg0->childList, s32 *, 0x1C) - Rand_Range(0x100U) + Rand_Range(0x100U),
                        0x15FU, 0x11U);
                    if (temp_v0_4 != NULL) {
                        M2C_FIELD((((Rec_func_80205D7C_temp_v0_4 *) temp_v0_4)->m38), s32 *, 0x10) = (s32) cameraState;
                        M2C_FIELD((((Rec_func_80205D7C_temp_v0_4 *) temp_v0_4)->m38), s16 *, 0xC) = 0x200D;
                        temp_v0_5 = findComponentByTag(temp_v0_4, 0x20000000);
                        if (temp_v0_5 != NULL) {
                            
                            temp_v0_6 = Rand_Range(0x1EU);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m40) = (s32) ((s32) ((temp_v0_6 + 0x32) * ((Rec_func_80205D7C_temp_a0_4 *) &angleCosTable[(var_s5 * 0x200 + 0x200) & 0xFFF])->m2) >> 0xC);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m44) = (s32) ((s32) ((temp_v0_6 + 0x32) * ((Rec_func_80205D7C_temp_a0_4 *) &angleCosTable[(var_s5 * 0x200 + 0x200) & 0xFFF])->m0) >> 0xC);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m54) = (s16) (Rand_Range(0x100U) + 0x7F);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m56) = (s16) (Rand_Range(0x100U) + 0x80);
                            M2C_FIELD((((Rec_func_80205D7C_temp_v0_4 *) temp_v0_4)->m38), s16 *, 0xA2) = var_s5 * 0x200 + 0x200;
                            M2C_FIELD((((Rec_func_80205D7C_temp_v0_4 *) temp_v0_4)->m38), s16 *, 0xA0) = 0x400;
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m24) = (s32) (M2C_FIELD(arg0->childList, s32 *, 0x18) + 0x100);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m18) = (s32) (Rand_Range(0x32U) + 0x1E);
                            (((Rec_func_80205D7C_temp_v0_5 *) temp_v0_5)->m10) = 0;
                        }
                    }
                }
                temp_v0_7 = arg0->childList;
                temp_v0_8 = spawnActor((((Rec_func_80205D7C_temp_v0_7 *) temp_v0_7)->m14), (((Rec_func_80205D7C_temp_v0_7 *) temp_v0_7)->m18) + 0x100, (((Rec_func_80205D7C_temp_v0_7 *) temp_v0_7)->m1C), 0x15DU, 0x11U);
                if (temp_v0_8 != NULL) {
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0xB4) = 1;
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0xA8) = 0x4A38;
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0xAC) = 0x4A38;
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0xB0) = 0x4A38;
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0x6C) = -0x100;
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_8 *) temp_v0_8)->m38), s32 *, 0x30) = 0xC00;
                }
                temp_v0_9 = arg0->childList;
                temp_v0_10 = spawnActor((((Rec_func_80205D7C_temp_v0_9 *) temp_v0_9)->m14), (((Rec_func_80205D7C_temp_v0_9 *) temp_v0_9)->m18) + 0x100, (((Rec_func_80205D7C_temp_v0_9 *) temp_v0_9)->m1C), 0x177U, 0x11U);
                if ((temp_v0_10 != NULL) && ((((Rec_func_80205D7C_temp_v0_10 *) temp_v0_10)->m0) != 0)) {
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_10 *) temp_v0_10)->m38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2D90);
                    M2C_FIELD((((Rec_func_80205D7C_temp_v0_10 *) temp_v0_10)->m38), s16 *, 0xC) = 0x2035;
                    temp_v0_11 = findComponentByTag(temp_v0_10, 0x10000000);
                    if (temp_v0_11 != NULL) {

                        (((Rec_func_80205D7C_temp_v0_11 *) temp_v0_11)->m34) = (s32) (((Rec_func_80205D7C_playerNode *) playerNode)->m18);
(((Rec_func_80205D7C_temp_v0_11 *) temp_v0_11)->m524) = 0x100;
                    }
                }
            }
            break;
        case 2:
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
