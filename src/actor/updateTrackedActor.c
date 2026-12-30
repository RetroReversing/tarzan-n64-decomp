#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern unsigned char hudRowFlags[];
s32 playSfxAt();
s32 spawnActor();
s32 freeActor();
s32 freeActorWithLinkedFlag();
s32 isActorOutOfBounds();
s32 stepActorTrack();
s32 canPlayerCollect();
s32 isActorNearTarget();
extern char angleCosTable[];
extern char angleSinTable[];
extern s32 D_801900FC;
extern char D_8019069A[];
extern char *playerNode;
extern u16 pickupRange;

/* Per-frame update for an actor that tracks a target track: it advances the angle, computes a bob offset, and when near the target and the hit check passes it marks its bit, plays a sound, spawns a follow-up actor and frees itself. Otherwise it frees itself once out of bounds. */
void updateTrackedActor(char *actor) {
    char *track;
    s32 angle;
    s32 sfxId;
    s32 bitIndex;
    s32 slotOffset;
    s32 bit;
    s32 pad[2];
    u32 targetPos;
    s32 offsetY;
    char *player;

    track = *(char **)(actor + 0x38);
    if (track != NULL) {
        stepActorTrack();
        angle = *(s32 *)(actor + 0x50) + 0x44;
        *(s32 *)(actor + 0x50) = (s16)angle;
        targetPos = pickupRange;
        offsetY = -(((*(s16 *)(angleSinTable + (((angle << 16) >> 15) & 0x3FFC))
                 + *(s16 *)(angleCosTable + ((angle & 0xFFF) * 4))) >> 6) + 0x80);
        player = playerNode;
        *(s32 *)(track + 0x40) = offsetY;
        if (isActorNearTarget(track, targetPos, *(s16 *)(player + 0x142), 0) != 0
            && canPlayerCollect(actor) != 0) {
            bit = *(s32 *)(actor + 0x4C);
            hudRowFlags[4] |= (1 << bit);
            slotOffset = *(s32 *)(actor + 0x4C) * 0x28;
            *(u16 *)(D_8019069A + slotOffset) = *(u16 *)(D_8019069A + slotOffset) & 0xFBDE;
            sfxId = 0x101;
            if (hudRowFlags[4] == 0xF) {
                sfxId = 0x102;
            }
            playSfxAt(sfxId, 0, 0);
            spawnActor(*(s32 *)(track + 0x14), *(s32 *)(track + 0x18) + (*(s32 *)(track + 0x40) * 2),
                          *(s32 *)(track + 0x1C), 0x15, 0x11);
            D_801900FC = 0xB4;
            freeActorWithLinkedFlag(actor);
            return;
        }
        if (isActorOutOfBounds(actor) != 0) {
            freeActor(actor);
        }
    }
}
