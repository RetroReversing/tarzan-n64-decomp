#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void addToListHead(void *, void *);
s32 initTaggedComponent(void *, void *, void *);
extern s32 assetBlockBase;
extern char func_80244240_code_80240000[];
extern char func_80244C2C_code_80240000[];

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} Rec_arg0;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
} Rec_temp;

/* Sets up the actor's component (type 0x15, asset block offset 0xA8C) and its tagged descriptor, adds the actor to the list, and frees it if flag m44 is set. */
void setupSpawnedActor(void *actor) {
    void *component;

    component = ((Rec_arg0 *) actor)->m38;
    if (component != NULL) {
        ((Rec_temp *) component)->mC = 0x15;
        ((Rec_temp *) component)->mB4 = 1;
        ((Rec_temp *) component)->mA6 = 1;
        ((Rec_temp *) component)->m10 = (s32) (assetBlockBase + 0xA8C);
        initTaggedComponent(actor, func_80244240_code_80240000 + 0x358, component);
    }
    addToListHead(func_80244C2C_code_80240000 + 0xA4, actor);
    if (((Rec_arg0 *) actor)->m44 != 0) {
        freeActor(actor);
    }
}
