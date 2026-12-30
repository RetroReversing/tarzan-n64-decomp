#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *playSfxAt(s32, void **, void *); /* matched callee */
s32 trackFindIndex(s32); /* matched callee */
extern s32 D_8005B110;
extern s32 startupDataBlockA;
extern s32 gAltStateBlockPtr;
extern u16 D_80246240;
extern s16 D_80246242;
extern s16 D_80246248;
extern s32 effectVariantCounter;
extern s32 sidestepRow;
extern s32 wobbleOffset;
extern s32 sidestepCooldown;
extern s16 D_80246264;
extern s32 sidestepLastResult;
extern s16 D_8024626C;
extern s32 D_80246270;
extern s16 D_80246274;
extern s32 hudRowFlags;
extern s32 nearTargetTriggered;
extern s32 displayConfigVariant;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x14];
    s32 m14;
} TrackRecord;
typedef struct {
    char pad0[0x4];
    s32 m4;
} TrackOffset;
typedef struct {
    char pad0[0x8];
    s32 m8;
} TrackEntry;

/* Resets the sidestep and wobble state for a new track: clears the sidestep counters, loads the track indices for
 * the sidestep, wobble and near-target tracks, and copies the sidestep path entry value into the three path slots. */
void resetSidestepState(void) {
    void *entryBase;
    void *recordBase;

    if (displayConfigVariant == 0) {
        recordBase = startupDataBlockA + 0x40;
    } else {
        recordBase = gAltStateBlockPtr + 0x40;
    }
    (((TrackRecord *) recordBase)->m14) = 0;
    wobbleOffset = 0;
    playSfxAt(0, NULL, NULL);
    if (hudRowFlags != 0) {
        nearTargetTriggered = 1;
    }
    D_8005B110 = 1;
    D_80246270 = 0;
    sidestepLastResult = 0;
    sidestepRow = 0;
    sidestepCooldown = 0;
    effectVariantCounter = 1;
    D_80246240 = trackFindIndex(0x46);
    D_8024626C = trackFindIndex(0x47);
    D_80246248 = trackFindIndex(0x48);
    entryBase = (void *)((D_80246240 * 4) + trackPathTable);
    D_80246242 = (s16) ((TrackEntry *)((u8 *)entryBase + ((TrackOffset *)entryBase)->m4))->m8;
    D_80246264 = (s16) ((TrackEntry *)((u8 *)entryBase + ((TrackOffset *)entryBase)->m4))->m8;
    D_80246274 = (s16) ((TrackEntry *)((u8 *)entryBase + ((TrackOffset *)entryBase)->m4))->m8;
}

