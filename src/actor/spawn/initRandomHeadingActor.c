#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(u32);
M2C_UNK initTaggedComponent(void *, M2C_UNK *);
M2C_UNK setActorTrack(void *, M2C_UNK);
extern s32 assetBlockBase;
extern M2C_UNK D_80173A2C;

/* Initialises a spawned actor's component: gives it a random starting heading, copies the parent's record values when there is a parent, then attaches the tagged component and sets its track. */ void initRandomHeadingActor(void *actor) {
    void *component;
    void *parent;
    void *parentRecord;
    s32 recordValue;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x12FC);
    M2C_FIELD(component, s16 *, 0xC) = 0x2012;
    M2C_FIELD(component, s16 *, 0xA6) = 0;
    M2C_FIELD(component, s16 *, 0xA2) = Rand_Range(0x1000U);
    parent = M2C_FIELD(actor, M2C_UNK **, 0x34);
    if (parent != NULL) {
        parentRecord = M2C_FIELD(parent, M2C_UNK **, 0x10);
        M2C_FIELD(component, s32 *, 0x20) = (s32) M2C_FIELD(parentRecord, s32 *, 4);
        M2C_FIELD(component, s32 *, 0x24) = (s32) M2C_FIELD(parentRecord, s32 *, 8);
        recordValue = M2C_FIELD(parentRecord, s32 *, 0xC);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0x400);
        M2C_FIELD(component, s32 *, 0x28) = (s32) recordValue;
    }
    initTaggedComponent(actor, &D_80173A2C);
    setActorTrack(actor, 0);
}

