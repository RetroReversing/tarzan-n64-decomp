#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x1C];
    Vec3i vel;
    u8 pad48[0x58];
    s16 swayAngle;
    u8 padA2[0x62];
    void *sfxHandle;
} EnemyBody;

typedef struct {
    u8 pad0[0x4A];
    u16 flags;
    u8 pad4C[0x4];
    s32 attackTimer;
} EnemyActor;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
} AttackNode;

typedef struct {
    u8 pad0[0x38];
    AttackNode *node;
} AttackChild;

typedef struct {
    u8 pad0[0x20];
    u16 subType;
    u8 pad22[0x6];
    AttackChild *child;
} AttackComp;

typedef struct {
    u8 pad0[0x0C];
    s32 stepX;
    s32 unk10;
    s32 stepZ;
    u16 frames;
    u8 pad1A[0x2];
    s32 phase;
    s8 flag20;
} Projectile;

typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} Glob1E0;

typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;

u32 Rand_Range(u32);
s32 freeActor(void *);
Projectile *spawnComponent(void *, s32, s32);
AttackComp *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, Vec3i *);
AttackChild *spawnActor(s32, s32, s32, s32, s32);
extern s32 angleCosTable[];
extern Glob1C8 *playerNode;
extern Glob1E0 *playerAnchorNode;

/* Per-frame update for an enemy's throw attack: sways the body toward the player and,
 * when close enough and ready, launches a projectile at the player. */
void updateEnemyThrowAttack(EnemyActor *actor, EnemyBody *body) {
    AttackComp *attack;
    s32 targetDist;
    s32 swayTarget;
    s32 angleTarget;
    Vec3i from;
    Vec3i to;
    s32 throwFrames;
    Projectile *projectile;

    attack = findComponentByTag(actor, 0x10000000);
    swayTarget = 0;
    if (attack != NULL) {
        from.x = body->pos.x - playerAnchorNode->pos.x;
        from.y = 0;
        from.z = body->pos.z - playerAnchorNode->pos.z;
        angleTarget = 0;
        targetDist = intSqrt(from.x * from.x + from.z * from.z) >> 6;
        if (targetDist < 0x200 && (actor->flags & 0x100)) {
            swayTarget = angleCosTable[(targetDist * 2) & 0xFFF] >> 20;
            if (actor->attackTimer > 0) {
                angleTarget = ~(targetDist * 2) & 0xFFF;
            } else {
                angleTarget = targetDist * 2;
            }
        }
        body->swayAngle += ((angleTarget - body->swayAngle) << 20) >> 23;
        body->vel.y += (swayTarget - body->vel.y) >> 3;
        if (actor->flags & 0x100) {
            attack->child->node->pos = body->pos;
            attack->child->node->pos.y += body->vel.y + 0x28;
        } else if (actor->flags & 0x80) {
            actor->flags &= ~0x80;
            attack->child = spawnActor(body->pos.x, body->pos.y, body->pos.z, 0x1B, 0x11);
            if (attack->child != NULL) {
                actor->flags |= 0x100;
            }
        }
        if (targetDist < 0x64 && actor->attackTimer <= 0 && (actor->flags & 0x100)) {
            if (attack->subType == 0x10) {
                playSfxAt(0x8E, &body->sfxHandle, &body->pos);
            }
            actor->attackTimer = Rand_Range(30) + 50;
            from.x = body->pos.x + body->vel.x;
            from.y = body->pos.y + body->vel.y;
            from.z = body->pos.z + body->vel.z;
            to.x = playerAnchorNode->pos.x + playerNode->pos.x;
            to.y = playerAnchorNode->pos.y + playerNode->pos.y;
            to.z = playerAnchorNode->pos.z + playerNode->pos.z;
            throwFrames = (intSqrt((to.y - from.y) / 3) >> 6) + 1;
            if (throwFrames >= 6) {
                projectile = spawnComponent(attack->child, 0x9C, 0x10000000);
                if (projectile != NULL) {
                    projectile->phase = 6;
                    projectile->flag20 = 0;
                    projectile->unk10 = 0;
                    projectile->frames = throwFrames;
                    projectile->stepX = (from.x - to.x) / (u16)throwFrames;
                    projectile->stepZ = (from.z - to.z) / projectile->frames;
                } else {
                    freeActor(attack->child);
                    attack->child = NULL;
                }
                actor->flags &= ~0x180;
            }
        } else {
            actor->attackTimer--;
        }
    }
}

