#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 w[14]; } Blk56;
void *allocOwnedBlock(s32 *, s32, s32, void *);
extern Blk56 actorExtensionTemplate;

/* Attaches a 56-byte extension record to an actor, seeded from actorExtensionTemplate and linked into the actor's list; sets the actor's 0x200 flag and returns the record, or NULL if none is free. */ void *attachActorExtension(s32 *actor) {
    void *extension;

    extension = allocOwnedBlock(actor, 0x38, 0x200, &actorExtensionTemplate);
    if (extension != NULL) {
        *actor |= 0x200;
        *(Blk56 *)extension = actorExtensionTemplate;
    }
    return extension;
}

