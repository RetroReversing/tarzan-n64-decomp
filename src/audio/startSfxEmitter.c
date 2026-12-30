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
extern s32 D_8008A780;
extern s32 activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *arg0);
extern s32 D_802499F0;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x98];
    s16 mA6;
} Rec_startSfxEmitter_temp_a0;
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_startSfxEmitter_arg0;

void startSfxEmitter(Obj *arg0) {
    Obj *temp_a0;

    temp_a0 = arg0->childList;
    if (temp_a0 != NULL) {
        (((Rec_startSfxEmitter_temp_a0 *) temp_a0)->mC) = 0x200F;
        (((Rec_startSfxEmitter_temp_a0 *) temp_a0)->mA6) = 1;
        temp_a0->prev = D_8008A780;
    }
    addToListHead((void **) &activeActorList, arg0);
    D_802499F0 = 0;
    if ((((Rec_startSfxEmitter_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

