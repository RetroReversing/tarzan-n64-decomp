#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    u8 pad0[0x14]; Vec3i pos; u8 pad20[0x1C];
    s32 unk3C, unk40, unk44;
    u8 pad48[0xC];
    s32 unk54, unk58, unk5C;
    u8 pad60[0x40];
    s16 unkA0;
} Node;
typedef struct { u8 pad0[0x38]; Node *unk38; } SubActor;
typedef struct {
    u8 pad0[0xC]; s32 unkC; s32 unk10; s32 unk14;
    u16 unk18; u8 pad1A[2]; s32 unk1C; u8 unk20;
} Comp9C;
typedef struct { u8 pad0[0x20]; u16 unk20; u8 pad22[6]; SubActor *unk28; } Comp10;
typedef struct { u8 pad0[0x4A]; u16 unk4A; u8 pad4C[4]; s32 unk50; } Actor;
typedef struct { u8 pad0[8]; Vec3i pos; } Unk21E0;
typedef struct { s16 cos, sin; } CS;

extern Unk21E0 *D_801921E0;
extern Node *D_801921C8;
extern s32 D_8005BB50[];

Comp10 *func_8000B9E8(Actor *arg0, s32 tag);
s32 func_80017AB8(s32 x);
SubActor *func_8000A7A0(s32 x, s32 y, s32 z, s32 a3, s32 a4);
void *func_80001530(s32 sfxId, void *owner, void *pos);
u32 func_80002508(u32 range);
Comp9C *spawnComponent(SubActor *arg0, s32 size, s32 tag);
void func_8000AD60(SubActor *arg0);

/* Swings a vine node toward the player anchor; when close enough it attaches a rope segment from the node to the anchor, and counts down the cooldown otherwise. */
void updateVineNode(Actor *actor, Node *node) {
    Comp10 *segComp;
    s32 dist;
    s32 targetAngle;
    s32 targetSag;
    Vec3i fromPos, toPos;

    segComp = func_8000B9E8(actor, 0x10000000);
    if (segComp == NULL) {
        return;
    }
    targetSag = 0;
    fromPos.x = node->pos.x - D_801921E0->pos.x;
    fromPos.y = 0;
    fromPos.z = node->pos.z - D_801921E0->pos.z;
    targetAngle = 0;
    dist = func_80017AB8(fromPos.x * fromPos.x + fromPos.z * fromPos.z) >> 6;
    if ((dist < 0x200) && (actor->unk4A & 0x100)) {
        targetSag = D_8005BB50[(dist * 2) & 0xFFF] >> 20;
        if (actor->unk50 > 0) {
            targetAngle = (~(dist * 2)) & 0xFFF;
        } else {
            targetAngle = dist * 2;
        }
    }
    node->unkA0 += (((targetAngle - node->unkA0) << 20) >> 20) >> 3;
    node->unk40 += (targetSag - node->unk40) >> 3;
    if (actor->unk4A & 0x100) {
        segComp->unk28->unk38->pos = node->pos;
        segComp->unk28->unk38->pos.y += 0x28 + node->unk40;
    } else if (actor->unk4A & 0x80) {
        actor->unk4A &= ~0x80;
        segComp->unk28 = func_8000A7A0(node->pos.x, node->pos.y, node->pos.z, 0x1B, 0x11);
        if (segComp->unk28 != NULL) {
            actor->unk4A |= 0x100;
        }
    }
    if ((dist < 0x64) && (actor->unk50 <= 0) && (actor->unk4A & 0x100)) {
                s32 steps;
                if (segComp->unk20 == 0x10) {
                    func_80001530(0x8E, (u8 *)node + 0x104, &node->pos);
                }
                actor->unk50 = func_80002508(0x1E) + 0x32;
                fromPos.x = node->pos.x + node->unk3C;
                fromPos.y = node->pos.y + node->unk40;
                fromPos.z = node->pos.z + node->unk44;
                toPos.x = D_801921E0->pos.x + D_801921C8->unk54;
                toPos.y = D_801921E0->pos.y + D_801921C8->unk58;
                toPos.z = D_801921E0->pos.z + D_801921C8->unk5C;
                steps = (func_80017AB8((toPos.y - fromPos.y) / 3) >> 6) + 1;
                if (steps >= 6) {
                    Comp9C *segTail = spawnComponent(segComp->unk28, 0x9C, 0x10000000);
                    if (segTail != NULL) {
                        segTail->unk1C = 6;
                        segTail->unk20 = 0;
                        segTail->unk10 = 0;
                        segTail->unk18 = steps;
                        segTail->unkC = (fromPos.x - toPos.x) / (u16)steps;
                        segTail->unk14 = (fromPos.z - toPos.z) / segTail->unk18;
                    } else {
                        func_8000AD60(segComp->unk28);
                        segComp->unk28 = NULL;
                    }
                    actor->unk4A &= ~0x180;
                }
    } else {
        actor->unk50--;
    }
}
