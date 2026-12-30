#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

void *spawnComponent(s32, s32, s32);
extern s8 selectedEntryIndex[];
extern s32 assetBlockBase;

/* Gives a freshly spawned component its sprite and draw parameters, then picks the sprite and animation base for the current probe mode (0xF or 0xC). */
void initProbeComponentSprite(s32 actor) {
    void *component;
    void *body;

    component = spawnComponent(actor, 0x14, 0x10000000);
    if (component != NULL) {
        M2C_FIELD(component, s16 *, 0xE) = 0x480;
        M2C_FIELD(component, s16 *, 0x10) = 0x4000;
        M2C_FIELD(component, s16 *, 0xC) = 0;
        M2C_FIELD(component, s16 *, 0x12) = 0xF0;
        if (selectedEntryIndex[0] == 0xF) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2298);
        }
        if (selectedEntryIndex[0] == 0xC) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2370);
        }
        if (selectedEntryIndex[0] == 0xF) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2002;
        }
        if (selectedEntryIndex[0] == 0xC) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2022;
        }
        body = M2C_FIELD(actor, void **, 0x38);
        M2C_FIELD(body, u16 *, 0xE) = (u16) (M2C_FIELD(body, u16 *, 0xE) | 0x421);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 3;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x30) = 0xFFF;
    }
}

