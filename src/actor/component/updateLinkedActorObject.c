#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_80005EB0(s32, s32, void *);
s32 func_8000B3E8(void *, void *);
void *func_8000B464(void *, s32, s32);
extern s32 D_8008A780;
extern u8 D_8009ED00[];
extern void *D_801921C8;
extern u8 D_80245078[];
void appendActorChild(void *, void *);
extern void *D_80246244;

/* Flips bits 0-1 of actor flags (0x28), copies per-frame values into the linked object, and spawns a 0x18-byte component from the parent's data. */ /* Toggles bit 1 of actor flags (0x28), copies per-frame values into the linked object, and spawns a 0x18-byte component from the parent's data. */ /* Flips the actor's blink flag, copies per-frame data into its linked object, and spawns a 0x18-byte component for the parent's data. */ void updateLinkedActorObject(void *actor) {
    s32 linkedMode;
    void *linkedObj;
    void *parentData;
    void *parentObj;
    void *component;

    linkedObj = *(void **)((s8 *)actor + 0x38);
    *(s32 *)((s8 *)actor + 0x28) ^= 3;
    if (linkedObj != NULL) {
        s32 stamp = D_8008A780;
        *(s16 *)((s8 *)linkedObj + 0xA6) = 1;
        *(s32 *)((s8 *)linkedObj + 0x10) = stamp;
        parentObj = *(void **)((s8 *)actor + 0x34);
        if (parentObj != NULL) {
            parentData = *(void **)((s8 *)parentObj + 0x10);
            linkedMode = *(s32 *)((s8 *)linkedObj + 0x108);
            *(u16 *)((s8 *)linkedObj + 0xC) = *(u16 *)(D_80245078 + *(s32 *)((s8 *)parentData + 4) * 2);
            if (linkedMode == 1) {
                if (*(s32 *)((s8 *)D_801921C8 + 0x108) == linkedMode) {
                    func_80005EB0(0, 0, linkedObj);
                    *(s16 *)((s8 *)linkedObj + 0xA2) = *(u16 *)((s8 *)linkedObj + 0x132) ^ 0x800;
                }
            }
            component = func_8000B464(actor, 0x18, 0x10000004);
            if (component != NULL) {
                *(s16 *)((s8 *)component + 0xC) = 0;
                *(s16 *)((s8 *)component + 0xE) = 0;
                *(s16 *)((s8 *)component + 0x10) = 3;
                *(s16 *)((s8 *)component + 0x12) = *(s32 *)((s8 *)parentData + 8);
                *(s16 *)((s8 *)component + 0x14) = *(s32 *)((s8 *)parentData + 0xC);
                *(s16 *)((s8 *)component + 0x16) = *(s32 *)((s8 *)parentData + 0x10);
            }
        }
        func_8000B3E8(D_8009ED00, actor);
        appendActorChild(D_80246244, actor);
    }
}


