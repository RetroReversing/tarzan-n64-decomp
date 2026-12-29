#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_8008A780;
s32 func_8000AD60(void *);

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x6];
    s32 m4C;
} Rec_arg0;

typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_v0;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} Rec_temp;

/* Per-frame update for an actor linked to a camera: if it has a child, copies the parent's +4 value into the actor and sets the child's camera fields, then frees the actor when its m44 flag is set. */ void updateCameraLinkedActor(void *actor) {
    void *linkedChild;
    void *linkedParent;

    linkedChild = ((Rec_arg0 *) actor)->m38;
    if (linkedChild != NULL) {
        linkedParent = ((Rec_arg0 *) actor)->m34;
        if (linkedParent != NULL) {
            ((Rec_arg0 *) actor)->m4C = *(s32 *)((s8 *)((Rec_v0 *) linkedParent)->m10 + 4);
        }
        ((Rec_temp *) linkedChild)->mA6 = 1;
        ((Rec_temp *) linkedChild)->mC = 0x200C;
        ((Rec_temp *) linkedChild)->m10 = (s32) D_8008A780;
    }
    if (((Rec_arg0 *) actor)->m44 != 0) {
        func_8000AD60(actor);
    }
}

