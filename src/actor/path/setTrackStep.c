#include "common_code_80240000_F2B90.h"

extern u16 D_802494C8;
extern s16 D_8024A240;
extern s32 lastTrackStep;
extern u16 D_8024A250;
s32 setActorTrack(void *);

/* Sets the current track step and its kind (saving the previous kind), then, if a pending flag is set, toggles the owner's flag bits. */ void setTrackStep(void *actor, s32 step) {
    u8 *owner;

    D_8024A250 = D_802494C8;
    switch (step) {
    default:
        D_802494C8 = 0;
        break;
    case 3:
    case 7:
    case 12:
        D_802494C8 = 1;
        break;
    case 1:
    case 2:
    case 9:
    case 11:
    case 19:
        D_802494C8 = 2;
        break;
    }
    lastTrackStep = step;
    setActorTrack(actor);
    if (D_8024A240 != 0) {
        owner = *(u8 **)((u8 *)actor + 0x38);
        D_8024A240 = 0;
        owner[0x75] = ~owner[0x75];
        *(u16 *)(owner + 0xA2) ^= 0x800;
    }
}
