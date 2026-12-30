#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u16 fE;
    s32 f10;
    Vec3 pos;
    u8 pad20[0x10];
    s32 f30;
    u8 pad34[0x40];
    s8 f74;
    u8 f75;
    u8 pad76[0x30];
    s16 fA6;
    u8 padA8[0x94];
    s32 f13C;
    s16 f140;
} S_Node;

typedef struct {
    u8 pad0[0x30];
    s32 f30;
    u8 pad34[0x4];
    S_Node *f38;
    u8 pad3C[0x8];
    u16 f44;
    s16 f46;
    s16 f48;
    s16 f4A;
    s32 f4C;
    void *f50;
} S_Obj;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 pad24[0x4];
    s32 f28;
    s32 f2C;
} S_Sub;

typedef struct {
    u8 pad0[0x8C];
    s32 f8C;
} S_A0;

typedef struct {
    u8 pad0[0x58];
    s32 f58;
    u8 pad5C[0x19];
    u8 f75;
    u8 pad76[0x2C];
    s16 fA2;
    u8 padA4[0x8C];
    u16 f130;
} S_C8;

typedef struct {
    u8 pad0[0x8];
    s32 f8;
    s32 fC;
} S_E0;

s32 Rand_Range(s32);
s32 arcTan2(s32, s32);
void getNodeWorldPos(S_C8 *, s32, Vec3 *);
s32 freeActor(S_Obj *);
s32 addToListHead(void *, S_Obj *);
S_Node *attachActorDataBlock(S_Obj *, s32);
S_Sub *allocActorFromTemplate(S_Obj *);
S_Obj *findNearestVineTarget(Vec3 *);
extern char angleSinTable[];
extern S_A0 *D_800E18A0;
extern s32 assetBlockBase;
extern S_Obj *playerActor;
extern s32 shotTypeIndex;
extern s32 D_80191F78;
extern char sActiveEffectList[];
extern S_C8 *playerNode;
extern S_E0 *playerAnchorNode;
extern u16 targetMode;

int abs(int);
/* Sets up a freshly spawned shot actor: positions its node on the player, picks the shot's sprite and speed by shotTypeIndex (with an aim angle toward the nearest target or the player's facing), spawns the extra trail node for type 3, and hands the actor off to the update list (or frees it if it's flagged). */
void initShotActor(S_Obj *shot) {
    S_Node *shotNode;
    Vec3 *nodePos;
    S_Sub *shotSub;
    S_Obj *target;
    S_Node *trailNode;
    S_Node *targetNode;
    s32 dx;
    s32 angle;

    shotNode = shot->f38;
    nodePos = &shotNode->pos;
    if (shotNode != NULL) {
        shotNode->f10 = assetBlockBase + 0x57C;
        getNodeWorldPos(playerNode, 0x100, nodePos);
        shotNode->fA6 = 1;
        shotNode->f140 = 0;
        shotNode->f13C |= 1;
        shotNode->f75 = playerNode->f75;
        shotNode->fE |= 0x10;
        shotNode->f74 = 0x7F;
        shotSub = allocActorFromTemplate(shot);
        if (shotSub != NULL) {
            if (targetMode == 1) {
                shot->f46 = 0x11;
                shot->f30 = D_800E18A0->f8C;
                shot->f4C = playerNode->fA2;
                shotSub->f20 = 0;
            } else {
                target = findNearestVineTarget(nodePos);
                shot->f50 = target;
                angle = abs(playerNode->f58);
                if (angle >= 0x41) {
                    if (target != NULL) {
                        targetNode = target->f38;
                        if (targetNode != NULL) {
                            dx = abs(playerAnchorNode->f8 - targetNode->pos.x);
                            angle = arcTan2(dx, playerAnchorNode->fC - targetNode->pos.y) - 0x400;
                            goto block_18;
                        }
                    }
                } else {
                    if (playerNode->f75 != 0) {
                        angle = playerNode->f130 - 0x400;
                    } else {
                        angle = 0x400 - playerNode->f130;
                    }
                    angle = angle & 0xFFF;
block_18:
                    shotSub->f20 = (s32)((s32)(*(s16 *)(angleSinTable + ((angle & 0xFFF) * 4)) * 5) >> 8);
                }
            }
        }
        switch (shotTypeIndex) {
        case 3:
            shotNode->fC = 0x2026;
            trailNode = attachActorDataBlock(shot, 0x16);
            if (trailNode != NULL) {
                trailNode->pos = shotNode->pos;
                trailNode->f10 = assetBlockBase + 0x57C;
                trailNode->fE |= 0x1421;
                trailNode->fC = 0x2032;
                trailNode->f30 = 0x800;
            }
            shot->f4A = 3;
            if (shotSub != NULL) {
                shotSub->f10 = 0x60;
                shotSub->f1C = 0;
                shotSub->f14 = 0;
                shotSub->f18 = 0;
                shotSub->f2C = 0x80;
                shotSub->f28 = 2;
                shotSub->f20 -= 8;
            }
            break;
        case 2:
            shotNode->fC = 0x202C;
            shot->f4A = 4;
            shotNode->f74 = (s8)(Rand_Range(4) + 3);
            if (shotSub != NULL) {
                shotSub->f10 = 0x60;
                shotSub->f1C = 0;
                shotSub->f14 = 0;
                shotSub->f18 = 0;
                shotSub->f2C = 0x80;
                shotSub->f28 = 0;
                shotSub->f20 = shotSub->f20;
            }
            break;
        case 1:
            shotNode->fC = 0x202B;
            shot->f4A = 8;
            if (shotSub != NULL) {
                if (D_80191F78 != 0) {
                    shotSub->f10 = 0x10;
                    shotSub->f20 = -0x60;
                    shotSub->f2C = 0x80;
                    shotSub->f1C = 0;
                    shotSub->f14 = 0;
                    shotSub->f18 = 0;
                    shotSub->f28 = 8;
                } else {
                    shotSub->f10 = 0x60;
                    shotSub->f20 = 0x60;
                    shotSub->f1C = 0;
                    shotSub->f14 = 0;
                    shotSub->f18 = 0;
                    shotSub->f2C = 0x80;
                    shotSub->f28 = 0;
                }
            }
            break;
        default:
            shotNode->fC = 0x202E;
            shot->f4A = 1;
            if (shotSub != NULL) {
                shotSub->f10 = 0x60;
                shotSub->f2C = 0x80;
                shotSub->f1C = 0;
                shotSub->f14 = 0;
                shotSub->f18 = 0;
                shotSub->f28 = 3;
                shotSub->f20 -= 8;
            }
            break;
        }
        addToListHead(sActiveEffectList, shot);
    }
    shot->f48 = 5;
    if (shot->f44 & 1) {
        freeActor(shot);
        return;
    }
    playerActor = shot;
}
