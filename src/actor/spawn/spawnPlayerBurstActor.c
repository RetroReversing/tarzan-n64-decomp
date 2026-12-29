#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } MyVec3;
typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    struct Obj *mC;
    struct Obj *m10;
    u8 pad14[6];
    u16 m1A;
    u8 pad1C[0xC];
    s32 m28;
    void (*m2C)(struct Obj *);
    u8 pad30[4];
    struct Obj *m34;
    struct Obj *m38;
    u8 pad3C[6];
    u16 m42;
} Obj;
extern s32 cameraState;
extern s32 assetBlockBase;
extern u8 *playerNode;
void actorUpdateTransform();
s32 freeActor();
void *allocActorFromTemplate();
s32 playSfxAt();
void *attachActorDataBlock();

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} ParentActor;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    MyVec3 pos;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0xA8];
    s32 m108;
    s32 m10C;
    s32 m110;
} ChildActor;
typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} PlayerNodeTail;
typedef struct {
    char pad0[0x20];
    s32 m20;
    s32 m24;
    char pad28[0x4];
    s32 m2C;
} BurstActor;
typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    MyVec3 pos;
    char pad20[0x10];
    s32 m30;
    char pad34[0x38];
    s32 m6C;
    char pad70[0x38];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
} EffectActor;

/* Spawns a burst actor and an effect actor at the child's position, plays the burst sound, and frees the parent actor if its m44 flag is set. */
void spawnPlayerBurstActor(s32 *parent) {
    void *child;
    void *burstActor;
    void *effectActor;

    child = (((ParentActor *) parent)->m38);
    if (child != NULL) {
        (((ChildActor *) child)->mC) = 0x2001;
        (((ChildActor *) child)->m10) = (s32) cameraState;
        (((ChildActor *) child)->m110) = (s32) (((PlayerNodeTail *) playerNode)->m110);
        (((ChildActor *) child)->m10C) = (s32) (((PlayerNodeTail *) playerNode)->m10C);
        (((ChildActor *) child)->m108) = 1;
        actorUpdateTransform(child);
        (((ChildActor *) child)->pos.x) += (((ChildActor *) child)->m54);
        (((ChildActor *) child)->pos.y) += (((ChildActor *) child)->m58) - 0x600;
        (((ChildActor *) child)->pos.z) += (((ChildActor *) child)->m5C);
        burstActor = allocActorFromTemplate(parent);
        if (burstActor != NULL) {
            (((BurstActor *) burstActor)->m24) = 8;
            (((BurstActor *) burstActor)->m20) = 0;
            (((BurstActor *) burstActor)->m2C) = 0x60;
        }
        effectActor = attachActorDataBlock(parent, 2);
        if (effectActor != NULL) {
            (((EffectActor *) effectActor)->mC) = 0x2010;
            (((EffectActor *) effectActor)->m10) = (s32) (assetBlockBase + 0x57C);
            (((EffectActor *) effectActor)->pos) = (((ChildActor *) child)->pos);
            (((EffectActor *) effectActor)->m6C) = -0x1E;
            (((EffectActor *) effectActor)->m30) = 0;
            (((EffectActor *) effectActor)->mB4) = 1;
            (((EffectActor *) effectActor)->mA8) = 0x3000;
            (((EffectActor *) effectActor)->mAC) = 0x3000;
            (((EffectActor *) effectActor)->mB0) = 0x3000;
            (((EffectActor *) effectActor)->mE) |= 0x441;
        }
        playSfxAt(0x6B, 0, child + 0x14);
    }
    if ((((ParentActor *) parent)->m44) != 0) {
        freeActor((Obj *) parent);
    }
}
