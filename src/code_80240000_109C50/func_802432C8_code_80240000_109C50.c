#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 flags;
} Track;

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    s32 model;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x3C];
    s32 unk58;
    u8 pad5C[0x14];
    s32 dir;
    u8 pad74[0x1];
    u8 unk75;
    u8 pad76[0x96];
    s32 unk10C;
    s32 unk110;
    Track *unk114;
} SubObj;

typedef struct {
    u8 pad0[0x38];
    SubObj *unk38;
    u8 pad3C[0xE];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Actor;

s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *initTaggedComponent(void *, void *);
s16 stepActorTrack(void *);
void steerActorMotion(void *, s32);
void recordHitScore(void *, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void setSequenceIndex(void *, s32);

extern s32 func_8024842C_code_80240000_F2B90;
extern s32 *trackPathTable;
extern s32 assetBlockBase;
extern u8 initChildActorState[];

void func_802432C8_code_80240000_109C50(Actor *arg0) {
    SubObj *s0;
    s32 dist;
    s32 cnt;
    s32 *entry;
    s32 *seg;

    s0 = arg0->unk38;
    if (s0 != NULL && findComponentByTag(arg0, 0x400) != NULL) {
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x28);
        s0->unk18 += s0->unk58;
        if (*((u8 *)s0 + 0x74) != 0) {
            *((u8 *)s0 + 0x74) = *((u8 *)s0 + 0x74) - 1;
        } else if (isTouchingPlayer(s0) != 0) {
            if (arg0->unk4A & 1) {
                recordHitScore(arg0, 6);
            }
            *((u8 *)s0 + 0x74) = 0x10;
            s0->unk75 = ~s0->unk75;
        }
        {
            s32 _rel = trackPathTable[s0->unk110 + 1];
            s32 *_sg = (s32 *)((u8 *)&trackPathTable[s0->unk110] + _rel);
            s32 len = _sg[2];
            s32 pos = s0->unk10C;
            u8 f;
            if (s0->unk75) {
                dist = pos;
                f = s0->unk75;
            } else {
                dist = len - pos;
                f = s0->unk75;
            }
            if (dist < 0x64) { s0->unk75 = ~f; }
        }
        if (!(s0->unk114->flags & 1)) {
            arg0->unk50 = 0;
        } else if (arg0->unk50 == 0) {
            arg0->unk50 = 1;
            cnt = ++func_8024842C_code_80240000_F2B90;
            if (arg0->unk4A & 1) {
                switch (cnt % 3) {
                case 0:
                    s0->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x7C), 0);
                    s0->flags &= ~0x200;
                    break;
                case 1:
                    s0->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x7C), 0);
                    s0->dir = 2;
                    s0->flags |= 0x200;
                    break;
                default:
                    s0->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x7C), 0);
                    s0->dir = 3;
                    s0->flags |= 0x200;
                    break;
                }
            } else {
                switch (cnt % 4) {
                case 0:
                    s0->model = assetBlockBase + 0x948;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x70), 0);
                    s0->flags &= ~0x200;
                    break;
                case 1:
                    s0->model = assetBlockBase + 0x948;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x70), 0);
                    s0->dir = 2;
                    s0->flags |= 0x200;
                    break;
                case 2:
                    s0->model = assetBlockBase + 0x870;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x64), 0);
                    s0->flags &= ~0x200;
                    break;
                default:
                    s0->model = assetBlockBase + 0x870;
                    setSequenceIndex(initTaggedComponent(arg0, initChildActorState + 0x64), 0);
                    s0->dir = 2;
                    s0->flags |= 0x200;
                    break;
                }
            }
        }
        checkActorHitBoxes(arg0);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

