#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x6];
    Vec3 pos;       /* 0x14 */
    u8 pad20[0x82];
    s16 angle;      /* 0xA2 */
} ActorSubObj;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;       /* 0x14..0x1C */
} PlayerObj;

typedef struct {
    u8 pad0[0x38];
    ActorSubObj *sub; /* 0x38 */
} ActorObj;

typedef struct {
    u8 pad0[0x1C];
    s32 angle;      /* 0x1C */
    s32 dx;         /* 0x20 */
    s32 y;          /* 0x24 */
} Comp40;

typedef struct {
    u8 pad0[0x10];
    s16 unk10;      /* 0x10 */
    u8 pad12[0x6];
    s32 unk18;      /* 0x18 */
    u8 pad1C[0xC];
} PartItem;

typedef struct {
    u8 pad0[0x14];
    ActorSubObj *sub;   /* 0x14 */
    s32 speed;          /* 0x18 */
    PartItem *parts;    /* 0x1C */
    s32 unk20[4];       /* 0x20..0x2F */
    u8 pad30[0x10];
    s32 phase[4];       /* 0x40..0x4F */
    u8 pad50[0x18];
    u8 zoneA[0x70];     /* 0x68 */
    u8 zoneB[0x70];     /* 0xD8 */
} Comp10;

typedef struct {
    s32 offset;
    s32 pad[3];
} TableRow;

s32 angleDelta(s32, s32);
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void *findComponentByTag(void *, s32);
s32 intSqrt(s32);
s16 stepActorTrack(void *);
s32 func_80168658_code_8015C000(void);
s32 func_80242240_code_80240000_E1400(void *, Vec3 *);

extern s32 gCheatFlags;
extern s32 D_80246FD8;
extern s32 (*D_802473EC)(s32);
extern TableRow D_8024743C[4];
extern TrigEntry angleCosTable[];
extern u16 playerMode;
extern PlayerObj *playerNode;
extern u16 prevPlayerMode;
static inline void setPM(s32 m) { do {} while (0); { s32 (*fn)(s32) = D_802473EC; prevPlayerMode = playerMode; playerMode = m; do {} while (0); fn(m); } }

/* Steers an actor whose four parts orbit and bounce between two zones, following the player. */ void updateOrbitingPartsActor(ActorObj *actor) {
    Vec3 sp18;
    Vec3 sp28;
    s32 sp38;
    Comp40 *dirComp;
    Comp10 *partsComp;
    PartItem *part;
    s32 angle;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 i;
    s32 val;
    s32 distZoneB;
    s32 distZoneA;
    TrigEntry *trig;

    func_80168658_code_8015C000();
    dirComp = findComponentByTag(actor, 0x40000000);
    if (dirComp != NULL) {
        angle = (-dirComp->angle + 0x800) & 0xFFF;
        partsComp = findComponentByTag(actor, 0x10000000);
        if (partsComp != NULL) {
            sp18.x = actor->sub->pos.x;
            sp18.y = actor->sub->pos.y;
            sp18.z = actor->sub->pos.z;
            part = partsComp->parts;
            partsComp->sub->pos = actor->sub->pos;
            partsComp->sub->unkC = actor->sub->unkC;
            partsComp->sub->angle += angleDelta(partsComp->sub->angle, angle) >> 2;
            do {} while (0);
            if (gCheatFlags & 8) {
                actor->sub->pos.x += dirComp->dx;
                actor->sub->pos.z = playerNode->pos.z + 0xBB8;
            } else {
                actor->sub->pos.x += dirComp->dx;
                actor->sub->pos.z -= (partsComp->speed * angleCosTable[angle].cos) >> 12;
            }
            actor->sub->pos.y = dirComp->y;
            do {} while (0);
            dx = actor->sub->pos.x - playerNode->pos.x;
            dy = actor->sub->pos.y - playerNode->pos.y;
            dz = actor->sub->pos.z - playerNode->pos.z;
            if ((intSqrt(dx * dx + dy * dy + dz * dz) >> 6) >= 0xBB9) {
                if (playerMode != 8) {
                    partsComp->speed = 0x46;
                }
            } else {
                partsComp->speed = 0x38;
                if (checkSegmentPairCollision((s32)playerNode, 0x200, (s32)partsComp->sub, 0x200, (s32)&sp38, (s32)&sp28) && playerMode != 8) { partsComp->speed = 0x1E; setPM(8); }
            }
            if (D_80246FD8 == 1) {
                partsComp->speed = 0x14;
            }
            if (D_80246FD8 == 2) {
                partsComp->speed = 0;
            }
            i = 0;
            trig = angleCosTable;
            do {
                partsComp->unk20[i]++;
                if (partsComp->unk20[i] >= 0x2027) {
                    partsComp->unk20[i] = 0x2010;
                }
                part[i].unk10 = partsComp->unk20[i];
                val = D_8024743C[i].offset + ((trig[partsComp->phase[i] & 0xFFF].sin * 0x163) >> 12);
                part[i].unk18 = val;
                sp28.x = actor->sub->pos.x + val;
                sp28.y = actor->sub->pos.y;
                sp28.z = actor->sub->pos.z;
                distZoneB = intSqrt(func_80242240_code_80240000_E1400(&partsComp->zoneB, &sp28)) >> 6;
                distZoneA = intSqrt(func_80242240_code_80240000_E1400(&partsComp->zoneA, &sp28)) >> 6;
                if (distZoneB < 0x19C) {
                    part[i].unk18 += 0x19C - distZoneB;
                }
                if (distZoneA < 0x19C) {
                    part[i].unk18 -= 0x19C - distZoneA;
                }
                partsComp->phase[i] = (partsComp->phase[i] + 0x10) & 0xFFF;
                i++;
            } while (i < 4);
        }
        stepActorTrack(actor);
    }
}

