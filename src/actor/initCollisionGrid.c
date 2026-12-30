#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 loadFileSizedSync(void *);
s32 countSignificantBits(u32);
s32 loadBlockWordAndFree(s32 *);
void clearSlotHandleFields(void *);
void initAssetObject(void *, void *);
void *loadFileAndSetSize(s32, s32 *);
void markTrackPathEnds(void);
void initSlotHandles(s32 *);
s32 allocQuadBlock(s32, void *);
void bindEntryListTables(void *);
void initSpriteBatch(s32 *);
extern s32 D_80060100;
extern void *D_8006011C;
extern s32 D_80060310;
extern void *D_8006032C;
extern s32 quadBlockHeap;
extern s32 startupConfigVariant;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    void *m0;
    s32 m4;
    Vec3i m8;
    s32 m14;
    s32 m18;
    char pad1C[0x4];
    Vec3i *m20;
    s32 m24;
    char pad28[0x18];
    s32 m40;
    char pad44[0x14000];
    s32 m14044;
    s32 m14048;
    s32 m1404C;
    s32 m14050;
    s32 m14054;
    s32 m14058;
} Rec_arg0;

/* Sets up a collision grid for the current stage: stores the source data and mode, computes the cell counts on each axis from the grid cell size, and allocates the cell table (rounded up to a power of two). Best reading; the grid layout is inferred from the arithmetic. */ void initCollisionGrid(void *state, s32 *source, s32 mode) {
    s32 *table;
    s32 *sourceCopy;
    s32 *sourceSub;
    s32 gridSize;
    s32 cellsZ;
    s32 cellSource;

    initSlotHandles(source);
    ((Rec_arg0 *)state)->m0 = source;
    ((Rec_arg0 *)state)->m4 = mode;
    if (startupConfigVariant == 0) {
        ((s32 *)D_8006011C)[0x54 / 4] = 1;
    } else {
        ((s32 *)D_8006032C)[0x54 / 4] = 1;
    }
    table = &D_80060100;
    if (startupConfigVariant == 1) {
        table = &D_80060310;
    }
    sourceCopy = (s32 *)((Rec_arg0 *)state)->m0;
    cellSource = *(s32 *)((s8 *)(*(void **)((s8 *)table + 0x1C)) + 0xC);
    sourceSub = (s32 *)((s8 *)sourceCopy + 0x10);
    if (source == NULL) {
        ((Rec_arg0 *)state)->m14 = ((Rec_arg0 *)state)->m14 & ~3;
        return;
    }
    ((Rec_arg0 *)state)->m14 = 3;
    clearSlotHandleFields(sourceSub);
    loadFileAndSetSize(source[1], (s32 *)((s8 *)sourceCopy + 0x20));
    initAssetObject(sourceSub, ((void **)sourceCopy)[8]);
    initSpriteBatch(sourceSub);
    loadBlockWordAndFree(source);
    source[3] = 0;
    source[3] = loadFileSizedSync((void *)source[0]);
    ((Rec_arg0 *)state)->m18 = 0;
    ((Rec_arg0 *)state)->m40 = 0;
    ((Rec_arg0 *)state)->m24 = 0;
    bindEntryListTables(state);
    markTrackPathEnds();
    ((Rec_arg0 *)state)->m8 = *((Rec_arg0 *)state)->m20;
    ((Rec_arg0 *)state)->m14044 = (((cellSource + ((Rec_arg0 *)state)->m8.x - 1) / ((Rec_arg0 *)state)->m8.x) * 2) + 1;
    ((Rec_arg0 *)state)->m14048 = (((cellSource + ((Rec_arg0 *)state)->m8.y - 1) / ((Rec_arg0 *)state)->m8.y) * 2) + 1;
    cellsZ = (((cellSource + ((Rec_arg0 *)state)->m8.z - 1) / ((Rec_arg0 *)state)->m8.z) * 2) + 1;
    ((Rec_arg0 *)state)->m14058 = cellSource - 1;
    ((Rec_arg0 *)state)->m1404C = cellsZ;
    gridSize = 1 << countSignificantBits(((Rec_arg0 *)state)->m14044 * ((Rec_arg0 *)state)->m14048 * cellsZ);
    ((Rec_arg0 *)state)->m14050 = gridSize - 1;
    ((Rec_arg0 *)state)->m14054 = allocQuadBlock(gridSize, &quadBlockHeap);
}

