#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *findComponentByTag(void *, s32);
void updateActorGroundProbe(void *);
s32 playSfxAt(s32, s32, void *);
s32 updateMovingObject(s32, s32, void *);
void *spawnActor(s32, s32, s32, s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 snapToFloor(void *);
extern s16 angleCosTable[];
extern s16 angleSinTable[];

/* Per-frame update for a swinging actor: applies swing velocity and clamps, moves the body along the swing angle, and frees the actor (spawning an effect) when the swing ends or the actor leaves bounds. */ void updateSwingingActor(void *actor) {
    int pad[4];
    void *body;
    void *swing;
    void *spawned;
    void *spawnedBody;
    s32 delta;

    body = M2C_FIELD(actor, void **, 0x38);
    if (body != NULL) {
        if (M2C_FIELD(actor, u16 *, 0x48) == 2) {
            swing = findComponentByTag(actor, 0x800);
            if (swing != NULL) {
                if (M2C_FIELD(swing, s32 *, 0x10) != M2C_FIELD(swing, s32 *, 0x1C)) {
                    M2C_FIELD(swing, s32 *, 0x10) -= M2C_FIELD(swing, s32 *, 0x18);
                    if (M2C_FIELD(swing, s32 *, 0x10) < M2C_FIELD(swing, s32 *, 0x1C)) {
                        M2C_FIELD(swing, s32 *, 0x10) = M2C_FIELD(swing, s32 *, 0x1C);
                    }
                }
                M2C_FIELD(swing, s32 *, 0x20) += M2C_FIELD(swing, s32 *, 0x24) - M2C_FIELD(swing, s32 *, 0x28);
                if (M2C_FIELD(swing, s32 *, 0x20) < 0) {
                    M2C_FIELD(swing, s32 *, 0x20) = 0;
                }
                if (M2C_FIELD(swing, s32 *, 0x20) > M2C_FIELD(swing, s32 *, 0x2C)) {
                    M2C_FIELD(swing, s32 *, 0x20) = M2C_FIELD(swing, s32 *, 0x2C);
                }
                if (M2C_FIELD(swing, u8 *, 0xD) != 0) {
                    M2C_FIELD(body, s32 *, 0x18) -= M2C_FIELD(swing, s32 *, 0x20);
                } else {
                    M2C_FIELD(body, s32 *, 0x18) += M2C_FIELD(swing, s32 *, 0x20);
                }
                if (M2C_FIELD(swing, s32 *, 0x20) == 0) {
                    {
                        s32 oldFlags = M2C_FIELD(swing, s32 *, 0x28);
                        M2C_FIELD(swing, s32 *, 0x28) = 0;
                        M2C_FIELD(swing, u8 *, 0xD) = 0;
                        M2C_FIELD(swing, s32 *, 0x24) = oldFlags;
                    }
                }
                if (M2C_FIELD(swing, u8 *, 0xD) == 0) {
                    if (M2C_FIELD(actor, u16 *, 0x4A) != 0) {
                        updateActorGroundProbe(body);
                    }
                    if (snapToFloor(body) != 0) {
                        M2C_FIELD(swing, s32 *, 0x10) >>= 1;
                        M2C_FIELD(swing, s32 *, 0x20) >>= 1;
                        M2C_FIELD(swing, s32 *, 0x28) = M2C_FIELD(swing, s32 *, 0x24);
                        M2C_FIELD(swing, s32 *, 0x24) = 0;
                        M2C_FIELD(swing, u8 *, 0xD) = 0xFF;
                        if (M2C_FIELD(swing, s32 *, 0x10) <= 0) {
                            M2C_FIELD(actor, u16 *, 0x48) = 6;
                        }
                    }
                }
                if (M2C_FIELD(body, u8 *, 0x74) != 0) {
                    M2C_FIELD(body, u8 *, 0x74)--;
                } else {
                    M2C_FIELD(actor, u16 *, 0x48) = 6;
                }
                if (M2C_FIELD(actor, u16 *, 0x4A) != 0) {
                    delta = __builtin_abs(M2C_FIELD(swing, s32 *, 0x10)) >> 1;
                    M2C_FIELD(body, s32 *, 0x14) -= (delta * angleSinTable[(M2C_FIELD(actor, s32 *, 0x4C) & 0xFFF) * 2]) >> 0xC;
                    M2C_FIELD(body, s32 *, 0x1C) -= (delta * angleCosTable[(M2C_FIELD(actor, s32 *, 0x4C) & 0xFFF) * 2]) >> 0xC;
                    goto block_37;
                }
                if (M2C_FIELD(body, s32 *, 0x108) == 2) {
                    M2C_FIELD(actor, s32 *, 0x4C) = M2C_FIELD(body, s16 *, 0xA2);
                    if (M2C_FIELD(body, u8 *, 0x75) == 0) {
                        M2C_FIELD(actor, s32 *, 0x4C) ^= 0x800;
                    }
                    M2C_FIELD(actor, u16 *, 0x4A) = 1;
                    delta = __builtin_abs(M2C_FIELD(swing, s32 *, 0x10));
                    M2C_FIELD(body, s32 *, 0x14) -= (delta * angleSinTable[(M2C_FIELD(actor, s32 *, 0x4C) & 0xFFF) * 2]) >> 0xC;
                    M2C_FIELD(body, s32 *, 0x1C) -= (delta * angleCosTable[(M2C_FIELD(actor, s32 *, 0x4C) & 0xFFF) * 2]) >> 0xC;
                } else {
                    delta = M2C_FIELD(swing, s32 *, 0x10);
                    if (M2C_FIELD(body, u8 *, 0x75) != 0) {
                        delta = ~delta + 1;
                    }
                    updateMovingObject(delta, 0, body);
                    M2C_FIELD(body, s32 *, 0x14) += M2C_FIELD(body, s32 *, 0x54);
                    M2C_FIELD(body, s32 *, 0x1C) += M2C_FIELD(body, s32 *, 0x5C);
                    M2C_FIELD(body, s16 *, 0xA2) = M2C_FIELD(body, u16 *, 0x132);
block_37:
                    M2C_FIELD(body, u16 *, 0xA0) += 0x200;
                    if (M2C_FIELD(body, s32 *, 0x13C) & 2) {
                        goto block_38;
                    }
                }
            }
        } else {
block_38:
            playSfxAt(0x170, 0, (s8 *)body + 0x14);
            spawned = spawnActor(M2C_FIELD(body, s32 *, 0x14), M2C_FIELD(body, s32 *, 0x18), M2C_FIELD(body, s32 *, 0x1C), 0x14, 0x11);
            if (spawned != NULL) {
                spawnedBody = M2C_FIELD(spawned, void **, 0x38);
                if (spawnedBody != NULL) {
                    M2C_FIELD(spawnedBody, s32 *, 0x20) = 0x1000;
                    M2C_FIELD(spawnedBody, s32 *, 0x24) = 0x800;
                    M2C_FIELD(spawnedBody, s32 *, 0x28) = 0x800;
                    M2C_FIELD(spawnedBody, s32 *, 0x30) = 0;
                }
            }
            freeActor(actor);
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

