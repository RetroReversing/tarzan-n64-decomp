#include "common_code_8015C000.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void actorUpdateTransform(void *);
s32 trackFindIndex(s32);
extern s32 * volatile trackPathTable;
extern s32 stageObjectRowTable;
extern s32 hudRowFlags;
extern s16 playerHurtType;
extern void *playerNode;
extern s16 playerHurtTimer;
extern s32 playerHurtReactionPending;
extern void *actorSegmentRec;
extern s32 D_80192320;

typedef struct {
    char pad0[0x10];
    u32 m10;
    char pad14[0x4];
    s32 m18;
    s32 m1C;
} Rec_temp_v1;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x4];
    s32 m14;
} Rec_D_8019227C;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x28];
    s32 m3C[1];
} Rec_temp_a0_2;

typedef struct {
    char pad0[0x108];
    s32 m108;
} Rec_D_801921C8;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x15];
    u8 m75;
    char pad76[0x2A];
    s16 mA0;
    u16 mA2;
    char padA4[0x64];
    s32 m108;
    s32 m10C;
    s32 m110;
    char pad114[0x1C];
    u16 m130;
    u16 m132;
} Rec_arg0;

/* Loads the current movement segment (record hudRowFlags of the stageObjectRowTable table) into actorSegmentRec and sets up the actor's position, heading and path state for that segment type. Returns the segment's type code. */ u32 setupActorSegment(Rec_arg0 *actor) {
    s32 pathKey;
    s32 found;
    s32 pathIndex;
    s32 pathValue;
    u16 yawTarget;
    u32 result;
    Rec_temp_a0_2 *pathEntry;
    void *rec;

    rec = (void *) (stageObjectRowTable + (hudRowFlags * 0x24));
    result = ((Rec_temp_v1 *) rec)->m10;
    pathIndex = 0;
    playerHurtReactionPending = 0;
    actorSegmentRec = rec;
    playerHurtTimer = (s16) ((Rec_temp_v1 *) rec)->m1C;
    playerHurtType = (s16) ((Rec_temp_v1 *) rec)->m18;
    pathValue = 0;
    switch (result) {
    case 1:
    case 4:
    case 7:
        actor->m14 = ((Rec_D_8019227C *) actorSegmentRec)->m4;
        actor->m18 = ((Rec_D_8019227C *) actorSegmentRec)->m8;
        actor->m1C = ((Rec_D_8019227C *) actorSegmentRec)->mC;
        actor->mA2 = (u16) ((Rec_D_8019227C *) actorSegmentRec)->m14;
        actor->m108 = 0;
        actor->m75 = 0;
        actorUpdateTransform(actor);
        actor->m108 = 2;
        break;
    case 2:
    case 5:
    case 6:
        pathKey = ((Rec_D_8019227C *) actorSegmentRec)->m4;
        if (pathKey == 0xFFFF) {
            found = trackFindIndex(((Rec_D_8019227C *) actorSegmentRec)->m8);
            if (found != -1) {
                s32 *paths;
                pathIndex = found;
                paths = trackPathTable;
                pathEntry = (Rec_temp_a0_2 *) ((s8 *) &trackPathTable[pathIndex + 1] + paths[pathIndex + 1]);
                pathValue = *(s32 *) ((s8 *) pathEntry->m3C + (pathEntry->m10 * 0x1C));
            }
        } else {
            pathIndex = pathKey;
            pathValue = ((Rec_D_8019227C *) actorSegmentRec)->m8;
        }
        if (*trackPathTable >= pathIndex) {
            actor->m1C = 0;
            actor->m18 = 0;
            actor->m14 = 0;
            actor->m75 = (u8) ((Rec_D_8019227C *) actorSegmentRec)->m14;
            actor->m108 = 1;
            actor->m110 = pathIndex;
            actor->m10C = pathValue;
            actorUpdateTransform(actor);
            yawTarget = actor->m132;
            actor->mA2 = yawTarget;
            if (actor->m75 != 0) {
                actor->mA0 = (s16) ((actor->m130 - 0x400) & 0xFFF);
            } else {
                actor->mA2 = (u16) (yawTarget ^ 0x800);
                actor->mA0 = (s16) ((0x400 - actor->m130) & 0xFFF);
            }
            actor->m14 += actor->m54;
            actor->m18 += actor->m58;
            actor->m1C += actor->m5C;
            break;
        }
    case 0:
    case 8:
    case 9:
        actor->m14 = ((Rec_D_8019227C *) actorSegmentRec)->m4;
        actor->m18 = ((Rec_D_8019227C *) actorSegmentRec)->m8;
        actor->m1C = ((Rec_D_8019227C *) actorSegmentRec)->mC;
        actor->m75 = 0;
        actor->mA2 = (s16) ((Rec_D_8019227C *) actorSegmentRec)->m14;
        actor->m108 = 0;
        actorUpdateTransform(actor);
        break;
    default:
        actor->m14 = ((Rec_D_8019227C *) actorSegmentRec)->m4;
        actor->m18 = ((Rec_D_8019227C *) actorSegmentRec)->m8;
        actor->m1C = ((Rec_D_8019227C *) actorSegmentRec)->mC;
        actor->m75 = 0;
        actor->mA2 = (s16) ((Rec_D_8019227C *) actorSegmentRec)->m14;
        actor->m108 = 0;
        actorUpdateTransform(actor);
        result = 1;
        break;
    }
    D_80192320 = ((Rec_D_801921C8 *) playerNode)->m108;
    return result;
}
