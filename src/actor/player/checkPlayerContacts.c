#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Obj {
    u8 pad0[0x14];
    s32 m14;
    u8 pad18[0x4];
    s32 m1C;
    u8 pad20[0x70];
    s32 m90;
    s32 m94;
    s32 m98;
} Obj;

typedef struct Node {
    u8 pad0[0x20];
    struct Node *m20;
    u8 pad24[0x14];
    Obj *m38;
} Node;

typedef struct Hdr {
    u8 pad0[0x14];
    Vec3 m14;
    u8 pad20[0x55];
    u8 m75;
    u8 pad76[0x96];
    s32 m10C;
} Hdr;

typedef struct Ent {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    u8 pad10[0x2];
    s16 m12;
    s32 m14;
} Ent;

typedef struct SubE0 {
    u8 pad0[0xC];
    s32 mC;
} SubE0;

void playSfxAt(s32, s32, Vec3 *);
s32 checkHeadingAgainstObject(u16, Ent *);
void getActorSegmentWorldPos(Obj *, Vec3 *, s32);
s32 getNodeWorldPos(Hdr *, s32, Vec3 *);
s32 findClosestSegmentIndex(Obj *, s32);
void carryPlayerWithPlatform(void);
void setPlayerPathPoint(Ent *, s32, s32);

extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern Node *objectNodeList;
extern s32 playerTimerStart;
extern s32 playerLoopCount;
extern u16 playerHurtType;
extern u16 playerMode;
extern Hdr *playerNode;
extern s32 D_801921CC;
extern SubE0 *playerAnchorNode;
extern Vec3 playerProbePos;
extern Ent *D_80192228;
extern u16 playerTargetHeading;
extern s32 playerTimerLimit;
extern u8 D_80192284;
extern Ent *D_8019228C;
extern u16 prevPlayerMode;
extern s32 D_80192310;
extern s32 D_8019231C;
extern Node *playerTaggedActor;
extern void (*D_8023C7E8)(void);
extern void (*D_8023C828)(void);
extern void (*D_8023C830)(void);
extern void (*D_8023C850)(void);
extern void (*D_8023C910)(void);
extern void (*D_8023C950)(void);
extern void (*D_8023C958)(void);
extern void (*D_8023C9A8)(void);
extern void (*D_80238554)(void);

static inline void transition(u16 new_state, u16 old_state, void (*fn)(void)) {
    playerMode = new_state;
    prevPlayerMode = old_state;
    fn();
}

/* Tests the player's probe point against nearby object volumes, the platform entity
   and the path entity. On contact it snaps the player, plays a sound and switches
   to the matching player mode. Returns 1 if a mode change happened, else 0. */
s32 checkPlayerContacts(void) {
    s32 timerLimit;
    Node *node;
    Obj *obj;
    s32 probeX;
    s32 probeY;
    s32 probeZ;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 segmentIndex;
    u16 prev;
    void (*fn)(void);

    node = objectNodeList;
    D_80192310 = 0;
    timerLimit = playerTimerLimit;
    if (getNodeWorldPos(playerNode, 0x10, &playerProbePos) == 0) {
        return 0;
    }
    probeX = playerProbePos.x;
    probeY = playerProbePos.y;
    probeZ = playerProbePos.z;
    while (node != NULL) {
        obj = node->m38;
        if (obj != NULL && obj->m94 < probeY && probeY < obj->m98) {
            dx = probeX - obj->m14;
            dz = probeZ - obj->m1C;
            if (dx * dx + dz * dz < obj->m90) {
                segmentIndex = findClosestSegmentIndex(obj, probeY);
                playerLoopCount = segmentIndex;
                if (segmentIndex != 0) {
                    getActorSegmentWorldPos(obj, &playerProbePos, segmentIndex - 1);
                    D_80192284 = playerNode->m75;
                    switch (playerHurtType) {
                    case 1:
                        playSfxAt(0x1DE, 0, &playerNode->m14);
                        playerNode->m14 = playerProbePos;
                        playerTaggedActor = node;
                        if (buttonsHeld & targetButtonMask) {
                            transition(0x1E, playerMode, D_8023C828);
                        } else {
                            transition(0x16, playerMode, D_8023C7E8);
                        }
                        return 1;
                    case 2:
                        playSfxAt(0x267, 0, &playerNode->m14);
                        playerNode->m14 = playerProbePos;
                        playerTaggedActor = node;
                        if (buttonsHeld & targetButtonMask) {
                            transition(0x1F, playerMode, D_8023C950);
                        } else {
                            transition(0x17, playerMode, D_8023C910);
                        }
                        return 1;
                    }
                }
            }
        }
        node = node->m20;
    }

    if (D_8019228C != NULL && (D_8019228C->m14 & 0x10)) {
        dx = probeX - D_8019228C->m0;
        dy = probeY - (D_8019228C->m4 - D_8019228C->m12);
        dz = probeZ - D_8019228C->m8;
        if (dx * dx + dy * dy + dz * dz < 0x2400) {
            switch (playerHurtType) {
            case 1:
                playerNode->m10C = D_8019228C->mC;
                carryPlayerWithPlatform();
                playerTaggedActor = NULL;
                prevPlayerMode = playerMode;
                playerMode = 0x16;
                D_8023C7E8();
                return 1;
            case 2:
                playerNode->m10C = D_8019228C->mC;
                carryPlayerWithPlatform();
                playerTaggedActor = NULL;
                prevPlayerMode = playerMode;
                playerMode = 0x17;
                D_8023C910();
                return 1;
            }
        }
    }

    if (D_80192228 != NULL) {
        dx = probeX - D_80192228->m0;
        dy = probeY - D_80192228->m4;
        dz = probeZ - D_80192228->m8;
        if ((D_80192228->m14 & 0x80) && (dx * dx + dy * dy + dz * dz < 0x4000) && checkHeadingAgainstObject(playerTargetHeading, D_80192228) != 0) {
            playerTaggedActor = NULL;
            setPlayerPathPoint(D_80192228, D_801921CC, 1);
            switch (playerHurtType) {
            case 1:
                prevPlayerMode = playerMode;
                playerMode = 0x1F;
                D_8023C830();
                return 1;
            case 2:
                prevPlayerMode = playerMode;
                playerMode = 0x20;
                D_8023C958();
                return 1;
            case 6:
                prevPlayerMode = playerMode;
                playerMode = 0x18;
                D_80238554();
                return 1;
            }
        }
        if ((D_80192228->m14 & 0x40) && playerTimerStart < probeY && probeY <= playerTimerStart + timerLimit && (dx * dx + dz * dz < 0x2400)) {
            playerTaggedActor = NULL;
            setPlayerPathPoint(D_80192228, D_801921CC, 0);
            playerAnchorNode->mC = playerTimerStart + ((probeY - playerTimerStart) / D_8019231C) * D_8019231C;
            switch (playerHurtType) {
            case 1:
                prevPlayerMode = playerMode;
                playerMode = 0x23;
                D_8023C850();
                return 1;
            case 2:
                prevPlayerMode = playerMode;
                playerMode = 0x2A;
                D_8023C9A8();
                return 1;
            case 6:
                prevPlayerMode = playerMode;
                playerMode = 0x18;
                D_80238554();
                return 1;
            }
        }
    }
    return 0;
}
