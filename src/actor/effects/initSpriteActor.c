#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
void addToListHead(void **, void *);
void *spawnComponent(s32, s32, s32);
void attachToOwner(void *);
s32 initTaggedComponent(void *, s32 *);
void setSequenceIndex(s32, s32);
extern s32 assetBlockBase;
extern void *activeSpriteList;
extern void *kind0SpriteActor;
extern void *kind1SpriteActor;
extern void *kind2SpriteActor;
extern s32 spriteComponentTemplate;

/* Sets up a sprite actor. Its owner's record gives a kind (0, 1 or 2) that picks the model and animation sequence and records the actor in that kind's slot. Then it attaches the component, tags it from the shared template and pushes the actor onto the active sprite list. */
void initSpriteActor(u8 *actor) {
    void *ownerRecord;
    void *comp;
    void *body;
    s32 tagged;

    ownerRecord = *(void **)(*(u8 **)(actor + 0x34) + 0x10);
    *(s16 *)(actor + 0x3E) = 0x280;
    *(s16 *)(*(u8 **)(actor + 0x38) + 0xA6) = 0;
    comp = spawnComponent((s32)actor, 0xC8, 0x10000000);
    if (comp != NULL) {
        *(s16 *)(actor + 0x48) = 0;
        if (*(s32 *)((u8 *)ownerRecord + 4) == 0) {
            *(s32 *)((u8 *)comp + 0x58) = 2;
            *(s32 *)((u8 *)comp + 0x54) = 0;
            body = *(void **)(actor + 0x38);
            kind0SpriteActor = actor;
            *(s32 *)((u8 *)body + 0x10) = (s32)(assetBlockBase + 0x165C);
        }
        if (*(s32 *)((u8 *)ownerRecord + 4) == 1) {
            *(s32 *)((u8 *)comp + 0x58) = 4;
            *(s32 *)((u8 *)comp + 0x54) = 4;
            body = *(void **)(actor + 0x38);
            kind1SpriteActor = actor;
            *(s32 *)((u8 *)body + 0x10) = (s32)(assetBlockBase + 0x2958);
        }
        if (*(s32 *)((u8 *)ownerRecord + 4) == 2) {
            *(s32 *)((u8 *)comp + 0x58) = 5;
            *(s32 *)((u8 *)comp + 0x54) = 8;
            body = *(void **)(actor + 0x38);
            kind2SpriteActor = actor;
            *(s32 *)((u8 *)body + 0x10) = (s32)(assetBlockBase + 0x28EC);
        }
        attachToOwner(*(void **)(actor + 0x38));
        *(s8 *)(*(u8 **)(actor + 0x38) + 0x75) = 0;
        *(s32 *)((u8 *)comp + 0x5C) = 0;
        *(s32 *)((u8 *)comp + 0xC0) = 0;
        *(s32 *)((u8 *)comp + 0xC) = 5;
        body = *(void **)(actor + 0x38);
        *(u16 *)((u8 *)body + 0xE) = (u16)(*(u16 *)((u8 *)body + 0xE) | 0x200);
        tagged = initTaggedComponent(actor, &spriteComponentTemplate);
        do {
            do {
                *(s32 *)((u8 *)comp + 0x10) = tagged;
            } while (0);
        } while (0);
        if (tagged != 0) {
            setSequenceIndex(tagged, *(s32 *)((u8 *)comp + 0x54));
        }
    }
    addToListHead(&activeSpriteList, actor);
}

