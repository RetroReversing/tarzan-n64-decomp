#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern M2C_UNK angleSinTable;
/* Per-frame update for a spin component: state 0 advances the component's angle through angleSinTable and
 * switches to state 1 once the derived speed reaches 0x1000; state 1 decays the actor body's speed fields and clamps them. */
void updateSpinComponent(void *actor) {
    s32 angle;
    s32 state;
    void *body;
    void *bodyTail;
    void *comp;

    comp = findComponentByTag(actor, 0x10000000);
    if (comp != NULL) {
        state = M2C_FIELD(comp, s32 *, 0xC);
        switch ((s32)(state)) {
        case 0:
            angle = M2C_FIELD(((unsigned char *)(&angleSinTable) + ((M2C_FIELD(comp, s32 *, 0x10) & 0xFFF) * 4)), s16 *, 0);
            M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xAC) = angle >= 0 ? angle : -angle;
            if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xAC) == 0x1000) {
                M2C_FIELD(comp, s32 *, 0xC) = 1;
            }
            M2C_FIELD(comp, s32 *, 0x10) = (s32) ((M2C_FIELD(comp, s32 *, 0x10) + 0x80) & 0xFFF);
            return;
        case 1:
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(body, s32 *, 0xAC) = (s32) (M2C_FIELD(body, s32 *, 0xAC) - 0x80);
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(body, s32 *, 0xA8) = (s32) (M2C_FIELD(body, s32 *, 0xA8) + 0x80);
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(body, s32 *, 0xB0) = (s32) (M2C_FIELD(body, s32 *, 0xB0) + 0x80);
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(body, s32 *, 0x30) = (s32) (M2C_FIELD(body, s32 *, 0x30) - 0x100);
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(body, s32 *, 0xAC) < 0) {
                M2C_FIELD(body, s32 *, 0xAC) = 0;
            }
            body = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(body, s32 *, 0xA8) >= 0x2001) {
                M2C_FIELD(body, s32 *, 0xA8) = 0x2000;
            }
            if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB0) >= 0x2001) {
                M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x2000;
            }
            bodyTail = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(bodyTail, s32 *, 0x30) < 0) {
                M2C_FIELD(bodyTail, s32 *, 0x30) = 0;
            }
            break;
        }
    }
}

