#include "common_code_80240000_F2B90.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *findComponentByTag();
s32 updateTrackMotion();
extern s32 D_8024A280;

/* Sets the track's offset from the actor's component kind (kindComp, tag 0x10000001). Kinds 21, 26 and 19/20 use fixed offsets, kind 31 reads the offset from stateComp, and kinds 44 and 45 scale the track's screen position. Flips the sign when the track's byte at +0x75 is 0xFF, applies it through updateTrackMotion, then clears stateComp's +0x20 field. */ void updateTrackOffsetByKind(void *actor) {
    s32 kind;
    s32 trackOffset;
    void *kindComp;
    void *track;
    void *stateComp;

    track = M2C_FIELD(actor, s32 **, 0x38);
    kindComp = findComponentByTag(actor, (void *)0x10000001);
    stateComp = findComponentByTag(actor, 0x800);
    M2C_FIELD(track, s32 *, 0x18) = (s32) D_8024A280;
    kind = M2C_FIELD(kindComp, s32 *, 0xC);
    switch (kind) {
    case 21:
    case 26:
        trackOffset = 0x14;
        break;
    case 36:
        trackOffset = -0x30;
        break;
    case 19:
    case 20:
        trackOffset = 0x80;
        break;
    case 31:
        trackOffset = M2C_FIELD(stateComp, s32 *, 0x10);
        break;
    case 44:
        trackOffset = ((M2C_FIELD(track, u16 *, 0xC) - 0xB5) << 7) / 6;
        break;
    case 45:
        trackOffset = ((0xD0 - M2C_FIELD(track, u16 *, 0xC)) << 7) / 12;
        break;
    default:
        trackOffset = 0;
        break;
    }
    if (trackOffset != 0) {
        if (M2C_FIELD(track, u8 *, 0x75) == 0xFF) {
            trackOffset = -trackOffset;
        }
        updateTrackMotion(track, trackOffset);
    }
    M2C_FIELD(stateComp, s32 *, 0x20) = 0;
}
