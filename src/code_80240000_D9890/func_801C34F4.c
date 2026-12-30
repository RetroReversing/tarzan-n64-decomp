#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
void setActorMoveSpeed(void *, s32, s32, s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
extern s32 trackPathTable;

void func_801C34F4(void *arg0) {
    s32 temp_s0;
    s32 end;
    s32 pos;
    void *temp_v0;

    temp_s0 = *(s32 *)((s8 *)arg0 + 0x38);
    if ((temp_s0 != 0) && (findComponentByTag(arg0, 0x400) != NULL)) {
        stepActorTrack(arg0);
        setActorMoveSpeed(arg0, temp_s0, 8, 8);
        temp_v0 = (void *)((*(s32 *)((s8 *)temp_s0 + 0x110) * 4) + trackPathTable);
        end = *(s32 *)(((u8 *)temp_v0 + *(s32 *)((s8 *)temp_v0 + 4)) + 8);
        pos = *(s32 *)((s8 *)temp_s0 + 0x10C);
        if (((end - pos) < 0x14) && (*(u8 *)((s8 *)temp_s0 + 0x75) == 0)) {
            *(u8 *)((s8 *)temp_s0 + 0x75) = (u8)~*(u8 *)((s8 *)temp_s0 + 0x75);
        } else if ((pos < 0x14) && (*(u8 *)((s8 *)temp_s0 + 0x75) == 0xFF)) {
            *(u8 *)((s8 *)temp_s0 + 0x75) = (u8)~*(u8 *)((s8 *)temp_s0 + 0x75);
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

