#include "common_code_80240000_D1E20.h"

/* cand3.c - score 0 match */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(u32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void updateMirroredComponent(void *, s32);
void steerActorMotion(char *, s32);
void explodeActor(void *, s32);
s32 applyActorCommand(void *, void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
void deactivateEntryById(s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
extern s32 trackPathTable;
extern s32 contactActor;

/* Per-frame update for a guard enemy: idles, counts down, then waits for the player near path end, plays its hit and death feedback, and frees the actor when it leaves bounds. */ void updateGuardEnemy(s8 *actor) {
    s32 trackResult;
    s32 seqState;
    s32 body;
    s32 progress;
    s32 commandDone;
    s32 pathLength;
    s32 timer;
    s32 timer2;
    s32 nearEnd;
    u16 state;
    void *scriptComp;
    void *entry;

    deactivateEntryById(0x1016);
    body = M2C_FIELD(actor, s32 *, 0x38);
    if (body != 0) {
        scriptComp = findComponentByTag(actor, 0x400);
        if (scriptComp != NULL) {
            trackResult = stepActorTrack(actor);
            seqState = M2C_FIELD(scriptComp, s16 *, 0x18);
            setActorMoveSpeed(actor, body, 0x24, 0x14);
            commandDone = applyActorCommand(actor, (void *) body, trackResult);
            entry = (M2C_FIELD(body, s32 *, 0x110) * 4) + trackPathTable;
            pathLength = M2C_FIELD(((unsigned char *)(entry) + M2C_FIELD(entry, s32 *, 4)), s32 *, 8);
            progress = M2C_FIELD(body, s32 *, 0x10C);
            if (isTouchingPlayer((void *) body) != 0) {
                contactActor = body;
                recordHitScore((s32) actor, 0x2006);
            }
            if (checkActorHitBoxes(actor) != 0) {
                if (M2C_FIELD(actor, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, NULL, body + 0x14);
                }
                if (M2C_FIELD(actor, u16 *, 0x4A) & 8) {
                    applyActorCommand(actor, (void *) body, 0x107);
                }
            }
            if (M2C_FIELD(actor, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, NULL, body + 0x14);
                M2C_FIELD(body, s32 *, 0x18) = (s32) (M2C_FIELD(body, s32 *, 0x18) + 0x100);
                explodeActor(actor, 1);
                return;
            }
            switch (trackResult) {
            case 0x10C:
                steerActorMotion(actor, 0x12C);
                break;
            case 0x10D:
                updateMirroredComponent(actor, -0xC0);
                break;
            }
            state = M2C_FIELD(actor, u16 *, 0x48);
            switch (state) {
            case 0:
                if (M2C_FIELD(actor, u16 *, 0x4A) & 0x80) {
                    M2C_FIELD(actor, u16 *, 0x48) = 6;
                } else {
                    setSequenceIndex(scriptComp, 0);
                    M2C_FIELD(actor, u16 *, 0x48) = 1U;
                    M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(0x1EU) + 0x1E);
                }
                break;
            case 1:
                timer = M2C_FIELD(actor, s32 *, 0x4C) - 1;
                M2C_FIELD(actor, s32 *, 0x4C) = timer;
                if (timer <= 0) {
                    M2C_FIELD(actor, u16 *, 0x48) = 6;
                }
                break;
            case 6:
                setSequenceIndex(scriptComp, 1);
                M2C_FIELD(actor, u16 *, 0x48) = 7U;
                M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(6U) + 6);
                break;
            case 7:
                if ((((commandDone & 0xFF) != 0) | (trackResult == 0x110)) != 0) {
                    nearEnd = M2C_FIELD(body, u8 *, 0x75) ? (progress < 0x320) : ((pathLength - progress) < 0x320);
                    if (nearEnd != 0) {
                        M2C_FIELD(actor, u16 *, 0x48) = 0xBU;
                        setSequenceIndex(scriptComp, 9);
                    } else if (!(M2C_FIELD(actor, u16 *, 0x4A) & 0x80)) {
                        timer2 = M2C_FIELD(actor, s32 *, 0x4C) - 1;
                        M2C_FIELD(actor, s32 *, 0x4C) = timer2;
                        if (timer2 <= 0) {
                            if (trackResult == 0x110) {
                                setSequenceIndex(scriptComp, 6);
                                M2C_FIELD(actor, u16 *, 0x48) = 0xD;
                            } else {
                                setSequenceIndex(scriptComp, 3);
                                M2C_FIELD(actor, u16 *, 0x48) = 0xD;
                            }
                        }
                    }
                }
                break;
            case 13:
                if (seqState == 0) {
                    M2C_FIELD(actor, u16 *, 0x48) = 0U;
                }
                break;
            case 11:
                if (seqState == 2) {
                    M2C_FIELD(actor, u16 *, 0x48) = 7;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
