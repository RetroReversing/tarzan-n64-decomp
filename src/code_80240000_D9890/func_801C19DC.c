#include "common_code_801C0380_0DAEEC.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 applyActorCommand(void *, s32, s32);
void setActorMoveSpeed(void *, s32, s32, s32);

void func_801C19DC(void *arg0) {
    s32 step;
    s32 body;
    void *comp;

    body = *(s32 *)((s8 *)arg0 + 0x38);
    if (body != 0) {
        comp = findComponentByTag(arg0, 0x400);
        if (comp != NULL) {
            step = stepActorTrack(arg0);
            setActorMoveSpeed(arg0, body, 0, 0);
            if (applyActorCommand(arg0, body, step) != 0) {
                switch (Rand_Range(8)) {
                case 0:
                    setSequenceIndex(comp, 6);
                    *(s16 *)((s8 *)arg0 + 0x48) = 1;
                    break;
                case 1:
                    setSequenceIndex(comp, 9);
                    *(s16 *)((s8 *)arg0 + 0x48) = 1;
                    break;
                case 2:
                    setSequenceIndex(comp, 3);
                    *(s16 *)((s8 *)arg0 + 0x48) = 1;
                    break;
                case 3:
                    setSequenceIndex(comp, 12);
                    *(s16 *)((s8 *)arg0 + 0x48) = 1;
                    break;
                default:
                    setSequenceIndex(comp, 0);
                    *(s16 *)((s8 *)arg0 + 0x48) = 0;
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
