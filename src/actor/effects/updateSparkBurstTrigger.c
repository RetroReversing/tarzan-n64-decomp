#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} MyVec3i;

typedef struct {
    s16 sin;
    s16 cos;
} TrigPair;

typedef struct {
    char pad0[0xC];
    s32 state;
    s32 playedSfx;
    MyVec3i pos;
} Comp1;

typedef struct {
    char pad0[0x20];
    MyVec3i pos;
} NodeObj;

typedef struct {
    char pad0[0x18];
    NodeObj *node;
} Comp2;

typedef struct {
    char pad0[0xC];
    s32 flags;
} EntryHdr;

typedef struct {
    char pad0[0xC];
    s16 unk0C;
    char pad0E[0x2];
    s32 unk10;
    char pad14[0x58];
    s32 unk6C;
    char pad70[0x32];
    s16 unkA2;
    char padA4[0x4];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} ActorData;

typedef struct {
    s32 unk00;
    char pad04[0x34];
    ActorData *data;
} ActorObj;

typedef struct {
    char pad0[0x10];
    s32 unk10;
    char pad14[0x4];
    s32 unk18;
    char pad1C[0x8];
    s32 unk24;
    char pad28[0x18];
    s32 unk40;
    s32 unk44;
    char pad48[0xC];
    s16 unk54;
    s16 unk56;
} ParticleComp;

typedef struct {
    char pad0[0x38];
    Comp1 *data;
} OtherObj;

typedef struct {
    char pad0[0x1C];
    s32 unk1C;
} PlayerMeterObj;

typedef struct {
    char pad0[0x18];
    s32 unk18;
} PlayerNodeObj;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 getEntryListSlice(void *, EntryHdr **);
s32 getSegmentEntries(PlayerNodeObj *, EntryHdr **);
void *playSfxAt(s32, void **, void *);
void resolveCmdOperand(void *, s32);
ActorObj *spawnActor(s32, s32, s32, u16, u16);
void startPadRumble(s32, s32, s8);
s32 func_80240048_code_80240000_11C3C0(PlayerNodeObj *, EntryHdr *, NodeObj *, EntryHdr *, s32 *, s32 *);
void func_802419F0_code_80240000_11C3C0(void *);

typedef struct { char pad[0x28]; s32 x28; s32 x2C; } CamShake;
extern CamShake cameraAngles;
extern OtherObj *D_8024594C;
extern s32 D_80245A3C[];
extern s16 angleCosTable[];
extern s32 assetBlockBase;
extern s32 cameraState;
extern PlayerMeterObj *playerMeter;
extern PlayerNodeObj *playerNode;

