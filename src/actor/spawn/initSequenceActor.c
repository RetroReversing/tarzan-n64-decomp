#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern void *spawnComponent(void *, s32, s32);
extern s32 func_8000E9FC(void *, char *);
extern void func_8000EBA4(s32, s32);
extern void func_8000EC54(void *);
extern s32 assetBlockBase;
extern char D_8024E930[];

typedef struct {
    char pad0[0xC];
    s32 sequence;
} SequenceRecord;

/* Gives a new actor its spawn component and starts the sequence in D_8024E930. The sequence index is kept in the component record; the sequence is started only when one was found. */
void initSequenceActor(void *actor) {
    s32 sequence;
    void *record;

    record = spawnComponent(actor, 0x10, 0x20000000);
    if (record != NULL) {
        *(s32 *) ((char *) ((void **) ((char *) actor + 0x38))[0] + 0x10) = assetBlockBase + 0x2370;
        *(s32 *) ((char *) ((void **) ((char *) actor + 0x38))[0] + 0xB4) = 1;
        *(s32 *) ((char *) actor + 0x4C) = 0x400;
        *(u16 *) ((char *) ((void **) ((char *) actor + 0x38))[0] + 0xE) = 0x8421;
        sequence = func_8000E9FC(actor, D_8024E930);
        ((SequenceRecord *) record)->sequence = sequence;
        if (sequence != 0) {
            func_8000EBA4(sequence, 0);
            func_8000EC54(actor);
        }
    }
}

