#include "common.h"

typedef struct TableEntry {
    u8 pad0[0x1C];
} TableEntry;

typedef struct SubA {
    u8 pad0[0xC];
    void (*unkC)(void *, void *);
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u8 pad18[0xA];
    u16 unk22;
    s32 unk24;
} SubA;

typedef struct Sub3 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u32 unk14;
    u16 unk18;
    u16 unk1A;
    u8 pad1C[0xC];
    s32 unk28;
    u8 pad2C[0x4];
    u32 unk30;
    u16 unk34;
    u16 unk36;
} Sub3;

typedef struct SubB {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x4];
    u8 unk14[0x2C];
    s32 unk40;
    u8 pad44[0x31];
    u8 unk75;
    u8 pad76[0x2A];
    u16 unkA0;
    u8 padA2[0x6A];
    s32 unk10C;
    s32 unk110;
    Sub3 *unk114;
    u8 pad118[0x24];
    u32 unk13C;
} SubB;

typedef struct Sub4 {
    u8 pad0[0x16];
    s16 unk16;
    s16 unk18;
} Sub4;

typedef struct Obj {
    u8 pad0[0x38];
    SubB *unk38;
    u8 pad3C[0xC];
    u16 unk48;
    u16 unk4A;
    s32 unk4C;
    s32 unk50;
} Obj;

extern s8 D_800DD251;
extern SubB *D_8019222C;
extern s32 * volatile D_8008A7A8;

extern s32 func_80165B40_code_8015C000(SubB *, s32);
extern void *func_8000B9E8(Obj *, s32);
extern s16 func_8000EC54(Obj *);
extern u32 func_80002508(s32);
extern void func_80001530(s32, s32, void *);
extern s32 func_80172110_code_8015C000(SubB *);
extern void func_8016DB90_code_8015C000(Obj *, s32);
extern void func_8000EBA4(Sub4 *, s32);
extern void func_801662F8_code_8015C000(Obj *, s32);
extern void func_8000AEF8(Obj *);
extern void func_8000AD60(Obj *);
extern s32 func_8000E880(Obj *);

