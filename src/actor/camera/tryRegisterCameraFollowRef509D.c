#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in registerCameraFollowActor in TARZAN (matched), with its names changed by decompdecomp */
/* identical to tryRegisterCameraFollowByRef (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 addToListHead();
void *findComponentByTag();
s32 encodeObjectRef();
extern char cameraFollowList[];

/* Same as registerCameraFollowActor: marks an actor with a tag 0x200 component whose object ref matches 0x507E (decimal 20637) and adds it to the camera follow list. */ /* If the actor has a tag 0x200 component whose object reference encodes to 0x507E, marks the actor and adds it to the camera follow list. */ void tryRegisterCameraFollowRef509D(void *actor) {
    void *tagComponent;

    tagComponent = findComponentByTag(actor, 0x200);
    if ((tagComponent != NULL) && (encodeObjectRef(M2C_FIELD(tagComponent, s32 *, 0x18)) == 20637)) {
        M2C_FIELD(actor, s8 *, 0x3D) = 1;
        M2C_FIELD(actor, s32 *, 0x4C) = 4;
        addToListHead(cameraFollowList, actor);
    }
}

