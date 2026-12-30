#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void setActorMoveSpeed(void *, void *, s32, s32);
void applyActorCommand(void *, void *, s16);
s32 func_80172110_code_8015C000(void *);
s32 func_80163F64_code_8015C000(void *);
void func_80167498_code_8015C000(void *, s32);
void setSequenceIndex(void *, s32);
s32 isActorOutOfBounds(void *);
void freeActor(void *);

extern s32 cameraActor;
extern void *contactActor;
extern s32 trackPathTable;

/* Per-frame patrol update for a track-following actor with a body: steps its track, pushes the body's speed and command, records contact and camera hits, then flips the body's facing when it nears either end of its path, advancing the state on first use. Frees the actor once it leaves the play area. */ void updateTrackPatrolActorAlt(void *actor) {
    s32 trackCommand;
    s32 posX;
    s32 pathEndX;
    s32 pathEntry;
    s32 pathOffset;
    void *body;
    void *trackComp;
    u8 facing;

    body = *(void **)((s8 *)actor + 0x38);
    if (body != NULL) {
        trackComp = findComponentByTag(actor, 0x400);
        if (trackComp != NULL) {
            trackCommand = stepActorTrack(actor);
            setActorMoveSpeed(actor, body, 0x14, 0xA);
            applyActorCommand(actor, body, trackCommand);
            pathEntry = *(s32 *)((s8 *)body + 0x110) * 4 + trackPathTable;
            posX = *(s32 *)((s8 *)body + 0x10C);
            pathOffset = *(s32 *)((s8 *)pathEntry + 4);
            pathEndX = *(s32 *)((s8 *)pathEntry + pathOffset + 8);
            if (func_80172110_code_8015C000(body) != 0) {
                contactActor = body;
            }
            if (func_80163F64_code_8015C000(actor) != 0) {
                func_80167498_code_8015C000(actor, cameraActor);
            }
            switch (*(u16 *)((s8 *)actor + 0x48)) {
            case 0:
                *(u16 *)((s8 *)actor + 0x48) = 3;
                *(u16 *)((s8 *)actor + 0x4A) |= 1;
                setSequenceIndex(trackComp, 2);
                break;
            case 2:
                facing = *(u8 *)((s8 *)body + 0x75);
                if (facing != 0) {
                    if (posX < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                } else {
                    if ((pathEndX - posX) < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                }
                break;
            case 3:
                facing = *(u8 *)((s8 *)body + 0x75);
                if (facing != 0) {
                    if (posX < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                } else {
                    if ((pathEndX - posX) < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

