#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern struct {
    u8 pad[0xC];
    u8 *unkC;
} *cameraState;
extern u8 *D_8008A7B0;
extern u8 *D_8008A7B4;

typedef struct {
    u8 unk0;
    u8 pad1[2];
    s8 unk3;
    s32 unk4;
} Foo;

typedef struct {
    u8 pad[0x28];
} Bar;

/* Packs a reference to an object into a 16-bit handle. The ref's type byte picks the base the offset is taken from, and the top bits tag which kind of reference it is; returns -1 for an unknown type. */ s32 encodeObjectRef(Foo *ref) {
    switch (ref->unk0) {
        case 0:
            return (((s32) ref->unk4 + (s32) ref - (s32) D_8008A7B0) >> 3) | 0x5000;
        case 1:
            return (((u8 *) ((u8 *) ref + (ref->unk4 + 4) + (ref->unk3 * 4)) - D_8008A7B4) >> 2);
        case 2:
            return ((Bar *) ref->unk4 - (Bar *) (cameraState->unkC + 0x34)) | 0x2000;
        default:
            return -1;
    }
}

