#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void func_8000B3E8(void **, void *);
void func_8000BEA4(void *);
void *func_8000E9FC(s32, void *);
extern void *D_8009ED00;
extern s32 assetBlockBase;
extern char func_80246FE0_code_80240000[];

/* Like activateActor, but the child's flag is set from the parent's type; type 0x63 picks at random. */ void activateActorRandomized(void *actor) {
    s32 parentType;
    s32 shouldFlag;
    void *child;
    void *parent;

    child = *(void **)((s8 *)actor + 0x38);
    *(s32 *)((s8 *)actor + 0x28) = *(s32 *)((s8 *)actor + 0x28) | 0x1000;
    if (child != NULL) {
        *(s32 *)((s8 *)child + 0x10) = assetBlockBase + 0x654;
        *(s16 *)((s8 *)child + 0xA6) = 1;
        *(s16 *)((s8 *)child + 0x140) = 0;
        func_8000BEA4(child);
        func_8000E9FC((s32)actor, func_80246FE0_code_80240000 + 0x1D4);
        parent = *(void **)((s8 *)actor + 0x34);
        *(s16 *)((s8 *)actor + 0x48) = 0;
        *(s16 *)((s8 *)actor + 0x4A) = 0;
        if (parent != NULL) {
            if (*(u16 *)((s8 *)*(void **)((s8 *)parent + 0x10) + 2) & 0x100) {
                *(s16 *)((s8 *)actor + 0x4A) = 0x80;
            }
            parentType = *(s32 *)((s8 *)*(void **)((s8 *)*(void **)((s8 *)actor + 0x34) + 0x10) + 4);
            shouldFlag = parentType & 1;
            if (parentType == 0x63) {
                shouldFlag = Rand_Range(8) & 1;
            }
            if (shouldFlag & 0xFF) {
                *(s32 *)((s8 *)child + 0x70) = 1;
                *(u16 *)((s8 *)child + 0xE) = *(u16 *)((s8 *)child + 0xE) | 0x200;
            }
        }
    }
    func_8000B3E8(&D_8009ED00, actor);
}
