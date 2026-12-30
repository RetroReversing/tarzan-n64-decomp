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
} TrackRiderEntry;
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
} TrackActor;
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
} SparkActor;

/* Sets up a track-riding actor: aligns it to its track, runs one movement step, plays a sound
 * and spawns a spark companion, then deactivates this entry. */
void initTrackRiderActor(void *entry) {
    void *trackActor;
    void *sparkActor;

    trackActor = (((TrackRiderEntry *) entry)->m38);
    if (trackActor != NULL) {
        (((TrackActor *) trackActor)->mC) = 0;
        (((TrackActor *) trackActor)->m10) = (s32) (assetBlockBase + 0x3CC);
        (((TrackActor *) trackActor)->m110) = trackFindIndex(0x63);
        (((TrackActor *) trackActor)->m10C) = 0;
        (((TrackActor *) trackActor)->m108) = 1;
        actorUpdateTransform(trackActor);
        (((TrackActor *) trackActor)->mB4) = 1;
        (((TrackActor *) trackActor)->mA6) = 1;
        if ((((TrackActor *) trackActor)->m110) != -1) {
            updateMovingObject(0, 0, trackActor);
            (((TrackActor *) trackActor)->m18) = (s32) ((((TrackActor *) trackActor)->m18) + (((TrackActor *) trackActor)->m58));
            (((TrackActor *) trackActor)->m14) = (s32) ((((TrackActor *) trackActor)->m14) + (((TrackActor *) trackActor)->m54));
            (((TrackActor *) trackActor)->m1C) = (s32) ((((TrackActor *) trackActor)->m1C) + (((TrackActor *) trackActor)->m5C));
            (((TrackActor *) trackActor)->mA2) = (u16) (((TrackActor *) trackActor)->m132);
            (((TrackActor *) trackActor)->m18) = (s32) ((((TrackActor *) trackActor)->m18) - 0x600);
        }
        sparkActor = attachActorDataBlock(entry, 2);
        if (sparkActor != NULL) {
            (((SparkActor *) sparkActor)->mC) = 0x1ED;
            (((SparkActor *) sparkActor)->mB4) = 1;
            (((SparkActor *) sparkActor)->mA6) = 1;
            (((SparkActor *) sparkActor)->m10) = (s32) (assetBlockBase + 0xD8);
            (((SparkActor *) sparkActor)->mA2) = (u16) (((TrackActor *) trackActor)->mA2);
        }
        playSfxAt(0x19C, trackActor + 0x104, trackActor + 0x14);
    }
    appendActorChild(cameraActor, entry);
    deactivateEntryById(7);
    (((TrackRiderEntry *) entry)->m48) = 1;
}
