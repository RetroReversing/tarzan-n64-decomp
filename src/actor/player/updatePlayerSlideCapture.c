#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i_t;

typedef struct {
    s32 a;
    s32 b;
} Pair2i_t;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_ECF4;

typedef struct {
    s16 stepX;
    s16 stepY;
    s16 stepZ;
    s16 pad6;
    s32 framesX;
    s32 framesY;
    s32 framesZ;
    u8 pad14[0x1C];
} SlideEntry_t;

typedef struct {
    u8 pad0[0xC];
    u16 mC;
    u16 mE;
    s32 m10;
    Vec3i_t pos;
    u8 pad20[0x10];
    s32 m30;
    u8 pad34[0x8];
    Vec3i_t m3C;
    Vec3i_t m48;
    Vec3i_t m54;
    u8 pad60[0xC];
    s32 m6C;
    s32 m70;
    u8 pad74;
    u8 m75;
    u8 pad76[0x2A];
    u16 mA0;
    u16 mA2;
    u16 mA4;
    u16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    u8 padB4[0x54];
    s32 m108;
    Pair2i_t m10C;
    s32 m114;
    u8 pad118[0x2A];
    s16 m142;
} Comp_B42F8;

typedef struct {
    u16 m0;
    u16 m2;
    u8 pad4[0x4];
    s32 x;
    s32 y;
    s32 z;
} Anchor_B42F8;

typedef struct {
    u8 pad0[0x38];
    Comp_B42F8 *comp;
    u8 pad3C[0x10];
    s32 m4C;
} Actor_B42F8;

s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
Comp_B42F8 *attachActorDataBlock(void *, s32);
void *initTaggedComponent(void *, void *);
s16 stepActorTrack(void *);
s32 canPlayerCollect(void *);
s32 isActorNearTarget(void *, s32, s32, s32);
void deactivateEntryById(s32);
void freeEntryById(s32);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
Actor_B42F8 *spawnActor(s32, s32, s32, u16, u16);

extern s32 actorPool;
extern Rec_ECF4 cameraFollowList;
extern s32 assetBlockBase;
extern Anchor_B42F8 *playerAnchorNode;
extern s16 playerInvulnTimer;
extern s32 playerMeterState;
extern Comp_B42F8 *launchObject;
extern s32 D_8023C62C;
extern void (*D_8023CA48)(u16);
extern SlideEntry_t D_8023D0C0[];
extern s32 slideFramesX;
extern s32 slideStepZ;
extern s32 D_8023D51C;
extern void *slideTargetActor;
extern s32 playerAnimEntryIndex;
extern Comp_B42F8 *D_8023D528;
extern s32 slideStepY;
extern s32 slideStepX;
extern s32 D_8023D548;
extern s32 slideFramesZ;
extern s32 slideFramesY;
extern u16 playerMode;
extern Comp_B42F8 *playerNode;
extern u16 prevPlayerMode;

