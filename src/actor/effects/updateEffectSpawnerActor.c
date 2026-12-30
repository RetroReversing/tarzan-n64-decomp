#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} Glob1E0;
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct {
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj_2;
extern s32 assetBlockBase;
extern Glob1E0 *playerAnchorNode;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
s32 freeActor(Obj *arg0);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj_2 *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s16 stepActorTrack(void *actor);
extern s32 effectVariantCounter;
extern void *activeSpriteList;
extern s32 updatePlayerSidestep;

typedef struct {
    char pad0[0x3E];
    s16 m3E;
    char pad40[0x8];
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x60];
    s32 m70;
    s8 m74;
    char pad75[0x31];
    s16 mA6;
} Rec_s2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x44];
    s32 m58;
} Rec_v0;

/* Frees the spawner once the player falls below the floor. Otherwise, when it has a child node, spawns an effect component, cycles its variant from 1 to 6, sets the variant's asset offset and descriptor, then queues the spawner on the active sprite list. */
void updateEffectSpawnerActor(Obj *spawner) {
    Obj *childNode;
    Obj_2 *tagged;
    s32 nextVariant;
    s32 variant;
    void *effectComp;

    if (playerAnchorNode->pos.y < -0x500) {
        freeActor(spawner);
        return;
    }
    childNode = spawner->childList;
    if (childNode != NULL) {
        (((Rec_arg0 *) spawner)->m3E) = 0x230;
        (((Rec_arg0 *) spawner)->m4A) = 0;
        (((Rec_arg0 *) spawner)->m48) = 0;
        spawner->callbackFlags |= 0x1000;
        (((Rec_s2 *) childNode)->mA6) = 0;
        (((Rec_s2 *) childNode)->m74) = 0;
        effectComp = spawnComponent(spawner, 0xC8, 0x10000000);
        if (effectComp != NULL) {
            variant = effectVariantCounter;
            (((Rec_s2 *) childNode)->mE) = (u16) (((((Rec_s2 *) childNode)->mE) | 0x200) & 0x7FFF);
            nextVariant = variant + 1;
            effectVariantCounter = nextVariant;
            if (nextVariant >= 7) {
                effectVariantCounter = 1;
            }
            (((Rec_v0 *) effectComp)->m58) = variant;
            switch (variant) {
            case 1:
                childNode->prev = assetBlockBase + 0x258C;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0x90);
                (((Rec_s2 *) childNode)->m70) = 0;
                (((Rec_arg0 *) spawner)->m50) = 0x1C;
                break;
            case 4:
                (((Rec_s2 *) childNode)->m70) = 0;
                childNode->prev = assetBlockBase + 0x23DC;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0x9C);
                (((Rec_arg0 *) spawner)->m50) = 0x1E;
                break;
            case 5:
                (((Rec_s2 *) childNode)->m70) = 0;
                childNode->prev = assetBlockBase + 0x2448;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0xB4);
                (((Rec_arg0 *) spawner)->m50) = 0x28;
                break;
            case 6:
                (((Rec_s2 *) childNode)->m70) = 0;
                childNode->prev = assetBlockBase + 0x2520;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0xA8);
                (((Rec_arg0 *) spawner)->m50) = 0x1C;
                break;
            case 3:
                (((Rec_s2 *) childNode)->m70) = 0;
                childNode->prev = assetBlockBase + 0x26D0;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0xCC);
                (((Rec_arg0 *) spawner)->m50) = 0x28;
                break;
            default:
                (((Rec_s2 *) childNode)->m70) = 0;
                childNode->prev = assetBlockBase + 0x2664;
                tagged = initTaggedComponent((s32) spawner, (unsigned char *)(&updatePlayerSidestep) + 0xC0);
                (((Rec_arg0 *) spawner)->m50) = 0x30;
                break;
            }
            attachToOwner(childNode);
            (((Rec_v0 *) effectComp)->mC) = 0xA;
            (((Rec_v0 *) effectComp)->m10) = tagged;
            if (tagged != NULL) {
                setSequenceIndex(tagged, 1);
                stepActorTrack(spawner);
            }
        }
        addToListHead(&activeSpriteList, spawner);
    }
}
