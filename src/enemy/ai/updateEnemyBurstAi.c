#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
void unlinkActorFromList(void *);
void *findComponentByTag(void *, s32);
s32 isComponentOutsideBounds(s32);
void startPadRumble(s32, s32, s8);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
void *spawnActor(s32, s32, s32, M2C_UNK, s32);
M2C_UNK freeActor(void *);
M2C_UNK resolveCmdOperand(s32, M2C_UNK);
extern s32 cameraState;
extern void *playerAnchorNode;
extern void *playerEventSource;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern TrigEntry angleCosTable[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0x14];
    s32 flags;
    u8 pad2[4];
} Unk1C;

/* Enemy burst AI: while its counter is positive it fires a big shot, then when the counter runs out it bursts eight sparks, plays an sfx and frees itself. */ void updateEnemyBurstAi(void *actor) {
    Vec3 spawnPos;
    Vec3 burstPos;
    void *target;
    void *bigShot;
    void *bigShotComp;
    void *glowActor;
    void *finalBlast;
    void *sparkActor;
    void *sparkComp;
    s32 i;
    u32 spreadX;
    s32 sparkX;
    s32 sparkSpeed;
    u32 sparkTimer;
    TrigEntry *trigEntry;
    TrigEntry *trigTable;
    Unk1C *flagEntry;

    target = findComponentByTag(actor, 0x200);
    if (target != NULL) {
        if (M2C_FIELD(actor, u16 *, 0x42) & 0x10) {
            spawnPos = *(Vec3 *)((u8 *)target + 0xC);
            spawnPos.x = M2C_FIELD(target, s32 *, 0xC);
            spawnPos.y = M2C_FIELD(target, s32 *, 0x10) + 0x238;
            spawnPos.z = M2C_FIELD(target, s32 *, 0x14) - 0x29C;
            bigShot = spawnActor(spawnPos.x, spawnPos.y - 0x40, spawnPos.z, 0x177, 0x11);
            if ((bigShot != NULL) && (M2C_FIELD(bigShot, s32 *, 0) != 0)) {
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2013;
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s32 *, 0x10) = cameraState;
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x1B58;
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x1B58;
                M2C_FIELD(M2C_FIELD(bigShot, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x1B58;
                bigShotComp = findComponentByTag(bigShot, 0x10000000);
                if (bigShotComp != NULL) {
                    M2C_FIELD(bigShotComp, s32 *, 0x34) = 0x7FFF;
                    M2C_FIELD(bigShotComp, s32 *, 0x524) = 0x200;
                    M2C_FIELD(bigShotComp, s32 *, 0x10) = 8;
                }
            }
            glowActor = spawnActor(spawnPos.x, spawnPos.y - 0x180, spawnPos.z, 0x15, 0x11);
            if (glowActor != NULL) {
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x2328;
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x2328;
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2328;
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0x30) = 0x800;
                M2C_FIELD(M2C_FIELD(glowActor, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x100;
            }
            M2C_FIELD(actor, s32 *, 0x4C) -= 1;
            if (M2C_FIELD(actor, s32 *, 0x4C) < 0) {
                burstPos = *(Vec3 *)((u8 *)target + 0xC);
                burstPos.x = M2C_FIELD(target, s32 *, 0xC);
                burstPos.y = M2C_FIELD(target, s32 *, 0x10) + 0x238;
                burstPos.z = M2C_FIELD(target, s32 *, 0x14) - 0x29C;
                finalBlast = spawnActor(burstPos.x, burstPos.y + 0x100, burstPos.z, 0x15, 0x11);
                if (finalBlast != NULL) {
                    M2C_FIELD(M2C_FIELD(finalBlast, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                    M2C_FIELD(M2C_FIELD(finalBlast, M2C_UNK **, 0x38), s32 *, 0xA8) = 0x1F40;
                    M2C_FIELD(M2C_FIELD(finalBlast, M2C_UNK **, 0x38), s32 *, 0xAC) = 0x1F40;
                    M2C_FIELD(M2C_FIELD(finalBlast, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x1F40;
                    M2C_FIELD(M2C_FIELD(finalBlast, M2C_UNK **, 0x38), s32 *, 0x30) = 0x800;
                }
                i = 0;
                trigTable = angleCosTable;
                for (; i < 8; i++) {
                    spreadX = Rand_Range(0x400U);
                    sparkX = (burstPos.x - spreadX) + Rand_Range(0x200U);
                    sparkActor = spawnActor(sparkX, burstPos.y - Rand_Range(0x180U), burstPos.z, 0x15F, 0x11);
                    if (sparkActor != NULL) {
                        sparkComp = findComponentByTag(sparkActor, 0x20000000);
                        if (sparkComp != NULL) {
                            sparkSpeed = Rand_Range(0x1EU) + 0x32;
                            sparkTimer = Rand_Range(0x2000U);
                            trigEntry = (TrigEntry *)(((i << 0xB) & 0x3800) + (s32)trigTable);
                            M2C_FIELD(sparkComp, s32 *, 0x40) = (sparkSpeed * trigEntry->sin) >> 12;
                            M2C_FIELD(sparkComp, s32 *, 0x44) = (sparkSpeed * trigEntry->cos) >> 12;
                            M2C_FIELD(sparkComp, s16 *, 0x54) = 0xFFA0 - Rand_Range(0x80U);
                            M2C_FIELD(sparkComp, s32 *, 0x24) = burstPos.y + 0x800;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2012;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), s32 *, 0x10) = cameraState;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), u32 *, 0xA8) = sparkTimer;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), u32 *, 0xAC) = sparkTimer;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), u32 *, 0xB0) = sparkTimer;
                            M2C_FIELD(sparkComp, s16 *, 0x56) = -0x100;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), s16 *, 0xA2) = (i + 1) * 0x200;
                            M2C_FIELD(M2C_FIELD(sparkActor, M2C_UNK **, 0x38), s16 *, 0xA0) = 0x400;
                            M2C_FIELD(sparkComp, s32 *, 0x18) = Rand_Range(0x32U) + 0x1E;
                            M2C_FIELD(sparkComp, s32 *, 0x10) = 0;
                        }
                    }
                }
                if (M2C_FIELD(actor, u8 *, 0x3D) == 1) {
                    resolveCmdOperand(M2C_FIELD(target, s32 *, 0x18), 0x2006);
                } else {
                    resolveCmdOperand(M2C_FIELD(target, s32 *, 0x18), 0x2011);
                }
                flagEntry = (Unk1C *)playerEventSource;
                do {
                    flagEntry--;
                } while (flagEntry->flags & 0x200);
                flagEntry++;
                while (flagEntry->flags & 0x200) {
                    flagEntry->flags |= 0x100;
                    flagEntry++;
                }
                playSfxAt(0x16A, 0, (u8 *)target + 0xC);
                startPadRumble(0, 3, 0x14);
                unlinkActorFromList(actor);
            } else {
                spawnActor(M2C_FIELD(playerAnchorNode, s32 *, 8), M2C_FIELD(playerAnchorNode, s32 *, 0xC), M2C_FIELD(playerAnchorNode, s32 *, 0x10), 0x14, 0x11);
                switch (Rand_Range(4U)) {
                case 0:
                    playSfxAt(0xA2, 0, (u8 *)target + 0xC);
                    break;
                case 1:
                    playSfxAt(0xA3, 0, (u8 *)target + 0xC);
                    break;
                case 2:
                    playSfxAt(0xA4, 0, (u8 *)target + 0xC);
                    break;
                case 3:
                    playSfxAt(0xA5, 0, (u8 *)target + 0xC);
                    break;
                }
            }
        }
        M2C_FIELD(actor, u16 *, 0x42) &= 0xFFEF;
    }
    if (isComponentOutsideBounds((s32)actor) != 0) {
        freeActor(actor);
    }
}

