#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0x10]; s32 m10; char p2[4]; char m18[4]; } S_;
typedef struct { char p[0x14]; char m14[4]; } T_;
typedef struct { char p[0x38]; T_ *m38; } O_;
typedef struct { void (*f)(void); s32 pad; } F_;
extern s32 D_802459F0;
extern void *D_8024594C;
extern O_ *cameraActor;
extern u16 D_801921BC;
extern F_ D_802459C8[];
extern void *D_801921C8;
void func_8024179C(void *);
void updateAmbientSound(void);
void stepPathFollower(void *);
S_ *func_8000B9E8(void *, s32);
void func_801690AC(S_ *, void *);
void applyPushbackOffset(void *, s32, s32, void *, s32);
/* Per-frame camera update: runs the one-time setup, refreshes the camera actor, runs the current player mode's handler, then updates the two camera attachment entries from their components. */ void updateCameraAttachments(void) {
    S_ *attachment;
    s32 entryLimit;
    if (D_802459F0 == 0) {
        if (D_8024594C != NULL) {
            func_8024179C(D_8024594C);
        }
        D_802459F0 = 1;
    }
    entryLimit = 0x80;
    updateAmbientSound();
    stepPathFollower(cameraActor);
    D_802459C8[D_801921BC].f();
    attachment = func_8000B9E8(cameraActor, 0x10000018);
    if (attachment != NULL) {
        func_801690AC(attachment, cameraActor->m38->m14);
        applyPushbackOffset(D_801921C8, attachment->m10, 1, attachment->m18, entryLimit);
    }
    attachment = func_8000B9E8(cameraActor, 0x10000019);
    if (attachment != NULL) {
        func_801690AC(attachment, cameraActor->m38->m14);
        applyPushbackOffset(D_801921C8, attachment->m10, 0, attachment->m18, entryLimit);
    }
}