/* Waits for the player to come near or hit the trigger segment, then spawns the spark burst: a camera shake, rumble, meter drain, and a ring of particle actors. */ void updateSparkBurstTrigger(void *arg0) {
    Comp1 *comp1;
    Comp2 *comp2;
    s32 count;
    s32 i;
    s32 yOff;

    comp1 = findComponentByTag(arg0, 0x10000000);
    if (comp1 != NULL) {
        comp2 = findComponentByTag(arg0, 0x200);
        if (comp2 != NULL) {
            switch (comp1->state) {
            case 0: {
                EntryHdr *sp18;
                EntryHdr *sp1C;
                comp1->pos = comp2->node->pos;
                if (D_8024594C != NULL) {
                    Comp1 *other = D_8024594C->data;
                    s32 dx = other->pos.x - comp1->pos.x;
                    s32 dz = other->pos.z - comp1->pos.z;
                    if (dx * dx + dz * dz <= 0x5B70F) {
                        comp1->state = 3;
                    }
                }
                if (getEntryListSlice(comp2->node, &sp18) != 0) {
                    if (!(sp18->flags & 0xC0000000)) {
                        if (sp18->flags & 0x200) {
                            count = getSegmentEntries(playerNode, &sp1C);
                            if (count != 0) {
                                for (i = 0; i < count; i++) {
                                    if ((sp1C->flags & 0xC0000000) == 0x80000000) {
                                        if (sp1C->flags & 0x200) {
                                            s32 sp20[4];
                                            s32 sp30[2];
                                            if (func_80240048_code_80240000_11C3C0(playerNode, sp1C, comp2->node, sp18, &sp30, sp20) != 0) {
                                                if (comp1->playedSfx == 0) {
                                                    s32 r = Rand_Range(3);
                                                    if (r == 0) {
                                                        playSfxAt(0x229, NULL, NULL);
                                                    }
                                                    if (r == 1) {
                                                        playSfxAt(0x22A, NULL, NULL);
                                                    }
                                                    if (r == 2) {
                                                        playSfxAt(0x22B, NULL, NULL);
                                                    }
                                                    playSfxAt(0x22C, NULL, NULL);
                                                    comp1->playedSfx = 1;
                                                }
                                                playerMeter->unk1C = -0x1E00;
                                                cameraAngles.x28 = 0x20;
                                                cameraAngles.x2C = 0x10;
                                                startPadRumble(0, 2, 0xF);
                                                startPadRumble(0, 8, 8);
                                                comp1->state = 1;
                                                {
                                                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y - 0x100, comp1->pos.z - 0x80, 0x15D, 0x11);
                                                    if (a != NULL) {
                                                        a->data->unkB4 = 1;
                                                        a->data->unkA8 = 0x4A38;
                                                        a->data->unkAC = 0x4A38;
                                                        a->data->unkB0 = 0x4A38;
                                                        a->data->unk6C = -0x80;
                                                    }
                                                }
                                                {
                                                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y - 0x320, comp1->pos.z - 0x80, 0x15D, 0x11);
                                                    if (a != NULL) {
                                                        a->data->unkB4 = 1;
                                                        a->data->unkA8 = 0x4A38;
                                                        a->data->unkAC = 0x4A38;
                                                        a->data->unkB0 = 0x4A38;
                                                        a->data->unk6C = -0x80;
                                                    }
                                                }
                                                for (i = 0, yOff = 0; i < 8; i++, yOff += 0x60) {
                                                    ActorObj *actor;
                                                    if (i < 3) {
                                                        actor = spawnActor(comp1->pos.x, comp1->pos.y - (i << 9), comp1->pos.z, 0x15F, 0x11);
                                                    } else {
                                                        s32 rx = Rand_Range(0x400);
                                                        actor = spawnActor((comp1->pos.x - rx) + Rand_Range(0x400), comp1->pos.y - yOff, comp1->pos.z - 0x100, 0x15F, 0x11);
                                                    }
                                                    if (actor != NULL) {
                                                        ParticleComp *part = findComponentByTag(actor, 0x20000000);
                                                        if (part != NULL) {
                                                            s32 speed = 100;
                                                            s32 angle = D_80245A3C[i & 3] + 0x100;
                                                            part->unk54 = (i << 5) + 0x80;
                                                            if (i < 3) {
                                                                TrigPair *tp = (TrigPair *)((s8 *)angleCosTable + (((angle) & 0xFFF) * 4));
                                                                part->unk40 = -(tp->cos * speed) >> 12;
                                                                part->unk44 = -(tp->sin * speed) >> 12;
                                                                actor->data->unk0C = 0x2005;
                                                                actor->data->unk10 = cameraState;
                                                                part->unk56 = i << 5;
                                                                part->unk24 = comp1->pos.y;
                                                                part->unk18 = 0x50;
                                                            } else {
                                                                speed = 140;
                                                                part->unk40 = -(((TrigPair *)((s8 *)angleCosTable + (((Rand_Range(1) + 0x180) & 0xFFF) * 4)))->cos * speed) >> 12;
                                                                part->unk44 = -(((TrigPair *)((s8 *)angleCosTable + (((Rand_Range(1) + 0x180) & 0xFFF) * 4)))->sin * speed) >> 12;
                                                                actor->data->unk0C = 0x2004;
                                                                actor->data->unk10 = cameraState;
                                                                actor->data->unkA2 = Rand_Range(0x1000);
                                                                part->unk56 = 0x100;
                                                                part->unk54 = 0x100;
                                                                actor->data->unk6C = -0x80;
                                                                part->unk24 = comp1->pos.y;
                                                                part->unk18 = 0x64;
                                                            }
                                                            part->unk10 = 0;
                                                        }
                                                    }
                                                }
                                                {
                                                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y, comp1->pos.z, 0x177, 0x11);
                                                    if (a != NULL && a->unk00 != 0) {
                                                        a->data->unk10 = assetBlockBase + 0x2D90;
                                                        a->data->unk0C = 0x2035;
                                                        {
                                                            s32 *sub = findComponentByTag(a, 0x10000000);
                                                            if (sub != NULL) {
                                                                *(s32 *)((s8 *)sub + 0x34) = playerNode->unk18;
                                                            }
                                                        }
                                                    }
                                                }
                                                resolveCmdOperand(comp2->node, 0x2006);
                                            }
                                        }
                                    }
                                    sp1C = (EntryHdr *)((s8 *)sp1C + 0x10);
                                }
                            }
                        }
                    }
                }
                break;
            }
            case 1:
                comp1->state = 2;
                break;
            case 3:
                cameraAngles.x28 = 0x20;
                cameraAngles.x2C = 0x10;
                startPadRumble(0, 2, 0xF);
                playSfxAt(0x22C, NULL, NULL);
                playerMeter->unk1C = -0x1E00;
                comp1->state = 1;
                {
                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y - 0x100, comp1->pos.z - 0x80, 0x15D, 0x11);
                    if (a != NULL) {
                        a->data->unkB4 = 1;
                        a->data->unkA8 = 0x4A38;
                        a->data->unkAC = 0x4A38;
                        a->data->unkB0 = 0x4A38;
                        a->data->unk6C = -0x80;
                    }
                }
                {
                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y - 0x320, comp1->pos.z - 0x80, 0x15D, 0x11);
                    if (a != NULL) {
                        a->data->unkB4 = 1;
                        a->data->unkA8 = 0x4A38;
                        a->data->unkAC = 0x4A38;
                        a->data->unkB0 = 0x4A38;
                        a->data->unk6C = -0x80;
                    }
                }
                for (i = 0; i < 8; i++) {
                    ActorObj *actor;
                    if (i < 3) {
                        actor = spawnActor(comp1->pos.x, comp1->pos.y - (i << 9), comp1->pos.z, 0x15F, 0x11);
                    } else {
                        s32 rx = Rand_Range(0x400);
                        actor = spawnActor((comp1->pos.x - rx) + Rand_Range(0x400), comp1->pos.y - i * 0x60, comp1->pos.z - 0x100, 0x15F, 0x11);
                    }
                    if (actor != NULL) {
                        ParticleComp *part = findComponentByTag(actor, 0x20000000);
                        if (part != NULL) {
                            s32 speed = 100;
                            s32 angle = D_80245A3C[i & 3] + 0x100;
                            part->unk54 = (i << 5) + 0x80;
                            if (i < 3) {
                                TrigPair *tp = (TrigPair *)((s8 *)angleCosTable + (((angle) & 0xFFF) * 4));
                                part->unk40 = -(tp->cos * speed) >> 12;
                                part->unk44 = -(tp->sin * speed) >> 12;
                                actor->data->unk0C = 0x2005;
                                actor->data->unk10 = cameraState;
                                part->unk56 = i << 5;
                                part->unk24 = comp1->pos.y;
                                                                part->unk18 = 0x50;
                            } else {
                                speed = 140;
                                part->unk40 = -(((TrigPair *)((s8 *)angleCosTable + (((Rand_Range(1) + 0x180) & 0xFFF) * 4)))->cos * speed) >> 12;
                                part->unk44 = -(((TrigPair *)((s8 *)angleCosTable + (((Rand_Range(1) + 0x180) & 0xFFF) * 4)))->sin * speed) >> 12;
                                actor->data->unk0C = 0x2004;
                                actor->data->unk10 = cameraState;
                                actor->data->unkA2 = Rand_Range(0x1000);
                                part->unk56 = 0x100;
                                part->unk54 = 0x100;
                                actor->data->unk6C = -0x80;
                                part->unk24 = comp1->pos.y;
                                                                part->unk18 = 0x64;
                            }
                            part->unk10 = 0;
                        }
                    }
                }
                {
                    ActorObj *a = spawnActor(comp1->pos.x, comp1->pos.y, comp1->pos.z, 0x177, 0x11);
                    if (a != NULL && a->unk00 != 0) {
                        a->data->unk10 = assetBlockBase + 0x2D90;
                        a->data->unk0C = 0x2035;
                        {
                            s32 *sub = findComponentByTag(a, 0x10000000);
                            if (sub != NULL) {
                                *(s32 *)((s8 *)sub + 0x34) = playerNode->unk18;
                            }
                        }
                    }
                }
                resolveCmdOperand(comp2->node, 0x2006);
                break;
            }
        }
    }
    func_802419F0_code_80240000_11C3C0(arg0);
}

