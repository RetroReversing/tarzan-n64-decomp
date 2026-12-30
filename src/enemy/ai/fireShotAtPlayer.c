#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char p[0xC]; s16 objType; char p1[2]; s32 dataPtr; Vec3 pos; char p2[0x86]; s16 mA6; } ShotObject;
typedef struct { char p[0x38]; ShotObject *object; } Shooter;
typedef struct { char p[0xC]; s32 state; s32 m10; volatile s32 framesToTravel; s32 velX; s32 m1C; s32 m20; s32 velZ; s32 velY; s32 m2C; s32 m30; char p2[8]; Vec3 pos; } Projectile;
typedef struct { char p[0x14]; Vec3 pos; char p2[0x82]; u16 facing; } PlayerNode;
typedef struct { s16 sin; s16 cos; } SinCos;
extern PlayerNode *playerNode;
extern SinCos angleCosTable[];
extern s32 assetBlockBase;
void *spawnComponent(void *, s32, s32);
/* Fires a shot from the shooter's object toward the player, leading the shot by the player's facing angle. */
/* Fires a shot from the shooter's object toward the player, leading the shot by the player's facing angle. */ void fireShotAtPlayer(Shooter *shooter) {
    Projectile *projectile;
    PlayerNode *player;
    s32 facingAngle, cosFacing, sinFacing;
    s32 playerX, playerY, playerZ;
    s32 objX, objY, objZ;
    s32 scaleStep, velX, velZ, velY;
    s32 leadX, leadZ;
    int pad[2];
    shooter->object->mA6 = 0;
    projectile = spawnComponent(shooter, 0x1E8, 0x10000000);
    if (projectile != NULL) {
        player = playerNode;
        facingAngle = player->facing & 0xFFF;
        cosFacing = angleCosTable[facingAngle].cos;
        sinFacing = angleCosTable[facingAngle].sin;
        shooter->object->dataPtr = assetBlockBase + 0x2E68;
        shooter->object->objType = 0x2027;
        objX = shooter->object->pos.x;
        objY = shooter->object->pos.y;
        objZ = shooter->object->pos.z;
        playerX = player->pos.x;
        playerY = player->pos.y;
        playerZ = player->pos.z;
        projectile->framesToTravel = 0x20;
        scaleStep = 0x100 / projectile->framesToTravel;
        leadX = (cosFacing * 137) >> 8;
        velX = (objX - playerX + leadX) / projectile->framesToTravel;
        leadZ = (sinFacing * 137) >> 8;
        velZ = (objZ - playerZ + leadZ) / projectile->framesToTravel;
        velY = (objY - playerY) / projectile->framesToTravel;
        projectile->m1C = 0;
        projectile->m2C = 0;
        projectile->m20 = scaleStep;
        projectile->velX = velX;
        projectile->velZ = velZ;
        projectile->velY = velY;
        projectile->m30 = shooter->object->pos.y + 0x40;
        projectile->state = 7;
        projectile->pos = shooter->object->pos;
    }
}

