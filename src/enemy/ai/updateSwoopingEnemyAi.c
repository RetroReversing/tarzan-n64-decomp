#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    u8 pad1[0x10C - 0x10];
    s32 z;
} Obj;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 getFloorDistance(void *);
s16 stepActorTrack(void *);
void func_8016AAB0_code_8015C000(void *, s32);
extern s32 D_8019223C;
extern s16 angleCosTable[];
extern void *playerNode;

/* Runs the swooping enemy AI: orbits the actor around its anchor, then approaches the player, flies past, and returns to idle. */ void updateSwoopingEnemyAi(void *actor) {
    s32 *aiComp;
    s32 playerDist;
    s32 orbitRadius;
    s32 orbitRadiusFar;
    s32 angle;
    s16 *cosEntry;
    void *body;

    aiComp = findComponentByTag(actor, 0x10000000);
    if (aiComp != NULL) {
        orbitRadius = (aiComp[0x18 / 4] * 0x8C) / 15;
        body = M2C_FIELD(actor, void **, 0x38);
        {
            u8 *cosTable = (u8 *)angleCosTable;
            angle = M2C_FIELD(body, s16 *, 0xA2);
            angle += 0x400;
            angle &= 0xFFF;
            cosEntry = (s16 *)(cosTable + angle * 4);
            M2C_FIELD(body, s32 *, 0x3C) = -(orbitRadius * cosEntry[1]) >> 12;
            orbitRadiusFar = orbitRadius + (orbitRadius / 2);
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x44) = -(orbitRadius * cosEntry[0]) >> 12;
            angle = -orbitRadiusFar & 0xFFF;
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x40) = -(orbitRadiusFar * M2C_FIELD(cosTable + angle * 4, s16 *, 2)) >> 12;
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA4) = angle;
        }

        switch (aiComp[0xC / 4]) {
        case 1:
            {
                s32 a = M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10C);
                if (M2C_FIELD(playerNode, s32 *, 0x10C) - a > 0x7D0) {
                    aiComp[0xC / 4] = 0;
                }
            }
            break;
        case 0:
            {
                Obj *p = M2C_FIELD(actor, Obj **, 0x38);
                s32 az = p->z;
                playerDist = ((Obj *)playerNode)->z - az;
                p->flags |= 0x8000;
            }
            func_8016AAB0_code_8015C000(actor, D_8019223C + 0x14);
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(actor, void **, 0x38));
            if (playerDist < 0x320) {
                aiComp[0xC / 4] = 2;
                aiComp[0x14 / 4] = Rand_Range(0x40U) + 0x40;
            }
            stepActorTrack(actor);
            break;
        case 2:
            func_8016AAB0_code_8015C000(actor, D_8019223C - 0xA);
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(actor, void **, 0x38));
            stepActorTrack(actor);
            if (aiComp[0x14 / 4]-- < 0) {
                aiComp[0xC / 4] = 0;
            }
            break;
        }
    }
}

