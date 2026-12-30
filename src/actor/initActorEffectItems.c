#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *resolveEntryList(void *);
void func_8000B3E8(void *, void *);
void *func_8000B9E8(void *, s32);
void setEffectItemIndex(void *, s32);
void *attachActorDataBlock(void *, s32);
void *allocEffectElements(void *, s32, u16);
extern s32 assetBlockBase;
extern u16 D_80248220[];
extern char D_8024835C[];
extern char cameraFollowList[];

typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[4]; s32 id; } AnimInfo;
typedef struct { char pad0[0x10]; AnimInfo *anim; } ActorInfo;
typedef struct {
    char pad0[0x34];
    ActorInfo *info;
    char pad38[5];
    u8 lifeTimer;
    char pad3E[0xA];
    s16 state;
    char pad4A[6];
    s32 animId;
} EffectActor;
typedef struct {
    char pad0[0xC];
    Vec3 pos;
    void *effectData;
    char pad1C[8];
    void *callbackData;
} EffectWork;
typedef struct { s16 x; s16 y; s16 z; s16 w; } SpriteVec;
typedef struct { s16 count; s16 pad; SpriteVec points[1]; } SpriteData;
typedef struct {
    s16 h;
    u16 flags;
    s32 assetRef;
    s32 x;
    s32 y;
    s32 z;
    char pad14[0x14];
} EffectItem;
typedef struct { char pad0[0x10]; EffectItem items[1]; } EffectItemList;
typedef struct { char pad0[0xE]; s16 slot; s32 assetRef; Vec3 pos; } EffectNode;

/* Spawns the effect for an actor: copies its anim id, creates an effect work item with its
 * callback, then for each sprite point in the effect data creates a matching effect item. */
void initActorEffectItems(EffectActor *actor) {
    EffectWork *work;
    void *effectData;
    EffectNode *node;
    SpriteData *entries;
    EffectItemList *itemList;

    if (actor->info != 0) {
        actor->animId = actor->info->anim->id;
    }
    actor->state = 1;
    work = func_8000B9E8(actor, 0x200);
    if (work != 0) {
        work->callbackData = D_8024835C;
        setEffectItemIndex(work, 0);
        effectData = work->effectData;
        if (effectData != 0) {
            node = attachActorDataBlock(actor, 1);
            if (node != 0) {
                node->pos = work->pos;
                node->slot = 0;
                node->assetRef = assetBlockBase + 0x57C;
                entries = resolveEntryList(effectData);
                if (entries != 0) {
                    s32 c;
                    c = entries->count;

                    if (c > 0) {
                        itemList = allocEffectElements(actor, 1, c);
                        if (itemList != 0) {
                            {
                                EffectItem *item;
                                item = itemList->items;
                                c = 0;
                                while (c < entries->count) {
                                    SpriteVec *point;
                                    point = &entries->points[c];
                                    item->assetRef = assetBlockBase + 0x57C;
                                    item->h = D_80248220[c];
                                    item->flags |= 0x8000;
                                    item->x = point->x;
                                    item->y = point->y;
                                    item->z = point->z;
                                    item++;
                                    c++;
                                }
                            }
                        }
                    }
                }
            }
            actor->lifeTimer = 0x50;
            func_8000B3E8(cameraFollowList, actor);
        }
    }
}
