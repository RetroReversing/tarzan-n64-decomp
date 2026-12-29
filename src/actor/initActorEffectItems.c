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
void initActorEffectItems(EffectActor *arg0) {
    EffectWork *w;
    void *s2;
    EffectNode *n;
    SpriteData *d;
    EffectItemList *q;

    if (arg0->info != 0) {
        arg0->animId = arg0->info->anim->id;
    }
    arg0->state = 1;
    w = func_8000B9E8(arg0, 0x200);
    if (w != 0) {
        w->callbackData = D_8024835C;
        setEffectItemIndex(w, 0);
        s2 = w->effectData;
        if (s2 != 0) {
            n = attachActorDataBlock(arg0, 1);
            if (n != 0) {
                n->pos = w->pos;
                n->slot = 0;
                n->assetRef = assetBlockBase + 0x57C;
                d = resolveEntryList(s2);
                if (d != 0) {
                    s32 c;
                    c = d->count;

                    if (c > 0) {
                        q = allocEffectElements(arg0, 1, c);
                        if (q != 0) {
                            {
                                EffectItem *it;
                                it = q->items;
                                c = 0;
                                while (c < d->count) {
                                    SpriteVec *sv;
                                    sv = &d->points[c];
                                    it->assetRef = assetBlockBase + 0x57C;
                                    it->h = D_80248220[c];
                                    it->flags |= 0x8000;
                                    it->x = sv->x;
                                    it->y = sv->y;
                                    it->z = sv->z;
                                    it++;
                                    c++;
                                }
                            }
                        }
                    }
                }
            }
            arg0->lifeTimer = 0x50;
            func_8000B3E8(cameraFollowList, arg0);
        }
    }
}
