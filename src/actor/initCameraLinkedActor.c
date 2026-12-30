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
extern s32 cameraFollowList;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *arg0);
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x96];
    s16 mA4;
    s16 mA6;
} Rec_initCameraLinkedActor_temp_a0;
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_initCameraLinkedActor_arg0;

void initCameraLinkedActor(Obj *arg0) {
    Obj *temp_a0;

    temp_a0 = arg0->childList;
    arg0->callbackFlags ^= 3;
    if (temp_a0 != NULL) {
        (((Rec_initCameraLinkedActor_temp_a0 *) temp_a0)->mC) = 0x2018;
        (((Rec_initCameraLinkedActor_temp_a0 *) temp_a0)->mA6) = 1;
        (((Rec_initCameraLinkedActor_temp_a0 *) temp_a0)->mA4) = -0xFF;
        temp_a0->prev = cameraState;
    }
    addToListHead((void **) &cameraFollowList, arg0);
    if ((((Rec_initCameraLinkedActor_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

