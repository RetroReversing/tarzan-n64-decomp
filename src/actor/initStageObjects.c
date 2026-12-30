#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x54];
} Elem54;

typedef struct {
    u8 pad[0x20];
    s16 *list;
} Elem24;

typedef struct {
    s32 a;
    s16 *list;
} Obj1F8;

typedef struct {
    s32 a;
} ObjA780;

s32 initObjectSlots();
s32 initHeap();
s32 initStageObjectPool();
s32 resetGlobalState();
s32 resetTextRenderState();
void *allocQuadBlock();
s32 initCollisionGrid();
s32 resetHudForMode();
s32 reloadOverlayCode();
s32 loadObjectSlot();
s32 unloadObjectSlot();

extern s32 D_8005B110;
extern char textLineStartX[];
extern char quadBlockHeap[];
extern char *actorPool;
extern u16 actorPoolCount;
extern ObjA780 cameraState;
extern s32 D_8009ED30;
extern char pakDetected[];
extern s32 D_800DD1F4;
extern Obj1F8 *D_800DD1F8;
extern Elem24 *D_800DD200;
extern s32 hudRowState;
extern s16 D_800DD22C;
extern u16 D_800DD232;
extern s16 dialHoldFlags;
extern s32 assetBlockBase;
extern char vineList[];
extern char D_801734A8[];
extern char objectSlotTable[];
extern s32 D_80190654;

/* Stage setup: resets global state, allocates the per-object tables, and loads or unloads the object slots listed for this stage. */ void initStageObjects(void) {
    s16 *p;
    s32 *ptr;
    s32 i;
    s32 *q;

    reloadOverlayCode();
    initObjectSlots(objectSlotTable, 0x82);
    D_800DD22C = 0;
    dialHoldFlags = 0;
    D_8005B110 = 1;
    initStageObjectPool(D_801734A8);
    initHeap(D_8009ED30);
    resetGlobalState();
    resetHudForMode();
    actorPool = allocQuadBlock(actorPoolCount * 0x54, quadBlockHeap);
    *(void **)(textLineStartX + 2) = actorPool + ((actorPoolCount * 0x54) - 0x54);
    ptr = allocQuadBlock(actorPoolCount * 4, quadBlockHeap);
    *(s32 **)(pakDetected + 4) = ptr;
    *ptr = 0;
    ptr = allocQuadBlock(actorPoolCount * 4, quadBlockHeap);
    *(s32 **)(vineList + 4) = ptr;
    *ptr = 0;
    resetTextRenderState();
    for (i = 0xF, q = &D_80190654; i >= 0; i--, q--) {
        *q = 0;
    }
    if (D_800DD232 != 0) {
        initCollisionGrid(&cameraState, D_800DD232 == 0x8000 ? cameraState.a : assetBlockBase + (D_800DD232 * 0x6C), D_800DD1F4);
    }
    p = D_800DD1F8->list;
    while (*p >= 0) {
        if ((*p & 0x4000) != 0) {
            unloadObjectSlot((u16)*p++);
        } else {
            loadObjectSlot((u16)*p++);
        }
    }
    p = D_800DD200[hudRowState].list;
    while (*p >= 0) {
        if ((*p & 0x4000) != 0) {
            unloadObjectSlot((u16)*p++);
        } else {
            loadObjectSlot((u16)*p++);
        }
    }
}

