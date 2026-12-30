#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 attachActorDataBlock();
s32 allocTemplateOwnedBlock();
s32 allocActorFromTemplate();
s32 allocFlaggedBlock();

/* Applies the spawn flags in flagBits to an actor: 0x100 attaches a data block, 0x400 allocates a
 * template-owned block, 0x800 allocates an actor from its template and 0x20000 allocates a flagged block. */
void applyActorSpawnFlags(s32 *actor, s32 flagBits) {
    if (flagBits & 0x100) {
        attachActorDataBlock(actor, 1);
    }
    if (flagBits & 0x400) {
        allocTemplateOwnedBlock(actor);
    }
    if (flagBits & 0x800) {
        allocActorFromTemplate(actor);
    }
    if (flagBits & 0x20000) {
        allocFlaggedBlock(actor);
    }
}

