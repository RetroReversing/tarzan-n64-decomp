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
    s16 mA0;
    u8 padA2[0x62];
    void *m104;
} Arg1;

typedef struct {
    u8 pad0[0x4A];
    u16 m4A;
    u8 pad4C[0x4];
    s32 m50;
} Arg0;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
} Inner38;

typedef struct {
    u8 pad0[0x38];
    Inner38 *m38;
} Sub28;

typedef struct {
    u8 pad0[0x20];
    u16 m20;
    u8 pad22[0x6];
    Sub28 *m28;
} ResB9E8;

typedef struct {
    u8 pad0[0x0C];
    s32 m0C;
    s32 m10;
    s32 m14;
    u16 m18;
    u8 pad1A[0x2];
    s32 m1C;
    s8 m20;
} ResB464;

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
ResB464 *spawnComponent(void *, s32, s32);
ResB9E8 *findComponentByTag(void *, s32);
s32 intSqrt(s32);
void *playSfxAt(s32, void **, Vec3i *);
Sub28 *spawnActor(s32, s32, s32, s32, s32);
extern s32 angleCosTable[];
extern Glob1C8 *playerNode;
extern Glob1E0 *playerAnchorNode;

/* Per-frame turret update: sways the head actor toward the player, spawns the head when
 * requested (flag 0x80), and fires a shot when the player is close and the cooldown (m50) has run out. */
void updateTurretFire(Arg0 *turret, Arg1 *body) {
    ResB9E8 *head;
    s32 dist;
    s32 targetBob;
    s32 targetYaw;
    Vec3i delta;
    Vec3i target;
    s32 steps;
    ResB464 *shot;

    head = findComponentByTag(turret, 0x10000000);
    targetBob = 0;
    if (head != NULL) {
        delta.x = body->pos.x - playerAnchorNode->pos.x;
        delta.y = 0;
        delta.z = body->pos.z - playerAnchorNode->pos.z;
        targetYaw = 0;
        dist = intSqrt(delta.x * delta.x + delta.z * delta.z) >> 6;
        if (dist < 0x200 && (turret->m4A & 0x100)) {
            targetBob = angleCosTable[(dist * 2) & 0xFFF] >> 20;
            if (turret->m50 > 0) {
                targetYaw = ~(dist * 2) & 0xFFF;
            } else {
                targetYaw = dist * 2;
            }
        }
        body->mA0 += ((targetYaw - body->mA0) << 20) >> 23;
        body->vel.y += (targetBob - body->vel.y) >> 3;
        if (turret->m4A & 0x100) {
            head->m28->m38->pos = body->pos;
            head->m28->m38->pos.y += body->vel.y + 0x28;
        } else if (turret->m4A & 0x80) {
            turret->m4A &= ~0x80;
            head->m28 = spawnActor(body->pos.x, body->pos.y, body->pos.z, 0x1B, 0x11);
            if (head->m28 != NULL) {
                turret->m4A |= 0x100;
            }
        }
        if (dist < 0x64 && turret->m50 <= 0 && (turret->m4A & 0x100)) {
            if (head->m20 == 0x10) {
                playSfxAt(0x8E, &body->m104, &body->pos);
            }
            turret->m50 = Rand_Range(30) + 50;
            delta.x = body->pos.x + body->vel.x;
            delta.y = body->pos.y + body->vel.y;
            delta.z = body->pos.z + body->vel.z;
            target.x = playerAnchorNode->pos.x + playerNode->pos.x;
            target.y = playerAnchorNode->pos.y + playerNode->pos.y;
            target.z = playerAnchorNode->pos.z + playerNode->pos.z;
            steps = (intSqrt((target.y - delta.y) / 3) >> 6) + 1;
            if (steps >= 6) {
                shot = spawnComponent(head->m28, 0x9C, 0x10000000);
                if (shot != NULL) {
                    shot->m1C = 6;
                    shot->m20 = 0;
                    shot->m10 = 0;
                    shot->m18 = steps;
                    shot->m0C = (delta.x - target.x) / (u16)steps;
                    shot->m14 = (delta.z - target.z) / shot->m18;
                } else {
                    freeActor(head->m28);
                    head->m28 = NULL;
                }
                turret->m4A &= ~0x180;
            }
        } else {
            turret->m50--;
        }
    }
}
