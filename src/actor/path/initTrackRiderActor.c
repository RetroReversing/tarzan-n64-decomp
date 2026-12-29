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

void actorUpdateTransform(void *); /* matched callee */
void appendActorChild(void *, void *); /* matched callee */
M2C_UNK playSfxAt(M2C_UNK, void *, void *);     /* extern */
s32 trackFindIndex(M2C_UNK);                         /* extern */
M2C_UNK updateMovingObject(M2C_UNK, M2C_UNK, void *);    /* extern */
void *attachActorDataBlock(void *, M2C_UNK);               /* extern */
M2C_UNK deactivateEntryById(M2C_UNK);                     /* extern */
extern s32 assetBlockBase;
extern void *cameraActor;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    s16 m48;
} Rec_func_801E3954_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x42];
    u16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
    char padB8[0x50];
    s32 m108;
    s32 m10C;
    s32 m110;
    char pad114[0x1E];
    u16 m132;
} Rec_func_801E3954_temp_s0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x8E];
    u16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
} Rec_func_801E3954_temp_v0;

/* Sets up a track-riding actor: aligns it to its track, runs one movement step, plays a sound and spawns a companion; then disables this entry. */ void initTrackRiderActor(void *arg0) {
    void *trackActor;
    void *sparkActor;

    trackActor = (((Rec_func_801E3954_arg0 *) arg0)->m38);
    if (trackActor != NULL) {
        (((Rec_func_801E3954_temp_s0 *) trackActor)->mC) = 0;
        (((Rec_func_801E3954_temp_s0 *) trackActor)->m10) = (s32) (assetBlockBase + 0x3CC);
        (((Rec_func_801E3954_temp_s0 *) trackActor)->m110) = trackFindIndex(0x63);
        (((Rec_func_801E3954_temp_s0 *) trackActor)->m10C) = 0;
        (((Rec_func_801E3954_temp_s0 *) trackActor)->m108) = 1;
        actorUpdateTransform(trackActor);
        (((Rec_func_801E3954_temp_s0 *) trackActor)->mB4) = 1;
        (((Rec_func_801E3954_temp_s0 *) trackActor)->mA6) = 1;
        if ((((Rec_func_801E3954_temp_s0 *) trackActor)->m110) != -1) {
            updateMovingObject(0, 0, trackActor);
            (((Rec_func_801E3954_temp_s0 *) trackActor)->m18) = (s32) ((((Rec_func_801E3954_temp_s0 *) trackActor)->m18) + (((Rec_func_801E3954_temp_s0 *) trackActor)->m58));
            (((Rec_func_801E3954_temp_s0 *) trackActor)->m14) = (s32) ((((Rec_func_801E3954_temp_s0 *) trackActor)->m14) + (((Rec_func_801E3954_temp_s0 *) trackActor)->m54));
            (((Rec_func_801E3954_temp_s0 *) trackActor)->m1C) = (s32) ((((Rec_func_801E3954_temp_s0 *) trackActor)->m1C) + (((Rec_func_801E3954_temp_s0 *) trackActor)->m5C));
            (((Rec_func_801E3954_temp_s0 *) trackActor)->mA2) = (u16) (((Rec_func_801E3954_temp_s0 *) trackActor)->m132);
            (((Rec_func_801E3954_temp_s0 *) trackActor)->m18) = (s32) ((((Rec_func_801E3954_temp_s0 *) trackActor)->m18) - 0x600);
        }
        sparkActor = attachActorDataBlock(arg0, 2);
        if (sparkActor != NULL) {
            (((Rec_func_801E3954_temp_v0 *) sparkActor)->mC) = 0x1ED;
            (((Rec_func_801E3954_temp_v0 *) sparkActor)->mB4) = 1;
            (((Rec_func_801E3954_temp_v0 *) sparkActor)->mA6) = 1;
            (((Rec_func_801E3954_temp_v0 *) sparkActor)->m10) = (s32) (assetBlockBase + 0xD8);
            (((Rec_func_801E3954_temp_v0 *) sparkActor)->mA2) = (u16) (((Rec_func_801E3954_temp_s0 *) trackActor)->mA2);
        }
        playSfxAt(0x19C, trackActor + 0x104, trackActor + 0x14);
    }
    appendActorChild(cameraActor, arg0);
    deactivateEntryById(7);
    (((Rec_func_801E3954_arg0 *) arg0)->m48) = 1;
}

