/* identical to func_8024163C_code_80240000_112060 (matched), with its names changed by decompdecomp */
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

void func_802459D0_code_80240000_E91A0(EnemyAI *ai, ActorObj *actor, SeqObj *seq, s32 msg) {
    Vec3i spawnPos;
    Vec3i targetPos;
    Vec3i delta;
    s32 seqActive;
    s32 dist;
    s32 *projActor;
    ProjComp *proj;
    u32 r;
    s32 angleDiff;
    s32 dist_s;

    seqActive = seq->unk18;
    dist = getPositionDistance(&actor->unkC, playerAnchorNode);

    switch (ai->state) {
    case 0:
        ai->timer = Rand_Range(20) + 20;
        ai->state = 1;
        break;
    case 1:
        ai->timer--;
        if (dist > 2000 && ai->timer <= 0) {
            r = Rand_Range(4);
            if (r < 2) {
                ai->state = 15;
            } else if (r < 4) {
                ai->state = 13;
            }
            break;
        }
        if (dist >= 500 && dist <= 2000 && ai->timer < 35) {
            if (Rand_Range(10) < 2) {
                ai->state = 13;
            } else {
                ai->state = 17;
            }
            break;
        }
        if (dist < 500) {
            if (Rand_Range(10) < 2) {
                ai->state = 13;
            } else {
                ai->state = 15;
            }
        }
        break;
    case 15:
        ai->state = 19;
        setSequenceIndex(seq, 1);
        break;
    case 13:
        ai->state = 14;
        ai->timer = 0;
        setSequenceIndex(seq, 4);
        break;
    case 14:
        if (msg == 0x101 && ai->timer == 0) {
            ai->timer = Rand_Range(2) + 2;
            ai->savedParam = seq->unk16 - 3;
        } else if (msg == 0x102 && ai->timer >= 2) {
            ai->timer--;
            seq->unk16 = ai->savedParam;
        }
        if (seqActive == 0) {
            ai->state = 0;
        }
        break;
    case 17:
        delta.x = actor->pos.x - playerAnchorNode->pos.x;
        delta.z = actor->pos.z - playerAnchorNode->pos.z;
        angleDiff = (arcTan2(delta.x, delta.z) & 0xFFF) - actor->yaw;
        angleDiff = (angleDiff << 20) >> 20;
        if (angleDiff >= -500 && angleDiff <= 500) {
            dist_s = getPositionDistance(&actor->unkC, playerAnchorNode);
            if (dist_s >= 500 && dist_s <= 2000) {
                setSequenceIndex(seq, 7);
                ai->state = 18;
                ai->flags &= ~0x100;
                break;
            }
        }
        ai->state = 0;
        break;
    case 18:
        if (msg == 12 && !(ai->flags & 0x100)) {
            ai->flags |= 0x100;
            getNodeWorldPos(actor, 0x100, &spawnPos);
            projActor = spawnActor(spawnPos.x, spawnPos.y, spawnPos.z, 27, 17);
            if (projActor == NULL) {
                break;
            }
            proj = spawnComponent(projActor, 0x9C, 0x10000000);
            if (proj != NULL) {
                proj->gravity = 6;
                delta.x = spawnPos.x - playerAnchorNode->pos.x;
                delta.y = spawnPos.y - playerAnchorNode->pos.y;
                delta.z = spawnPos.z - playerAnchorNode->pos.z;
                dist_s = intSqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) >> 6;
                proj->life = dist_s / 80;
                if (proj->life == 0) {
                    proj->life = 1;
                }
                targetPos.x = playerNode->pos.x + proj->life * (playerNode->pos.x - playerNode->prevPos.x);
                targetPos.y = playerNode->pos.y;
                targetPos.z = playerNode->pos.z + proj->life * (playerNode->pos.z - playerNode->prevPos.z);
                delta.x = spawnPos.x - targetPos.x;
                delta.y = spawnPos.y - targetPos.y;
                delta.z = spawnPos.z - targetPos.z;
                if (delta.y > 200) {
                    delta.y = 200;
                }
                proj->vel.x = delta.x / proj->life;
                proj->vel.y = delta.y / proj->life;
                proj->vel.z = delta.z / proj->life;
                proj->vel.y += proj->life * (proj->gravity / 2);
                if (playerNode->unk58 >= -63 && playerNode->unk58 <= 63) {
                    proj->mode = 0;
                } else {
                    proj->mode = 2;
                    proj->life *= 4;
                }
            }
        }
        if (seqActive == 0) {
            ai->state = 0;
        }
        break;
    }
}
