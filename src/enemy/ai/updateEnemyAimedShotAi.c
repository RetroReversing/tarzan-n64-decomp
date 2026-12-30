#include "common.h"

/* identical to updateEnemyAimedShotAiAlt (matched), with its names changed by decompdecomp */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x48];
    u16 state;
    u16 flags;
    s32 timer;
    s32 savedParam;
} EnemyAI;

typedef struct {
    u8 pad0[0xC];
    u8 unkC[0x8];
    Vec3i pos;
    u8 pad20[0x28];
    Vec3i prevPos;
    u8 pad54[0x4];
    s32 unk58;
    u8 pad5C[0x46];
    s16 yaw;
} ActorObj;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
    s16 unk18;
} SeqObj;

typedef struct {
    u8 pad0[0xC];
    Vec3i vel;
    u16 life;
    u8 pad1A[0x2];
    s32 gravity;
    s8 mode;
} ProjComp;

typedef struct {
    u8 pad0[0x8];
    Vec3i pos;
} AnchorNode;

u32 Rand_Range(u32);
s32 arcTan2(s32, s32);
void *spawnComponent(void *, s32, s32);
s32 getPositionDistance(void *, void *);
void *getNodeWorldPos(void *, u16, void *);
s32 intSqrt(s32);
void setSequenceIndex(void *, s32);
s32 *spawnActor(s32, s32, s32, u16, u16);

extern AnchorNode *playerAnchorNode;
extern ActorObj *playerNode;

/* Enemy AI state machine: idles on a random timer, picks a move based on distance to the player, and when aimed in range fires a lobbed shot led by the player's velocity. */ void updateEnemyAimedShotAi(EnemyAI *enemyAi, ActorObj *enemyActor, SeqObj *animSeq, s32 animMsg) {
    Vec3i muzzlePos;
    Vec3i leadPos;
    Vec3i delta;
    s32 animActive;
    s32 playerDist;
    s32 *shotActor;
    ProjComp *shotComp;
    u32 randVal;
    s32 aimDiff;
    s32 rangeDist;

    animActive = animSeq->unk18;
    playerDist = getPositionDistance(&enemyActor->unkC, playerAnchorNode);

    switch (enemyAi->state) {
    case 0:
        enemyAi->timer = Rand_Range(20) + 20;
        enemyAi->state = 1;
        break;
    case 1:
        enemyAi->timer--;
        if (playerDist > 2000 && enemyAi->timer <= 0) {
            randVal = Rand_Range(4);
            if (randVal < 2) {
                enemyAi->state = 15;
            } else if (randVal < 4) {
                enemyAi->state = 13;
            }
            break;
        }
        if (playerDist >= 500 && playerDist <= 2000 && enemyAi->timer < 35) {
            if (Rand_Range(10) < 2) {
                enemyAi->state = 13;
            } else {
                enemyAi->state = 17;
            }
            break;
        }
        if (playerDist < 500) {
            if (Rand_Range(10) < 2) {
                enemyAi->state = 13;
            } else {
                enemyAi->state = 15;
            }
        }
        break;
    case 15:
        enemyAi->state = 19;
        setSequenceIndex(animSeq, 1);
        break;
    case 13:
        enemyAi->state = 14;
        enemyAi->timer = 0;
        setSequenceIndex(animSeq, 4);
        break;
    case 14:
        if (animMsg == 0x101 && enemyAi->timer == 0) {
            enemyAi->timer = Rand_Range(2) + 2;
            enemyAi->savedParam = animSeq->unk16 - 3;
        } else if (animMsg == 0x102 && enemyAi->timer >= 2) {
            enemyAi->timer--;
            animSeq->unk16 = enemyAi->savedParam;
        }
        if (animActive == 0) {
            enemyAi->state = 0;
        }
        break;
    case 17:
        delta.x = enemyActor->pos.x - playerAnchorNode->pos.x;
        delta.z = enemyActor->pos.z - playerAnchorNode->pos.z;
        aimDiff = (arcTan2(delta.x, delta.z) & 0xFFF) - enemyActor->yaw;
        aimDiff = (aimDiff << 20) >> 20;
        if (aimDiff >= -500 && aimDiff <= 500) {
            rangeDist = getPositionDistance(&enemyActor->unkC, playerAnchorNode);
            if (rangeDist >= 500 && rangeDist <= 2000) {
                setSequenceIndex(animSeq, 7);
                enemyAi->state = 18;
                enemyAi->flags &= ~0x100;
                break;
            }
        }
        enemyAi->state = 0;
        break;
    case 18:
        if (animMsg == 12 && !(enemyAi->flags & 0x100)) {
            enemyAi->flags |= 0x100;
            getNodeWorldPos(enemyActor, 0x100, &muzzlePos);
            shotActor = spawnActor(muzzlePos.x, muzzlePos.y, muzzlePos.z, 27, 17);
            if (shotActor == NULL) {
                break;
            }
            shotComp = spawnComponent(shotActor, 0x9C, 0x10000000);
            if (shotComp != NULL) {
                shotComp->gravity = 6;
                delta.x = muzzlePos.x - playerAnchorNode->pos.x;
                delta.y = muzzlePos.y - playerAnchorNode->pos.y;
                delta.z = muzzlePos.z - playerAnchorNode->pos.z;
                rangeDist = intSqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) >> 6;
                shotComp->life = rangeDist / 80;
                if (shotComp->life == 0) {
                    shotComp->life = 1;
                }
                leadPos.x = playerNode->pos.x + shotComp->life * (playerNode->pos.x - playerNode->prevPos.x);
                leadPos.y = playerNode->pos.y;
                leadPos.z = playerNode->pos.z + shotComp->life * (playerNode->pos.z - playerNode->prevPos.z);
                delta.x = muzzlePos.x - leadPos.x;
                delta.y = muzzlePos.y - leadPos.y;
                delta.z = muzzlePos.z - leadPos.z;
                if (delta.y > 200) {
                    delta.y = 200;
                }
                shotComp->vel.x = delta.x / shotComp->life;
                shotComp->vel.y = delta.y / shotComp->life;
                shotComp->vel.z = delta.z / shotComp->life;
                shotComp->vel.y += shotComp->life * (shotComp->gravity / 2);
                if (playerNode->unk58 >= -63 && playerNode->unk58 <= 63) {
                    shotComp->mode = 0;
                } else {
                    shotComp->mode = 2;
                    shotComp->life *= 4;
                }
            }
        }
        if (animActive == 0) {
            enemyAi->state = 0;
        }
        break;
    }
}
