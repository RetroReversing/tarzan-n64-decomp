#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
s32 func_80240BCC_code_80240000(void *, s32);
s32 func_80240F10_code_80240000(void *, void *, void *, void *);
s32 func_80241154_code_80240000(void *);
s32 func_80241208_code_80240000(void *);

extern s16 checkpointCamPhase;
extern s16 D_8024A240;
extern s16 D_8024A242;
extern u16 D_8024A244;
extern u16 D_8024A246;
extern s32 D_8024A280;

/* Per-frame racer update: steps the track, applies the track event (lap/checkpoint flags, speed changes, AI reset) and refreshes the rival AI. */ void updateRacerTrackEvents(void *actor) {
    s16 trackEvent;
    s32 newSpeed;
    s32 aiState;
    void *speedComponent;
    void *aiComponent;
    void *racer;

    racer = *(void **)((s8 *)actor + 0x38);
    aiComponent = findComponentByTag(actor, 0x10000001);
    speedComponent = findComponentByTag(actor, 0x800);
    *(s32 *)((s8 *)racer + 0x18) = D_8024A280;
    trackEvent = stepActorTrack(actor);
    if (trackEvent != 0) {
        if (checkpointCamPhase == 1) {
            checkpointCamPhase = 2;
        }
        switch (trackEvent) {
        case 0x63:
            D_8024A240 = 1;
            break;
        case 0x11:
            D_8024A242 = 0;
            break;
        case 0x12:
            if (D_8024A242 != 0) {
                D_8024A244 += 1;
            } else {
                D_8024A246 += 1;
            }
            break;
        case 0xE:
            *(s32 *)((s8 *)speedComponent + 0x10) = *(s32 *)((s8 *)speedComponent + 0x10) >> 1;
            break;
        case 0xD:
            newSpeed = *(s32 *)((s8 *)speedComponent + 0x10) * 2;
            *(s32 *)((s8 *)speedComponent + 0x10) = newSpeed;
            if (newSpeed >= 0x41) {
                *(s32 *)((s8 *)speedComponent + 0x10) = 0x40;
            }
            break;
        case 0x62:
        default:
            aiState = *(s32 *)((s8 *)aiComponent + 0xC);
            switch (aiState) {
            case 31:
            case 25:
                *(s32 *)((s8 *)aiComponent + 0xC) = 0x15;
                func_80240BCC_code_80240000(actor, 3);
                break;
            case 30:
                D_8024A240 = 1;
                func_80240BCC_code_80240000(actor, 3);
                break;
            }
            func_80240F10_code_80240000(actor, racer, aiComponent, speedComponent);
            break;
        }
    }
    func_80241208_code_80240000(actor);
    func_80241154_code_80240000(racer);
}

