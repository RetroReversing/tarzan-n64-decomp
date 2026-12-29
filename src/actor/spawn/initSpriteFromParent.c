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

s32 freeActor(void *arg0);
extern s32 assetBlockBase;
extern u16 D_80173770[];

/* Sets up a spawned sprite actor from its parent's record: sets the actor's kind bit and sprite id (chosen by kind 0-5), loads the table value for the record's index into the body's fields, and frees the actor when its flag at 0x44 is set. */ /* Sets up a spawned sprite actor from its parent's record: picks the sprite id from the record's kind (0-5) and the table value at its index, sets the draw bit, and frees the actor when its flag at 0x44 is set. */ void initSpriteFromParent(void *arg0) {
    s32 temp_v0_3;
    u16 temp_v0_4;
    u32 kind;
    void *body;
    void *parent;
    void *record;

    body = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 1;
    if (body != NULL) {
        s32 tmp_addr = assetBlockBase + 0x57C;
        M2C_FIELD(body, s16 *, 0xA6) = 1;
        M2C_FIELD(body, s32 *, 0x40) = -0x80;
        M2C_FIELD(body, s32 *, 0x10) = tmp_addr;
        parent = M2C_FIELD(arg0, void **, 0x34);
        if (parent != NULL) {
            record = M2C_FIELD(parent, void **, 0x10);
            kind = M2C_FIELD(record, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (1 << kind);
            M2C_FIELD(body, s32 *, 0x6C) = M2C_FIELD(record, s32 *, 8);
            temp_v0_3 = M2C_FIELD(record, s32 *, 0x10);
            if (temp_v0_3 != 0) {
                M2C_FIELD(body, s32 *, 0xB4) = 1;
                temp_v0_4 = D_80173770[temp_v0_3];
                M2C_FIELD(body, s32 *, 0xB0) = (s32) temp_v0_4;
                M2C_FIELD(body, s32 *, 0xAC) = (s32) temp_v0_4;
                M2C_FIELD(body, s32 *, 0xA8) = (s32) temp_v0_4;
            }
            switch (kind) {
            case 0:
                M2C_FIELD(body, s16 *, 0xC) = 0x2012;
                break;
            case 1:
                M2C_FIELD(body, s16 *, 0xC) = 0x2013;
                break;
            case 2:
                M2C_FIELD(body, s16 *, 0xC) = 0x2014;
                break;
            case 3:
                M2C_FIELD(body, s16 *, 0xC) = 0x2015;
                break;
            case 4:
                M2C_FIELD(body, s16 *, 0xC) = 0x2013;
                break;
            case 5:
                M2C_FIELD(body, s16 *, 0xC) = 0x2016;
                break;
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        freeActor(arg0);
    }
}

