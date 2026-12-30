#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} Sub5E4C_10;

typedef struct {
    u8 pad0[0x10];
    Sub5E4C_10 *unk10;
} Sub5E4C_34;

typedef struct {
    u8 pad0[0x34];
    Sub5E4C_34 *unk34;
    u8 pad38[0x12];
    u16 unk4A;
    s32 unk4C;
} Obj5E4C;

typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x2];
    s16 unk14;
    s16 unk16;
    u8 pad18[0xA];
    s16 unk22;
    s32 unk24;
} Rec5E4C;

extern void initSpawnerActor(Obj5E4C *arg0);
extern Rec5E4C *func_8000B9E8(Obj5E4C *arg0, s32 arg1);
extern s32 func_80002508(s32 arg0);

/* Initialises the actor's AI component: sets its size and timing fields, flags the actor as active with a random 100-349 frame timer, and adjusts the component for flagged actors and actors of type 0x10. */
void initActorAiComponent(Obj5E4C *actor) {
    Rec5E4C *aiComp;

    initSpawnerActor(actor);
    aiComp = func_8000B9E8(actor, 0x10000000);
    if (aiComp != 0) {
        aiComp->unk10 = 0x28;
        aiComp->unk14 = 0x28;
        aiComp->unk16 = 0xA;
        actor->unk4A |= 1;
        actor->unk4C = func_80002508(0xFA) + 0x64;
        if (actor->unk4A & 0x20) {
            aiComp->unk16 = 0;
        }
        if (actor->unk4A & 0x200) {
            aiComp->unk24 = 0xA;
            aiComp->unk22 = 0x3E8;
        }
        if (actor->unk34 != 0 && actor->unk34->unk10->unk4 == 0x10) {
            aiComp->unk10 = 0x32;
            aiComp->unk14 = 0x32;
        }
    }
}

