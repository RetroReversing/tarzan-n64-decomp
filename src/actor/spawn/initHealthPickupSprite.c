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

M2C_UNK freeActor(void *, void *, void *);
extern void *D_800E18A0;
extern s32 assetBlockBase;
extern u16 D_80173770[];
extern u16 playerMaxHealth;

/* Sets up a health pickup's sprite from its parent's record. If the player's max health is already at 0x180 or more, it switches the actor to the alternate type instead; otherwise it sets the sprite and table-driven values, and frees the actor when its flag at 0x44 is set. */ void initHealthPickupSprite(void *arg0) {
    s32 kind;
    u16 tableValue;
    void *record;
    void *body;
    void *parent;
    void *tmp;

    if ((u16) playerMaxHealth >= 0x180U) {
        tmp = D_800E18A0;
        M2C_FIELD(arg0, s16 *, 0x46) = 7;
        M2C_FIELD(arg0, void **, 0x2C) = M2C_FIELD(tmp, void **, 0x38);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(tmp, s32 *, 0x3C);
        M2C_FIELD(arg0, void (**)(void *), 0x2C)(arg0);
        return;
    }
    body = M2C_FIELD(arg0, void **, 0x38);
    if (body != NULL) {
        s32 tmp_addr = assetBlockBase + 0x57C;
        M2C_FIELD(body, s16 *, 0xC) = 0x2018;
        M2C_FIELD(body, s16 *, 0xA6) = 1;
        M2C_FIELD(body, s32 *, 0x10) = (s32) tmp_addr;
        parent = M2C_FIELD(arg0, void **, 0x34);
        if (parent != NULL) {
            record = M2C_FIELD(parent, void **, 0x10);
            M2C_FIELD(body, s32 *, 0x18) = (s32) (M2C_FIELD(body, s32 *, 0x18) - M2C_FIELD(record, s32 *, 4));
            M2C_FIELD(body, s32 *, 0x6C) = (s32) M2C_FIELD(record, s32 *, 8);
            kind = M2C_FIELD(record, s32 *, 0x10);
            if (kind != 0) {
                M2C_FIELD(arg0, s32 *, 0x50) = kind;
                M2C_FIELD(body, s32 *, 0xB4) = 1;
                tableValue = D_80173770[kind & 0xF];
                M2C_FIELD(body, s32 *, 0xB0) = (s32) tableValue;
                M2C_FIELD(body, s32 *, 0xAC) = (s32) tableValue;
                M2C_FIELD(body, s32 *, 0xA8) = (s32) tableValue;
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        freeActor(arg0, body, arg0);
    }
}

