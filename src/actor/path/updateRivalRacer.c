#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 updateMovingObject(s32, s32, void *);

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x15];
    u8 m75;
    char pad76[0x2C];
    u16 mA2;
    char padA4[0x64];
    s32 m108;
    Pair m10C;
    s32 m114;
    char pad118[0x1A];
    u16 m132;
} Rec_func_80240BF8_arg0;

typedef struct {
    char pad0[0x38];
    void *m38;
} Rec_func_80240BF8_D_80192214;

extern Rec_func_80240BF8_arg0 *playerNode;
extern Rec_func_80240BF8_D_80192214 *cameraActor;

/* Per-frame update for the rival racer: copies the player's anchor pair and state, steps the rival along the track, and mirrors its direction when it falls behind the camera's limit. */ void updateRivalRacer(Rec_func_80240BF8_arg0 *a, s32 speed) {
    a->m10C.b = playerNode->m10C.b;
    a->m10C.a = playerNode->m10C.a;
    a->m10C = playerNode->m10C;
    a->m114 = playerNode->m114;
    a->m108 = playerNode->m108;
    updateMovingObject(speed, 0, a);
    a->m75 = 0xFFU;
    a->mA2 = a->m132;
    a->m14 += a->m54;
    a->m18 += a->m58;
    a->m1C += a->m5C;
    a->mA2 &= 0xF7FF;
    if (a->m14 < *(s32 *)((u8 *)cameraActor->m38 + 0x14)) {
        a->m75 = ~a->m75;
        a->mA2 ^= 0x800;
    }
}

