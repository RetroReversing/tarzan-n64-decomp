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
extern s32 cameraState;
extern s32 activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *arg0);
typedef struct {
    char pad0[0x44];
    u16 m44;
    char pad46[0x4];
    s16 m4A;
} Rec_activateActorSubRecord_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    char pad10[0x92];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
} Rec_activateActorSubRecord_temp_s1;

void activateActorSubRecord(Obj *arg0) {
    Obj *temp_s1;

    temp_s1 = arg0->childList;
    if (temp_s1 != NULL) {
        (((Rec_activateActorSubRecord_arg0 *) arg0)->m4A) = 1;
        (((Rec_activateActorSubRecord_temp_s1 *) temp_s1)->mC) = 0x2011;
        addToListHead((void **) &activeActorList, arg0);
        (((Rec_activateActorSubRecord_temp_s1 *) temp_s1)->mA6) = 1;
        (((Rec_activateActorSubRecord_temp_s1 *) temp_s1)->mA2) = 0x400;
        temp_s1->prev = cameraState;
        (((Rec_activateActorSubRecord_temp_s1 *) temp_s1)->mE) |= 0x800;
    }
    if ((((Rec_activateActorSubRecord_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

