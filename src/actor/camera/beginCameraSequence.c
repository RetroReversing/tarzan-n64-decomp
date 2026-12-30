#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    char pad14[0x8E];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
} Sub;

typedef struct {
    char pad0[0x38];
    Sub *m38;
} Obj;

typedef struct {
    char pad0[0xC];
    void *mC;
} Comp;

void releaseBankSlot(void *, s32);
void *spawnComponent(void *, s32, s32);
void *initTaggedComponent(void *, void *);
void setSequenceIndex(void *, s32);
void deactivateEntryById(s32);

extern void *cameraState;
extern s32 assetBlockBase;
extern Sub *cameraTarget;
extern Obj *D_8024D65C;
extern u8 D_8024D6E8[];

/* Starts a camera sequence on an owner actor: frees camera bank slot 3, deactivates two entries, sets up the sequence component and starts it at index 0. */ void beginCameraSequence(Obj *owner) {
    Comp *seqComponent;
    void *sequence;

    seqComponent = spawnComponent(owner, 0x10, 0x10000000);
    if (seqComponent != NULL) {
        releaseBankSlot(cameraState, 3);
        deactivateEntryById(0x5D);
        deactivateEntryById(0x26);
        owner->m38->m10 = assetBlockBase + 0x1008;
        owner->m38->mC = 0x14;
        D_8024D65C = owner;
        owner->m38->mA2 = 0x800;
        if (cameraTarget != NULL) {
            cameraTarget->mE &= 0x7FFF;
        }
        sequence = initTaggedComponent(owner, D_8024D6E8);
        seqComponent->mC = sequence;
        if (sequence != NULL) {
            setSequenceIndex(sequence, 0);
        }
        owner->m38->mA6 = 0;
    }
}

