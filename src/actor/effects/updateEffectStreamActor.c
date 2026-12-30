#include "common_code_801C0380_0EBA0C.h"

typedef struct EventEntry {
    s32 pad0[3];
    s32 id;
    s32 pad10;
    s32 flags;
    s32 pad18;
} EventEntry;

typedef struct ActorPos {
    s32 pad0[2];
    s32 x;
    s32 y;
    s32 z;
} ActorPos;

typedef struct ActorSub {
    s32 pad0[5];
    s32 x;
    s32 y;
    s32 z;
    s32 pad20[6];
    s32 list;
    s32 pad3C[52];
    s32 id;
    s32 type;
} ActorSub;

typedef struct Slot {
    s32 pad0[4];
    u16 state;
    u16 pad12;
    s32 pad14;
    s32 x;
    s32 y;
    s32 z;
    s32 pad24;
} Slot;

void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isComponentOutsideBounds(s32);
void *playSfxAt(s32, void **, void *);
void *resolveEntryList(void *);
void setEffectItemIndex(u8 *, s32);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepCmdStream(void *);
void transformOffsetByMatrix(void *, void *, void *);
void func_80160B44_code_8015C000(s32, s32, s32, s32, s32, s32);
extern s32 D_80190110[];
extern s32 D_80192220;
extern s32 D_80192224;
extern s32 D_80248380[];
extern ActorPos *playerAnchorNode;
extern EventEntry *playerEventSource;
extern ActorSub *playerNode;
extern s32 playerProbePos;

/* Runs an effect actor's state machine, command stream and slot positions, and frees it once it leaves the play area. */ void updateEffectStreamActor(void *actor) {
    u8 *comp;
    ActorSub *sub;
    void *xform;
    s16 *list;
    s32 base;
    s32 *pos;
    u16 *statePtr;
    s32 i;
    s32 off;
    s32 *probe;
    s32 *idxPtr;
    s32 val;

    comp = findComponentByTag(actor, 0x200);
    if (comp != NULL) {
        sub = *(ActorSub **)((u8 *)actor + 0x38);
        if (sub != NULL) {
            if (*(u16 *)((u8 *)actor + 0x42) & 0x10) {
                if (sub->type == -1) {
                    EventEntry *ev = playerEventSource;
                    ev--;
                    while (ev->flags & 0x10000000) {
                        ev--;
                    }
                    do {
                        ev++;
                    } while (!(ev->flags & 0x200));
                    sub->type = playerNode->type;
                    sub->id = ev->id;
                }
                spawnActor(playerAnchorNode->x, playerAnchorNode->y, playerAnchorNode->z, 0x14U, 0x11U);
                *(u16 *)((u8 *)actor + 0x4A) |= 0x8000;
                *(u16 *)((u8 *)actor + 0x42) &= 0xFFEF;
            }
            switch (*(u16 *)((u8 *)actor + 0x48)) {
            case 1:
                if (*(u16 *)((u8 *)actor + 0x4A) & 0x8000) {
                    *(u16 *)((u8 *)actor + 0x48) = 3;
                    setEffectItemIndex(comp, 1);
                    *(u16 *)((u8 *)actor + 0x4A) &= 0x7FFF;
                } else if (*(u16 *)((u8 *)actor + 0x42) & 0x80) {
                    *(u16 *)((u8 *)actor + 0x48) = 2;
                    playSfxAt(0xFA, NULL, comp + 0xC);
                    setEffectItemIndex(comp, 6);
                }
                break;
            case 2:
                if (*(u16 *)((u8 *)actor + 0x4A) & 0x8000) {
                    *(u16 *)((u8 *)actor + 0x48) = 3;
                    setEffectItemIndex(comp, 1);
                    *(u16 *)((u8 *)actor + 0x4A) &= 0x7FFF;
                } else if (!(*(u16 *)((u8 *)actor + 0x42) & 0x80)) {
                    *(u16 *)((u8 *)actor + 0x48) = 1;
                }
                break;
            case 3:
                break;
            }
            xform = *(void **)(comp + 0x18);
            if (xform != NULL) {
                list = resolveEntryList(xform);
                if (list != NULL) {
                    Slot *sl = (Slot *)sub->list;
                    if (sl != NULL) {
                        statePtr = &sl->state;
                        for (i = 0; i < *list; i++) {
                            probe = &playerProbePos;
                            off = 4 + i * 8;
                                transformOffsetByMatrix((u8 *)list + off, xform, probe);
                                sl->x = *probe - sub->x;
                                sl->y = D_80192220 - sub->y;
                                sl->z = sub->z - D_80192224;
                                if (*statePtr != 0x2021) {
                                    *statePtr += 1;
                                    if (*statePtr >= 0x2018) {
                                        *statePtr = 0x2000;
                                    }
                                }
                                sl++;
                                statePtr += 20;
                            
                        }
                    }
                }
            }
            switch (stepCmdStream(comp)) {
            case 22:
                playSfxAt(0xFA, NULL, comp + 0xC);
                break;
            case 23:
                playSfxAt(0xFC, NULL, comp + 0xC);
                break;
            case 4:
                if (*(u16 *)((u8 *)actor + 0x48) == 3) {
                    *(u16 *)((u8 *)actor + 0x48) = 2;
                }
                break;
            case 8:
                if (!(*(u16 *)((u8 *)actor + 0x4A) & 0x8000)) {
                    setEffectItemIndex(comp, 3);
                }
                *(u16 *)((u8 *)actor + 0x4A) &= 0x7FFF;
                break;
            case 9:
                *(u16 *)((u8 *)actor + 0x4A) &= 0x7FFF;
                {
                    s32 *tbl = D_80190110;
                    idxPtr = &tbl[*(s32 *)((u8 *)actor + 0x50)];
                }
                i = D_80248380[*idxPtr];
                if (i != -1) {
                    if (i != 0) {
                        func_80160B44_code_8015C000(i, sub->type, sub->id, -0x500, 0x280, 0x100);
                    }
                    (*idxPtr)++;
                }
                break;
            }
        }
    }
    if (isComponentOutsideBounds((s32)actor) != 0) {
        freeActor(actor);
    }
}
