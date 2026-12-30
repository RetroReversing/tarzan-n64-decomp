#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Obj {
    s32 flags;
    s32 pad[11];
    void (*fn)(struct Obj *);
} Obj;

typedef struct Table {
    s32 count;
    Obj *items[1];
} Table;

typedef struct {
    s32 unk0;
    Table *tbl;
} S800A65A8;

typedef struct {
    s32 unk0;
    s32 state;
} S800E185C;

void updateHudFrame(void);
void updateTimerHud(void);
extern S800A65A8 pakDetectAndObjTbl;
extern S800E185C objectUpdateCtx;

/* Runs one update pass over the object table: sets the update state, calls the update function of
 * every object with flag bit 0 set, then clears the state and updates the timer HUD. */
void runObjectUpdatePass(void) {
    s32 index;
    Obj *obj;

    objectUpdateCtx.state = 2;
    index = 0;
    while (index < pakDetectAndObjTbl.tbl->count) {
        index++;
        obj = ((Obj **)pakDetectAndObjTbl.tbl)[index];
        if (obj->flags & 1) {
            obj->fn(obj);
        }
    }
    objectUpdateCtx.state = 0;
    updateTimerHud();
    updateHudFrame();
}
