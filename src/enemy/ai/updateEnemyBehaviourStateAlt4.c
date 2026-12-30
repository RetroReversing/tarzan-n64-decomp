#include "common_code_80240000_112060.h"

typedef struct {
    u8 pad0[0x18];
    s16 seqIndex;
} SeqTrack;

typedef struct {
    u8 pad0[0x75];
    u8 reversed;
    u8 pad76[0x9A];
    s32 pathIndex;
} TrackAiData;

typedef struct {
    u8 pad0[0x38];
    TrackAiData *aiData;
    u8 pad3C[0xC];
    u16 state;
    u16 moveFlags;
    s32 stateCounter;
    s32 progress;
} Obj;

typedef struct {
    u8 pad0[0x8];
    s32 m8;
} RoomInfo;

typedef struct {
    u8 pad0[0x4];
    s32 off;
} RoomEntry;

extern s32 trackPathTable;

u32 Rand_Range(u32);
s32 freeActor(void *);
void *findComponentByTag(void *, s32);
s32 isActorOutOfBounds(void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 advancePathFollower(void *, void *, s32, s32);

/* Same per-frame state machine as updateEnemyBehaviourState: a track-path enemy idles, wanders and turns around at random, then frees the actor once it leaves the track bounds. */
s32 updateEnemyBehaviourStateAlt4(Obj *enemy) {
    TrackAiData *aiData;
    SeqTrack *seqTrack;
    s32 stateTag;
    s32 seqIndex;
    s32 prevProgress;
    s32 result;

    aiData = enemy->aiData;
    if (aiData == NULL) {
        goto end;
    }
    seqTrack = findComponentByTag(enemy, 0x400);
    if (seqTrack == NULL) {
        goto end;
    }
    stateTag = stepActorTrack(enemy);
    seqIndex = seqTrack->seqIndex;
    prevProgress = enemy->progress;
    if (enemy->moveFlags & 1) {
        enemy->progress = advancePathFollower(enemy, aiData, 8, 8);
    }
    switch (stateTag) {
    case 0x105:
        enemy->moveFlags |= 1;
        break;
    case 0x4:
        enemy->moveFlags &= ~3;
        break;
    case 0x107:
        aiData->reversed = ~aiData->reversed;
        advancePathFollower(enemy, aiData, 0, 0x40);
        break;
    }
    switch (enemy->state) {
    case 0:
        setSequenceIndex(seqTrack, 0);
        enemy->state = 1;
        enemy->stateCounter = Rand_Range(20) + 10;
        break;
    case 1:
        if (--enemy->stateCounter <= 0) {
            if (stateTag == 2 || stateTag == 3) {
                switch (Rand_Range(7)) {
                case 0:
                    enemy->state = 7;
                    setSequenceIndex(seqTrack, 1);
                    break;
                case 1:
                    enemy->state = 7;
                    setSequenceIndex(seqTrack, 4);
                    break;
                case 2: {
                    RoomEntry *roomEntry = (RoomEntry *)((aiData->pathIndex * 4) + trackPathTable);
                    RoomInfo *roomInfo = (RoomInfo *)((u8 *)roomEntry + roomEntry->off);
                    s32 roomSize = roomInfo->m8;
                    if (!aiData->reversed) {
                        if (enemy->progress > roomSize / 2) {
                            enemy->state = 4;
                        }
                    } else if (enemy->progress < roomSize / 2) {
                        enemy->state = 4;
                    }
                    break;
                }
                case 3:
                case 4:
                case 5:
                case 6:
                    enemy->state = 2;
                    setSequenceIndex(seqTrack, 0);
                    break;
                }
            }
        }
        break;
    case 2:
        enemy->state = 3;
        enemy->stateCounter = Rand_Range(7) + 1;
        enemy->moveFlags |= 1;
        setSequenceIndex(seqTrack, 7);
        break;
    case 3:
        if (stateTag == 2 || stateTag == 3) {
            if (--enemy->stateCounter <= 0) {
                enemy->state = 0;
                enemy->moveFlags &= ~3;
                setSequenceIndex(seqTrack, 0);
            }
        }
        if (enemy->progress == prevProgress) {
            enemy->state = 5;
            enemy->moveFlags &= ~3;
        }
        break;
    case 4:
        setSequenceIndex(seqTrack, 8);
        enemy->state = 7;
        break;
    case 5:
        setSequenceIndex(seqTrack, 0xB);
        enemy->state = 6;
        break;
    case 6:
        if (seqIndex == 7) {
            enemy->state = 2;
        }
        break;
    case 7:
        if (seqIndex == 0) {
            enemy->state = 0;
        }
        break;
    }
end:
    result = isActorOutOfBounds(enemy);
    if (result != 0) {
        result = freeActor(enemy);
    }
    return result;
}
