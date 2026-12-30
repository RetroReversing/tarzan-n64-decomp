#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_80172110_code_8015C000(void *);            /* extern */
s32 func_80172564_code_8015C000(void *);            /* extern */

/* Per-frame state machine for a track-patrol actor: it turns toward the player, waits a short delay, then switches between approach, attack and retreat states and flips its facing when needed; frees the actor when it leaves the track bounds. */ void updateTrackPatrolState(s8 *actor) {
    s32 command;
    s32 state;
    s32 nearTrackEnd;
    s32 playerOffset;
    s32 touching;
    u8 delayTimer;
    void *track;
    void *component;

    track = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (track != NULL) {
        component = findComponentByTag(actor, 0x400);
        if (component != NULL) {
            command = stepActorTrack(actor);
            playerOffset = func_80172564_code_8015C000((unsigned char *)(track) + 0x14);
            if (M2C_FIELD(track, u8 *, 0x75) != 0) {
                playerOffset = ~playerOffset + 1;
            }
            delayTimer = M2C_FIELD(track, u8 *, 0x74);
            touching = 0;
            if (delayTimer != 0) {
                M2C_FIELD(track, u8 *, 0x74) = (u8) (delayTimer - 1);
            } else {
                touching = func_80172110_code_8015C000(track);
            }
            steerActorMotion(actor, M2C_FIELD(actor, s32 *, 0x50));
            playerOffset = (playerOffset > -1000 && playerOffset < 0);
            if (M2C_FIELD(track, u8 *, 0x75) != 0) {
                nearTrackEnd = M2C_FIELD(track, s32 *, 0x10C) < 0x258;
            } else {
                nearTrackEnd = M2C_FIELD(track, s32 *, 0x10C) >= 0x1519;
            }
            state = M2C_FIELD(actor, s32 *, 0x4C);
            switch (state) {
            case 1:
                M2C_FIELD(actor, s32 *, 0x50) = 0;
                if (((command == 8) || (touching != 0)) != 0) {
                    if (playerOffset != 0) {
                        if (nearTrackEnd == 0) {
                            M2C_FIELD(actor, s32 *, 0x4C) = 2;
                            goto block_23;
                        }
                    } else {
                        if (nearTrackEnd != 0) {
                            M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
                        }
                        M2C_FIELD(actor, s32 *, 0x4C) = 2;
block_23:
                        setSequenceIndex(component, 1);
                    }
                }
                break;
            case 2:
                M2C_FIELD(actor, s32 *, 0x50) = 0x20;
                if (touching != 0) {
                    *(s8 *) ((u8 *) track + 0x74) = 16;
                    M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
                } else if (nearTrackEnd != 0) {
                    if (playerOffset != 0) {
                        M2C_FIELD(actor, s32 *, 0x4C) = 3;
                        M2C_FIELD(actor, s32 *, 0x50) = 0;
                        setSequenceIndex(component, 3);
                    } else {
                        M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
                    }
                }
                break;
            case 3:
                M2C_FIELD(actor, s32 *, 0x50) = 0;
                if (command == 4) {
                    M2C_FIELD(actor, s32 *, 0x4C) = 1;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

