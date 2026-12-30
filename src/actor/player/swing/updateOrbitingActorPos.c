#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0x1C]; s32 unk1C;
    s8 pad20[0x4]; s32 unk24;
    s8 pad28[0x4]; s32 unk2C;
    s32 unk30;
} OrbitComp;
typedef struct {
    s8 pad0[0x14]; s32 x; s32 y; s32 z;
    s8 pad20[0x28]; s32 unk48;
    s8 pad4C[0x4]; s32 unk50;
    s8 pad54[0x4E]; s16 yaw;
} OrbitSub;
typedef struct { s8 pad0[0x38]; OrbitSub *unk38; } OrbitActor;
extern s16 angleSinTable[];
extern s16 angleCosTable[];
void *findComponentByTag(void *owner, s32 flagsAndTag);
s32 arcTan2(s32 y, s32 x);

/* Moves the actor around a circle of radius from the component's sine/cosine phases, and turns it to face the direction it came from. */ void updateOrbitingActorPos(OrbitActor *actor) {
    s32 pad[2];
    OrbitComp *orbitComp = findComponentByTag(actor, 0x10000000);
    if (orbitComp != NULL) {
        actor->unk38->x = orbitComp->unk1C + ((*(s16 *)((s8 *)angleSinTable + ((orbitComp->unk2C & 0xFFF) * 4)) * 0x100) >> 12) + ((*(s16 *)((s8 *)angleSinTable + ((orbitComp->unk30 & 0xFFF) * 4)) * 0x80) >> 12);
        actor->unk38->z = orbitComp->unk24 + ((*(s16 *)((s8 *)angleCosTable + ((orbitComp->unk2C & 0xFFF) * 4)) * 0x400) >> 12);
        actor->unk38->yaw = -(arcTan2(-actor->unk38->x + actor->unk38->unk48, actor->unk38->z - actor->unk38->unk50) & 0xFFF);
        orbitComp->unk2C += 8;
        orbitComp->unk30 += 0x20;
        orbitComp->unk2C &= 0xFFF;
        orbitComp->unk30 &= 0xFFF;
    }
}

