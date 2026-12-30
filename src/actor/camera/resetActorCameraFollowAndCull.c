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
s32 freeActor(Obj *arg0);
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x9A];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
} Rec_resetActorCameraFollowAndCull_temp_a1;
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_resetActorCameraFollowAndCull_arg0;

/* Clears the camera-follow state on the actor's child record and frees the actor if its m44 flag is set. */ void resetActorCameraFollowAndCull(Obj *arg0) {
    Obj *cameraChild;

    cameraChild = arg0->childList;
    if (cameraChild != NULL) {
        (((Rec_resetActorCameraFollowAndCull_temp_a1 *) cameraChild)->mB4) = 1;
        (((Rec_resetActorCameraFollowAndCull_temp_a1 *) cameraChild)->mC) = 0;
        (((Rec_resetActorCameraFollowAndCull_temp_a1 *) cameraChild)->mA8) = 0x2000;
        (((Rec_resetActorCameraFollowAndCull_temp_a1 *) cameraChild)->mAC) = 0x2000;
        (((Rec_resetActorCameraFollowAndCull_temp_a1 *) cameraChild)->mB0) = 0x2000;
        cameraChild->prev = cameraState;
    }
    if ((((Rec_resetActorCameraFollowAndCull_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

