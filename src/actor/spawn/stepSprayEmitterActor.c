#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Comp {
    u8 pad0[0x20];
    s32 cur;
    s32 step;
    s32 pad28;
    s32 max;
} Comp;

typedef struct SubObj {
    u8 pad0[0x18];
    s32 val18;
    u8 pad1C[0x14];
    s32 val30;
} SubObj;

typedef struct Obj {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x14];
    SubObj *sub;
    u8 pad38[0x20];
    s32 off58;
    u8 pad5C[0xB0];
    s32 val10C;
    s32 val110;
} Obj;

typedef struct Actor {
    u8 pad0[0x38];
    Obj *obj;
} Actor;

s32 func_80001530(s32, s32, s32 *);
s32 func_80005EB0(s32, s32, Obj *);
s32 func_8000A7A0(s32, s32, s32, s32, s32);
s32 func_8000AD60(Actor *);
Comp *func_8000B9E8(Actor *, s32);
s32 func_8000FDF0(Obj *);
s32 func_80160CDC(s16, s32, s32, void *);
s32 func_8016DB90(Actor *, s32);
s32 func_80172110(Obj *);
extern Obj *contactActor;
extern s16 sprayIdTable[];
extern u8 sprayParams[];
extern s32 sprayIdIndex;

/* Per-frame update for a spray emitter: eases its drop speed up to the cap, moves it, trails its sub-object, and when it is hit or falls, spawns the spray effects and frees the actor. */
/* Per-frame update for a spray emitter: moves it down with its speed capped at max, updates its sub-object, and when func_8000FDF0 reports done it plays the spray sequence from sprayIdTable and frees the actor. */ void stepSprayEmitterActor(Actor *actor) {
    Obj *obj;
    Comp *comp;
    SubObj *sub;
    s32 i;
    s16 spawnId;

    obj = actor->obj;
    if (obj != NULL) {
        comp = func_8000B9E8(actor, 0x800);
        if (comp != NULL) {
            comp->cur += comp->step;
            if (comp->cur > comp->max) {
                comp->cur = comp->max;
            }
            obj->y += comp->cur;
        }
        func_80005EB0(0, 0, obj);
        sub = obj->sub;
        if (sub != NULL) {
            sub->val18 = obj->y + obj->off58;
            {
                s32 v = ((obj->y - sub->val18) >> 2) + 0x400;
                sub->val30 = v & (~v >> 31);
            }
        }
        if (func_80172110(obj) != 0) {
            func_8016DB90(actor, 0xA);
            contactActor = obj;
        }
        if (func_8000FDF0(obj) != 0) {
            func_8000A7A0(obj->x, obj->y, obj->z, 0x11C, 0x11);
            func_80001530(0x6C, 0, &obj->x);
            for (i = 0; i < 3; i++) {
                spawnId = sprayIdTable[sprayIdIndex];
                if (spawnId != -1) {
                    if (spawnId != 0) {
                        func_80160CDC(spawnId, obj->val110, obj->val10C, sprayParams);
                    }
                    sprayIdIndex++;
                }
            }
            func_8000AD60(actor);
        }
    }
}
