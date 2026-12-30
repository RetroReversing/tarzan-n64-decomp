#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA6];
    s16 unkA6;
} Sub3394_38;

typedef struct {
    u8 pad0[0x38];
    Sub3394_38 *unk38;
} Obj3394;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x14];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
} Rec3394;

extern s32 D_80246914;
extern s32 D_802469BC[];
extern Rec3394 *spawnComponent(Obj3394 *arg0, s32 arg1, s32 arg2);
extern void func_80001530(s32 arg0, void *arg1, void *arg2);

/* Spawns a short effect component on the actor, then advances the cycling sound index (0 to 2) and plays that sound at the actor's position. */
void spawnCyclingSoundEffect(Obj3394 *actor) {
    Rec3394 *effect;

    actor->unk38->unkA6 = 0;
    effect = spawnComponent(actor, 0x40, 0x10000000);
    if (effect != 0) {
        effect->unk14 = 0x1F4;
        effect->unkC = 0;
        effect->unk10 = 0;
        effect->unk2C = 0x60;
        effect->unk30 = 0;
        effect->unk34 = 0;
        effect->unk38 = 0;
        effect->unk3C = 0;
    }
    D_80246914++;
    if (D_80246914 >= 3) {
        D_80246914 = 0;
    }
    func_80001530(D_802469BC[D_80246914], (u8 *)actor->unk38 + 0x104, (u8 *)actor->unk38 + 0x14);
}

