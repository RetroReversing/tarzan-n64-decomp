#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
extern Glob1C8 *playerNode;
s32 angleDelta(s32 fromAngle, s32 toAngle);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 func_80167E88_code_8015C000();
s32 func_80169EA8_code_8015C000();
s32 func_8016DF24_code_8015C000();
s32 func_80171928_code_8015C000();
s32 func_80241BAC_code_80240000_E1400();
extern s32 D_80247438;
extern void *cameraActor;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_updatePlayerHeadingFromCamera_temp_v0;
typedef struct {
    char pad0[0xA2];
    s16 mA2;
} Rec_updatePlayerHeadingFromCamera_playerNode;

void updatePlayerHeadingFromCamera(void) {
    s32 temp_a1;
    void *temp_v0;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        temp_a1 = (-(((Rec_updatePlayerHeadingFromCamera_temp_v0 *) temp_v0)->m1C) + 0x800) & 0xFFF;
        D_80247438 = temp_a1;
        (((Rec_updatePlayerHeadingFromCamera_playerNode *) playerNode)->mA2) = (s16) ((u16) (((Rec_updatePlayerHeadingFromCamera_playerNode *) playerNode)->mA2) + (angleDelta((s32) (((Rec_updatePlayerHeadingFromCamera_playerNode *) playerNode)->mA2), temp_a1) >> 4));
        func_80241BAC_code_80240000_E1400(playerNode);
        func_80167E88_code_8015C000();
        func_80169EA8_code_8015C000(playerNode);
        func_80171928_code_8015C000();
        func_8016DF24_code_8015C000();
    }
}

