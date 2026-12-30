#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x8];
    s32 unk8;
    s32 unkC;
} SubElem;

typedef struct {
    s32 count;
    SubElem elems[1];
} SubHeader;

typedef struct {
    u8 pad[0x24];
    s32 unk24;
} InnerObj;

typedef struct {
    u8 pad[0xC];
    InnerObj *unkC;
} ObjA780;

typedef struct {
    u8 *base;
    s32 unk4;
    s32 idx;
    s32 unkC;
} Entry7798;

typedef struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x5C];
} Entry40C0;

typedef struct {
    s32 a;
    s16 *list;
} Obj1F8;

typedef struct {
    u8 pad[0x20];
    s16 *list;
} Elem24;

void freeSoundEmitterList(void);
void releaseBankSlot(ObjA780 *, s32);
void applyPendingAnimTable(void);
void loadObjectSlot(s32);
void unloadObjectSlot(s32);
void attachFileLoadForSlot(s32);

extern s32 D_8005B110;
extern ObjA780 *cameraState;
extern Obj1F8 *gStageObjectDef;
extern Elem24 *stageObjectRowTable;
extern s32 hudRowFlags;
extern u16 activeObjectSlotSel;
extern u8 *assetBlockBase;
extern Entry40C0 objectSlotTable[];
extern Entry7798 resourceEntryTable[];

/* Per frame: reconciles loaded object slots with the active lists, unloading any slot no longer referenced and loading newly referenced ones. */ void syncObjectSlots(void) {
    s16 *listPtr;
    s16 id;
    s32 found;
    SubHeader *subHeader;
    Entry7798 *slot;
    Entry40C0 *entry;
    void *selected;
    u16 listId;
    u8 *slotBase;

    freeSoundEmitterList();
    D_8005B110 = 1;
    if (activeObjectSlotSel == 0x8000) {
        selected = cameraState;
    } else {
        selected = assetBlockBase + (activeObjectSlotSel * 0x6C);
    }
    slot = (Entry7798 *)cameraState;
    if (((ObjA780 *)slot)->unkC->unk24 != 0) {
        subHeader = (SubHeader *)((u8 *)&((ObjA780 *)slot)->unkC->unk24 + ((ObjA780 *)slot)->unkC->unk24);
        for (id = 1; id <= subHeader->count; id++) {
            SubElem *subElem;
            attachFileLoadForSlot(id);
            subElem = (SubElem *)((u8 *)subHeader + (id * 0x10 + 4));
            if (subElem->unk8 != 0 || subElem->unkC != -1) {
                releaseBankSlot(cameraState, id);
            }
        }
    }
    for (id = 0x1001; id < 0x1018; id++) {
        slot = &resourceEntryTable[id & 0xFFF];
        found = 0;
        slotBase = slot->base + 0x34;
        if (*(s32 *)(slotBase + slot->idx * 8) != 0) {
            listPtr = gStageObjectDef->list;
            {
                listId = *listPtr;
                if ((s16)listId >= 0) {
                    while (!found) {
                        if ((listId & 0x5000) == 0x1000 && slot == &resourceEntryTable[listId & 0xFFF]) {
                            found = 1;
                            break;
                        }
                        listPtr++;
                        listId = *listPtr;
                        if ((s16)listId < 0) break;
                    }
                }
            }
            listPtr = stageObjectRowTable[hudRowFlags].list;
            {
                listId = *listPtr;
                if ((s16)listId >= 0) {
                    while (!found) {
                        if ((listId & 0x5000) == 0x1000 && slot == &resourceEntryTable[listId & 0xFFF]) {
                            found = 1;
                            break;
                        }
                        listPtr++;
                        listId = *listPtr;
                        if ((s16)listId < 0) break;
                    }
                }
            }
            if (!found) {
                unloadObjectSlot((u16)id);
            }
        }
    }
    for (id = 0; id < 0x82; id++) {
        entry = &objectSlotTable[id];
        found = 0;
        if (entry != selected && entry->unkC != 0) {
            listPtr = gStageObjectDef->list;
            while ((listId = *listPtr, (s16)listId >= 0)) {
                if (!(listId & 0x5000) && entry == &objectSlotTable[(s16)listId]) {
                    found = 1;
                    break;
                }
                listPtr++;
            }
            listPtr = stageObjectRowTable[hudRowFlags].list;
            while ((listId = *listPtr, (s16)listId >= 0)) {
                if (!(listId & 0x5000) && entry == &objectSlotTable[(s16)listId]) {
                    found = 1;
                    break;
                }
                listPtr++;
            }
            if (!found) {
                unloadObjectSlot((u16)id);
            }
        }
    }
    listPtr = gStageObjectDef->list;
    while (*listPtr >= 0) {
        if ((*listPtr & 0x4000) != 0) {
            unloadObjectSlot((u16)*listPtr++);
        } else {
            loadObjectSlot((u16)*listPtr++);
        }
    }
    listPtr = stageObjectRowTable[hudRowFlags].list;
    while (*listPtr >= 0) {
        if ((*listPtr & 0x4000) != 0) {
            unloadObjectSlot((u16)*listPtr++);
        } else {
            loadObjectSlot((u16)*listPtr++);
        }
    }
    applyPendingAnimTable();
}

