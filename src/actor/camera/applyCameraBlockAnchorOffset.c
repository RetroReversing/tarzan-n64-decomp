#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;
extern TrigEntry angleCosTable[];
typedef struct { s32 x; s32 y; s32 z; } Vec3i;
typedef struct { char pad0[0x10]; s32 unk10; } Meter172C;
typedef struct { char pad0[0xA2]; s16 unkA2; } Player172C;
typedef struct { char pad0[0x8]; Vec3i pos; } Anchor172C;
typedef struct { char pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } Comp172C;
extern Meter172C *playerMeter;
extern Player172C *playerNode;
extern Anchor172C *playerAnchorNode;
extern void *cameraActor;
extern s32 D_80246944;
extern s32 bobHeightTable;
void *findComponentByTag(void *owner, s32 flagsAndTag);

static inline TrigEntry *angleEntry(s32 a) { return &angleCosTable[a & 0xFFF]; }
#define angleSin(a) (angleEntry(a)->sin)
#define angleCos(a) (angleEntry(a)->cos)

void applyCameraBlockAnchorOffset(void) {
    Comp172C *cameraBlock;
    Vec3i playerOffset;
    Vec3i cameraOffset;
    s32 playerScale, cameraScale;
    cameraBlock = findComponentByTag(cameraActor, 0x10000002);
    if (cameraBlock != NULL && D_80246944 == 0) {
        s32 totalX, totalY, totalZ;
        playerScale = ((playerMeter->unk10 >> 8) * (0xFF - ((cameraBlock->unk10 * cameraBlock->unk18) >> 8))) >> 8;
        cameraScale = ((cameraBlock->unkC >> 8) * cameraBlock->unk10) >> 8;
        playerOffset.x = (playerScale * angleSin(playerNode->unkA2)) >> 12;
        playerOffset.y = 0;
        playerOffset.z = (playerScale * angleCos(playerNode->unkA2)) >> 12;
        cameraOffset.x = (cameraScale * angleSin(cameraBlock->unk14 + 0x800)) >> 12;
        cameraOffset.y = 0;
        cameraOffset.z = (cameraScale * angleCos(cameraBlock->unk14 + 0x800)) >> 12;
        totalX = playerOffset.x + cameraOffset.x;
        totalY = playerOffset.y + cameraOffset.y;
        totalZ = playerOffset.z + cameraOffset.z;
        playerAnchorNode->pos.y -= totalY;
        playerAnchorNode->pos.x -= totalX;
        playerAnchorNode->pos.z -= totalZ;
    }
    {
        Comp172C *block = findComponentByTag(cameraActor, 0x10000002);
        if (block != NULL) { block->unk14 = 0; block->unkC = 0; block->unk10 = 0; block->unk18 = 0; bobHeightTable = 0; D_80246944 = 0; }
    }
}