/* Per-frame update for a timed effect: runs its motion state machine, animates its offset and path frame, and ends the actor when the motion finishes. */
void updateTimedEffectState(Obj *actor) {
    SubB *node;
    Sub4 *params;
    SubA *component;
    Sub3 *track;
    s32 actorState;
    s32 targetState;
    s32 roll;
    s32 newIdx;
    u8 *pathBase;

    node = actor->unk38;
    if (node != 0) {
    if (D_800DD251 == 0xD) {
        if (func_80165B40_code_8015C000(node, 0x258)) {
            node->unkE &= ~0x8000;
        } else {
            node->unkE |= 0x8000;
        }
    }
    if (actor->unk48 != 6) {
        params = func_8000B9E8(actor, 0x400);
        if (params != 0) {
            if (actor->unk4A & 1) {
                actorState = func_8000EC54(actor);
                targetState = params->unk18;
            } else {
                actorState = 0;
                targetState = 0;
            }
            component = func_8000B9E8(actor, 0x10000000);
            if (component != 0) {
                if (actorState == 0x10F) {
                    switch (func_80002508(4)) {
                        case 0:
                            func_80001530(0x37, 0, node->unk14);
                            break;
                        case 1:
                            func_80001530(0x38, 0, node->unk14);
                            break;
                        case 2:
                            func_80001530(0x39, 0, node->unk14);
                            break;
                        case 3:
                            func_80001530(0x3A, 0, node->unk14);
                            break;
                    }
                }
                if (component->unkC != 0) {
                    component->unkC(actor, node);
                }
                if (actor->unk4A & 0x10) {
                    if (func_80172110_code_8015C000(node)) {
                        func_8016DB90_code_8015C000(actor, 0x2006);
                        D_8019222C = node;
                    }
                }
                track = node->unk114;
                if (track == 0) {
                    return;
                }
                if (track->unk14 & 4) {
                    actor->unk4A |= 0x80;
                }
                if (component->unk10 < component->unk14) {
                    node->unkA0 = (~((component->unk14 - component->unk10) << 3)) & 0xFFF;
                }
                switch (actor->unk48) {
                    case 0:
                        if (--actor->unk4C < 0) {
                            roll = func_80002508(4);
                            if ((u32)roll < 2) {
                                func_8000EBA4(params, 7);
                            } else if ((u32)roll < 4) {
                                func_8000EBA4(params, 4);
                            }
                            actor->unk48 = 4;
                            actor->unk4C = 0;
                        }
                        break;
                    case 4:
                        if (actorState == 0x100 && actor->unk4C == 0) {
                            actor->unk4C = func_80002508(0x14) + 0xF;
                            actor->unk50 = params->unk16 - 3;
                        } else if (actor->unk4C >= 2) {
                            params->unk16 = actor->unk50;
                            actor->unk4C--;
                        }
                        if (targetState == 1) {
                            actor->unk48 = 0;
                            actor->unk4C = func_80002508(0x1E) + 0x28;
                        }
                        break;
                    case 1:
                        if (track->unk12 != 0 && component->unk16 != 0) {
                            s16 maxOffset = track->unk12;
                            if (node->unk40 > 0) {
                                component->unk24 = -component->unk24;
                                node->unk40 = 0;
                            }
                            if (-node->unk40 > maxOffset) {
                                component->unk24 = -component->unk24;
                                if (actor->unk4A & 0x200) {
                                    component->unk16 = 0;
                                    component->unk24 = 0;
                                }
                                node->unk40 = -maxOffset;
                            }
                            func_801662F8_code_8015C000(actor, component->unk10);
                            node->unk40 += component->unk24;
                            if (--component->unk22 == 0) {
                                if (component->unk24 == 0) {
                                    component->unk24 = component->unk16 - func_80002508(component->unk16 * 2);
                                    component->unk22 = func_80002508(0x64) + 0x32;
                                } else {
                                    component->unk24 = 0;
                                    component->unk22 = func_80002508(0xC8) + 0x32;
                                }
                            }
                        } else {
                            func_801662F8_code_8015C000(actor, component->unk10);
                        }
                        if (!(actor->unk4A & 8)) {
                            if (--actor->unk4C < 0) {
                                actor->unk4C = func_80002508(0xC8) + 0xB4;
                                actor->unk48 = 2;
                            }
                        }
                        break;
                    case 2:
                        if (component->unk10 != 0) {
                            component->unk10--;
                            func_801662F8_code_8015C000(actor, component->unk10);
                        } else {
                            func_801662F8_code_8015C000(actor, 0);
                            actor->unk48 = 3;
                        }
                        break;
                    case 3:
                        node->unk75 = ~node->unk75;
                        func_801662F8_code_8015C000(actor, 0);
                        actor->unk48 = 5;
                        break;
                    case 5:
                        if (component->unk10 < component->unk14) {
                            component->unk10 += component->unk12;
                            func_801662F8_code_8015C000(actor, component->unk10);
                        } else {
                            func_801662F8_code_8015C000(actor, component->unk14);
                            actor->unk48 = 1;
                        }
                        break;
                }
                if ((actor->unk4A & 2) && (node->unk13C & 2)) {
                    if (actor->unk4A & 4) {
                        func_8000AEF8(actor);
                        return;
                    }
                    func_8000AD60(actor);
                    return;
                }
                {
                    s32 curIdx = node->unk110;
                    if (track != 0) {
                    if (node->unk75 == 0) {
                    if ((track->unk14 & 0xC000) && (newIdx = track->unk18) != curIdx && (track->unk14 & 1)) {
                        if ((func_80002508(0x40) & 7) == 0) {
                            { s32 offset = newIdx * 4; s32 *table = D_8008A7A8; pathBase = (u8 *)D_8008A7A8 + (offset + 4) + *(s32 *)((u8 *)table + (offset + 4)); }
                            node->unk10C = *(s32 *)(pathBase + track->unk1A * 0x1C + 0x3C) + (curIdx = node->unk10C - track->unkC);
                            node->unk110 = newIdx;
                        }
                    }
                    } else {
                    if (!(track->unk14 & 0x2000) && (track->unk30 & 0xC000) && (track->unk30 & 2) && (newIdx = track->unk34) != curIdx) {
                        if ((func_80002508(0x40) & 7) == 0) {
                            { s32 offset = newIdx * 4; s32 *table = D_8008A7A8; pathBase = (u8 *)D_8008A7A8 + (offset + 4) + *(s32 *)((u8 *)table + (offset + 4)); }
                            node->unk10C = *(s32 *)(pathBase + track->unk36 * 0x1C + 0x3C) - (curIdx = track->unk28 - node->unk10C);
                            node->unk110 = newIdx;
                        }
                    }
                    }
                }
                }
            }
        }
    }
    }
    if (func_8000E880(actor)) {
        func_8000AD60(actor);
    }
}
