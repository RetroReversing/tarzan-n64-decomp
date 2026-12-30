#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} Rec47D4;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Sub47D4_38;

typedef struct {
    u8 pad0[0x38];
    Sub47D4_38 *unk38;
} Obj47D4;

extern Rec47D4 *func_8000B9E8(Obj47D4 *arg0, s32 arg1);
extern void func_8000A7A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_8000AEF8(Obj47D4 *arg0);

/* Sinks the actor's position each frame. Once it drops below its track floor (the 0x10000000
 * component's limit), it spawns two splash effects at that point and frees the actor. */
void updateTrackFallSplash(Obj47D4 *actor) {
    Rec47D4 *rec = func_8000B9E8(actor, 0x10000000);
    if (rec != 0) {
        actor->unk38->unk18 -= 8;
        if (actor->unk38->unk18 < rec->unk10) {
            func_8000A7A0(actor->unk38->unk14, actor->unk38->unk18, actor->unk38->unk1C, 0x192, 0x11);
            func_8000A7A0(actor->unk38->unk14, actor->unk38->unk18, actor->unk38->unk1C, 0x194, 0x11);
            func_8000AEF8(actor);
        }
    }
}

