#include "decompdecomp_sync_8a50d14bbcf0b1ae4002.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *arg0);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 updateEnemyPatrolAlt2;
extern s32 trackWaypointCursor;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x98];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
} Rec_setupSpawnedActor_temp_a2;
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_setupSpawnedActor_arg0;

/* Sets up a spawned actor's child, binds it to the asset block, adds the actor to the track list head, and frees it if flagged. */ void setupSpawnedActor(Obj *arg0) {
    Obj *temp_a2;

    temp_a2 = arg0->childList;
    if (temp_a2 != NULL) {
        (((Rec_setupSpawnedActor_temp_a2 *) temp_a2)->mC) = 0x15;
        (((Rec_setupSpawnedActor_temp_a2 *) temp_a2)->mB4) = 1;
        (((Rec_setupSpawnedActor_temp_a2 *) temp_a2)->mA6) = 1;
        temp_a2->prev = assetBlockBase + 0xA8C;
        initTaggedComponent((s32) arg0, (unsigned char *)(&updateEnemyPatrolAlt2) + 0x14);
    }
    addToListHead((unsigned char *)(&trackWaypointCursor) + 8, arg0);
    if ((((Rec_setupSpawnedActor_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

