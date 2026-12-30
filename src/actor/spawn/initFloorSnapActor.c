#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
#define FLD(p, T, off) (*(T *)((char *)(p) + (off)))

void *spawnComponent(void *, int, int);
void func_8000BEA4(void *);
void *func_8000E9FC(void *, void *);
int getFloorDistance(void *);
int func_8000EBA4(void *, int);
void freeEntryById(int);
extern int D_800E18A4;
extern char D_8024E8F0[];

/* Initialises a floor-snapped actor: clears its target's flag, activates two entries, spawns and configures the component, drops the target by the floor distance and attaches the tagged component. */ void initFloorSnapActor(void *actor) {
    void *component;
    void *target;
    int floorDist;
    void *taggedComp;

    FLD(FLD(actor, void *, 0x38), short, 0xA6) = 0;
    freeEntryById(0x5D);
    freeEntryById(0x26);
    component = spawnComponent(actor, 0x28, 0x10000000);
    if (component != NULL) {
        FLD(FLD(actor, void *, 0x38), int, 0x10) = D_800E18A4 + 0x25F8;
        func_8000BEA4(FLD(actor, void *, 0x38));
        FLD(component, int, 0x14) = 0;
        FLD(component, int, 0xC) = 0;
        FLD(component, int, 0x18) = 0xF0;
        FLD(component, int, 0x20) = 0;
        FLD(component, int, 0x24) = 0;
        floorDist = getFloorDistance(FLD(actor, void *, 0x38));
        target = FLD(actor, void *, 0x38);
        FLD(target, int, 0x18) = FLD(target, int, 0x18) + floorDist;
        taggedComp = func_8000E9FC(actor, D_8024E8F0);
        FLD(component, void *, 0x10) = taggedComp;
        if (taggedComp != NULL) {
            func_8000EBA4(taggedComp, 1);
        }
    }
}

