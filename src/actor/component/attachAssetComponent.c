#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
extern s32 assetBlockBase;
void attachToOwner(void *node);
s32 freeActor(Obj *arg0);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 setupEffectActor;

typedef struct {
    char pad0[0xA6];
    s16 mA6;
} Rec_attachAssetComponent_temp_a0;
typedef struct {
    char pad0[0x44];
    u16 m44;
    char pad46[0xA];
    s32 m50;
} Rec_attachAssetComponent_arg0;

void attachAssetComponent(Obj *arg0) {
    Obj *temp_a0;

    temp_a0 = arg0->childList;
    if (temp_a0 != NULL) {
        (((Rec_attachAssetComponent_temp_a0 *) temp_a0)->mA6) = 1;
        temp_a0->prev = assetBlockBase + 0x5E8;
        attachToOwner(temp_a0);
        initTaggedComponent((s32) arg0, (unsigned char *)(&setupEffectActor) + 0x50);
        (((Rec_attachAssetComponent_arg0 *) arg0)->m50) = 0;
    }
    if ((((Rec_attachAssetComponent_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

