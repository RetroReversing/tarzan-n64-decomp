#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000B3E8(void **, void *);
void func_8000BEA4(void *);
s32 func_8000E9FC(void *, void *);
extern void *D_8009ED00;
extern s32 assetBlockBase;
extern char func_80246BB8_code_80240000[];

extern char D_80247028[];
/* Flags the actor 0x1000, sets up its child sub-object (asset base, attach, tagged component), sets the 0x400 bit on a field when the parent's record says so, then adds the actor to activeActorList. */
void initActorWithSubObject(void *actor) {
    u8 *child;
    u8 *parent;
    u8 *actorBase;
    s32 childBlock;

    actorBase = (u8 *)actor;
    *(s32 *)(actorBase + 0x28) |= 0x1000;
    child = *(u8 **)(actorBase + 0x38);
    if (child != NULL) {
        childBlock = assetBlockBase + 0xCA8;
        *(s16 *)(child + 0xA6) = 1;
        *(s16 *)(child + 0x140) = 0;
        *(s32 *)(child + 0x10) = childBlock;
        func_8000BEA4(child);
        func_8000E9FC(actor, D_80247028);
        parent = *(u8 **)(actorBase + 0x34);
        *(s16 *)(actorBase + 0x48) = 0;
        *(s16 *)(actorBase + 0x4A) = 0;
        if (parent != NULL && *(s32 *)(*(u8 **)(parent + 0x10) + 4) == 1) {
            *(s16 *)(actorBase + 0x4A) = 0x400;
        }
    }
    func_8000B3E8(&D_8009ED00, actor);
}