/* Player slide capture: while a meter sequence runs, waits for the matching entry; otherwise collects the nearby pickup, then sets up and steps the slide and ends it when done. */
void updatePlayerSlideCapture(Actor_B42F8 *actor) {
    Comp_B42F8 *comp;
    Comp_B42F8 *spawnComp;
    Comp_B42F8 *data;
    Actor_B42F8 *spawned;
    u16 mode;

    comp = actor->comp;
    if (comp != NULL) {
        if (playerMeterState != 0) {
            if (playerAnimEntryIndex != actor->m4C) { if (isActorOutOfBounds(actor)) { freeActor(actor); } return; }
        } else {
            comp->mA2 = (comp->mA2 + 0x38) & 0xFFF;
            if (isActorNearTarget(comp, 0xC0, playerNode->m142, 0) && canPlayerCollect(actor)) {
                playerInvulnTimer = 0x3C;
                D_8023D51C = 0;
                playerMeterState = 0x8000;
                slideTargetActor = actor;
                playerAnimEntryIndex = actor->m4C;
                comp->mE ^= 0x8000;
                deactivateEntryById(8);
                spawnActor(comp->pos.x, comp->pos.y, comp->pos.z, 0x15, 0x11);
                playSfxAt(0x261, NULL, &playerNode->pos);
            }
        }
        switch (D_8023D548) {
        case 1:
            comp->mA8 = 0x1000;
            comp->mAC = 0x1000;
            comp->mB0 = 0x1000;
            comp->pos.x = playerAnchorNode->x;
            comp->pos.y = playerAnchorNode->y;
            comp->pos.z = playerAnchorNode->z;
            comp->mE = playerAnchorNode->m2 | 0x8000;
            comp->m6C = playerNode->m6C;
            comp->m10 = assetBlockBase + 0x21C;
            comp->mC = playerAnchorNode->m0;
            comp->m70 = playerNode->m70;
            comp->mA0 = playerNode->mA0;
            comp->mA2 = playerNode->mA2;
            comp->mA4 = playerNode->mA4;
            D_8023D548 = 2;
            comp->mA6 = playerNode->mA6;
            comp->m75 = playerNode->m75;
            comp->m10C = playerNode->m10C;
            comp->m10C.b = playerNode->m10C.b;
            comp->m10C.a = playerNode->m10C.a;
            comp->m114 = playerNode->m114;
            comp->m142 = playerNode->m142;
            comp->pos = playerNode->pos;
            comp->m3C = playerNode->m3C;
            comp->m48 = playerNode->m48;
            comp->m54 = playerNode->m54;
            spawned = spawnActor(playerAnchorNode->x, playerAnchorNode->y, playerAnchorNode->z, 0x2E, 0x11);
            spawnComp = spawned->comp;
            if (spawnComp != NULL) {
                spawnComp->pos.x = playerAnchorNode->x;
                spawnComp->pos.y = playerAnchorNode->y;
                spawnComp->pos.z = playerAnchorNode->z;
                spawnComp->mE &= 0x7FFF;
                spawnComp->m10 = assetBlockBase + 0x21C;
                spawnComp->mC = playerAnchorNode->m0;
                spawnComp->mA0 = playerNode->mA0;
                spawnComp->mA2 = playerNode->mA2;
                spawnComp->mA4 = playerNode->mA4;
                spawnComp->mA6 = playerNode->mA6;
                spawnComp->m10C = playerNode->m10C;
                spawnComp->m10C.b = playerNode->m10C.b;
                spawnComp->m10C.a = playerNode->m10C.a;
                spawnComp->m114 = playerNode->m114;
                spawnComp->m142 = playerNode->m142;
                spawnComp->pos = playerNode->pos;
                spawnComp->m3C = playerNode->m3C;
                spawnComp->m48 = playerNode->m48;
                spawnComp->m54 = playerNode->m54;
                slideStepX = D_8023D0C0[playerAnimEntryIndex].stepX;
                slideStepY = D_8023D0C0[playerAnimEntryIndex].stepY;
                slideStepZ = D_8023D0C0[playerAnimEntryIndex].stepZ;
                slideFramesX = D_8023D0C0[playerAnimEntryIndex].framesX;
                slideFramesY = D_8023D0C0[playerAnimEntryIndex].framesY;
                slideFramesZ = D_8023D0C0[playerAnimEntryIndex].framesZ;
                cameraFollowList.m4 = (s32)spawned;
            } else {
                cameraFollowList.m4 = (s32)actor;
            }
            data = attachActorDataBlock(actor, 2);
            D_8023D528 = data;
            if (data != NULL) {
                data->mC = 0x2010;
                data->m10 = assetBlockBase + 0x57C;
                data->pos = playerNode->pos;
                D_8023D528->m30 = 0x400;
                D_8023D528->m6C = -0x14;
                D_8023D528->mE |= 0x441;
                comp->m6C = -0x1E;
                comp->mA6 = 1;
                D_8023D528->m108 = playerNode->m108;
                D_8023D528->m10C.b = playerNode->m10C.b;
                D_8023D528->m10C.a = playerNode->m10C.a;
                launchObject->mE &= 0x7FFF;
            }
            initTaggedComponent(actor, &D_8023C62C);
        case 2:
        case 3:
            stepActorTrack(actor);
            break;
        case 4:
            {
            s32 m;
            cameraFollowList.m4 = actorPool;
            m = playerMode;
            D_8023D548 = 5;
            playerAnimEntryIndex = 0;
            playerMode = 0x3E;
            prevPlayerMode = m;
            D_8023CA48(m);
            }
            freeEntryById(8);
            freeActorWithLinkedFlag(actor);
            slideTargetActor = NULL;
            return;
        }
    }
    if (isActorOutOfBounds(actor)) {
        freeActor(actor);
    }
}

