#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, void *, void *);
s32 freeActor(void *);
void *findComponentByTag(void *, s32);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s32 stepActorTrack(void *);
s32 applyActorCommand(void *, void *, s32);
s32 stepActorTrackFollower(void *, s32);
s32 steerActorAlongPath(void *, void *);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(void *);

extern s32 *trackPathTable;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Patrol AI for one actor. Actor fields: +0x38 body, +0x48 state, +0x4A flags.
 * State 10 walks the body along its path with a speed that eases toward a target set by the distance to the
 * path end, and turns it around near an end. State 11 eases the body's yaw and pitch to the turn targets, then
 * returns to state 10. A touching player records a hit score. */
void updatePatrolActorAi(void *actor) {
    void *body;
    void *scriptComp;
    void *motion;
    s32 trackResult;
    s32 commandDone;
    void *sensor;
    u16 flags;
    u16 savedFlags;
    u16 state;
    s32 pathLength;
    s32 progress;
    s32 remaining;
    u8 facing;
    s32 diff;
    s16 yaw;
    s16 pitch;

    body = M2C_FIELD(actor, void **, 0x38);
    commandDone = 0;
    if (body != NULL) {
        scriptComp = findComponentByTag(actor, 0x400);
        if (scriptComp != NULL) {
            motion = findComponentByTag(actor, 0x10000000);
            if (motion != NULL) {
                trackResult = (s16)stepActorTrack(actor);
                if (isTouchingPlayer(body) != 0) {
                    flags = M2C_FIELD(actor, u16 *, 0x4A);
                    if (flags & 0x400) {
                        recordHitScore(actor, 0x200A);
                    } else if (flags & 0x800) {
                        recordHitScore(actor, 0x200B);
                    } else {
                        recordHitScore(actor, 0x2008);
                    }
                }
                sensor = M2C_FIELD(body, void **, 0x114);
                if (sensor != NULL) {
                    savedFlags = M2C_FIELD(actor, u16 *, 0x4A);
                    if (savedFlags & 0x80) {
                        if (!(M2C_FIELD(sensor, s32 *, 0x14) & 1)) {
                            M2C_FIELD(actor, u16 *, 0x4A) = savedFlags & 0xFF7F;
                        }
                    } else if (M2C_FIELD(sensor, s32 *, 0x14) & 1) {
                        M2C_FIELD(actor, u16 *, 0x4A) = (savedFlags ^ 0x100) | 0x80;
                        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x100) {
                            M2C_FIELD(motion, s32 *, 0x1C) = 1;
                        } else {
                            M2C_FIELD(motion, s32 *, 0x1C) = 3;
                        }
                    }
                }
                state = M2C_FIELD(actor, u16 *, 0x48);
                switch (state) {
                case 10:
                    stepActorTrackFollower(actor, M2C_FIELD(motion, s32 *, 0xC));
                    steerActorAlongPath(actor, body);
                    commandDone = applyActorCommand(actor, body, trackResult);
                    M2C_FIELD(motion, s32 *, 0xC) += (M2C_FIELD(motion, s32 *, 0x10) - M2C_FIELD(motion, s32 *, 0xC)) / 8;
                    {
                        s32 *entry = (s32 *)(M2C_FIELD(body, s32 *, 0x110) * 4 + (s32)trackPathTable);
                        pathLength = M2C_FIELD((s8 *)entry + entry[1], s32 *, 8);
                    }
                    progress = M2C_FIELD(body, s32 *, 0x10C);
                    remaining = pathLength - progress;
                    if (progress < 1000) {
                        M2C_FIELD(motion, s32 *, 0x10) = progress / 32 + 10;
                    } else if (remaining < 1000) {
                        M2C_FIELD(motion, s32 *, 0x10) = remaining / 32 + 10;
                    } else {
                        M2C_FIELD(motion, s32 *, 0x10) = 70;
                    }
                    facing = M2C_FIELD(body, u8 *, 0x75);
                    if ((facing != 0 && progress < 50) || (facing == 0 && remaining < 50)) {
                        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x200) {
                            M2C_FIELD(actor, u16 *, 0x48) = 11;
                            M2C_FIELD(motion, s32 *, 0x14) = ((M2C_FIELD(body, s16 *, 0xA2) + 0x800) << 20) >> 20;
                            M2C_FIELD(motion, s32 *, 0x18) = 0;
                        } else {
                            M2C_FIELD(body, u8 *, 0x75) = ~facing;
                            playSfxAt(0x8E, (s8 *)body + 0x104, (s8 *)body + 0x14);
                        }
                    }
                    break;
                case 11:
                    yaw = M2C_FIELD(body, s16 *, 0xA2);
                    M2C_FIELD(body, s16 *, 0xA2) = yaw + (((M2C_FIELD(motion, s32 *, 0x14) - yaw) << 20) >> 20) / 8;
                    pitch = M2C_FIELD(body, s16 *, 0xA0);
                    M2C_FIELD(body, s16 *, 0xA0) = pitch + (((M2C_FIELD(motion, s32 *, 0x18) - pitch) << 20) >> 20) / 8;
                    diff = ((M2C_FIELD(body, s16 *, 0xA2) - M2C_FIELD(motion, s32 *, 0x14)) << 20) >> 20;
                    if (diff < 0) {
                        diff = -diff;
                    }
                    if (diff < 0x100) {
                        M2C_FIELD(actor, u16 *, 0x48) = 10;
                        M2C_FIELD(body, u8 *, 0x75) = ~M2C_FIELD(body, u8 *, 0x75);
                        playSfxAt(0x8E, (s8 *)body + 0x104, (s8 *)body + 0x14);
                    }
                    break;
                }
                if (commandDone != 0) {
                    if (M2C_FIELD(motion, s32 *, 0x1C) != -1) {
                        setSequenceIndex(scriptComp, M2C_FIELD(motion, s32 *, 0x1C));
                        M2C_FIELD(motion, s32 *, 0x1C) = -1;
                    }
                }
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

