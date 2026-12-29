#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

M2C_UNK updateMovingObject(s32, M2C_UNK, void *);

/* Advances the actor's component by one frame. When its mirror flag (0x75) is set, the direction is
 * negated and the angle is mirrored around 0x400 (a quarter turn in these units). */
void updateMirroredComponent(void *actor, s32 direction) {
    s32 dir;
    u16 angle;
    void *component;

    dir = direction;
    component = M2C_FIELD(actor, void **, 0x38);
    if (component != NULL) {
        if (M2C_FIELD(component, u8 *, 0x75) != 0) {
            dir = ~dir + 1;
        }
        updateMovingObject(dir, 0, component);
        M2C_FIELD(component, s32 *, 0x14) = (s32) (M2C_FIELD(component, s32 *, 0x14) + M2C_FIELD(component, s32 *, 0x54));
        M2C_FIELD(component, s32 *, 0x1C) = (s32) (M2C_FIELD(component, s32 *, 0x1C) + M2C_FIELD(component, s32 *, 0x5C));
        angle = M2C_FIELD(component, u16 *, 0x132);
        M2C_FIELD(component, u16 *, 0xA2) = angle;
        if (M2C_FIELD(component, u8 *, 0x75) != 0) {
            s32 angleOffset;
            angleOffset = M2C_FIELD(component, u16 *, 0x130) - 0x400;
            M2C_FIELD(component, s16 *, 0xA0) = (s16) (angleOffset & 0xFFF);
        } else {
            s32 angleOffset;
            M2C_FIELD(component, u16 *, 0xA2) = (u16) (angle ^ 0x800);
            angleOffset = 0x400 - M2C_FIELD(component, u16 *, 0x130);
            M2C_FIELD(component, s16 *, 0xA0) = (s16) (angleOffset & 0xFFF);
        }
    }
}

