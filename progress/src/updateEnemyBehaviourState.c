/* identical to func_801BD270 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x18];
    s16 m18;
} UnkS1;

typedef struct {
    u8 pad0[0x75];
    u8 m75;
    u8 pad76[0x9A];
    s32 m110;
} UnkS2;

typedef struct {
    u8 pad0[0x38];
    UnkS2 *m38;
    u8 pad3C[0xC];
    u16 m48;
    u16 m4A;
    s32 m4C;
    s32 m50;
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

s32 updateEnemyBehaviourState(Obj *enemy) {
    UnkS2 *aiData;
    UnkS1 *seqTrack;
    s32 stateTag;
    s32 seqIndex;
    s32 prevProgress;
    s32 result;

    aiData = enemy->m38;
    if (aiData == NULL) {
        goto end;
    }
    seqTrack = findComponentByTag(enemy, 0x400);
    if (seqTrack == NULL) {
        goto end;
    }
    stateTag = stepActorTrack(enemy);
    seqIndex = seqTrack->m18;
    prevProgress = enemy->m50;
    if (enemy->m4A & 1) {
        enemy->m50 = advancePathFollower(enemy, aiData, 8, 8);
    }
    switch (stateTag) {
    case 0x105:
        enemy->m4A |= 1;
        break;
    case 0x4:
        enemy->m4A &= ~3;
        break;
    case 0x107:
        aiData->m75 = ~aiData->m75;
        advancePathFollower(enemy, aiData, 0, 0x40);
        break;
    }
    switch (enemy->m48) {
    case 0:
        setSequenceIndex(seqTrack, 0);
        enemy->m48 = 1;
        enemy->m4C = Rand_Range(20) + 10;
        break;
    case 1:
        if (--enemy->m4C <= 0) {
            if (stateTag == 2 || stateTag == 3) {
                switch (Rand_Range(7)) {
                case 0:
                    enemy->m48 = 7;
                    setSequenceIndex(seqTrack, 1);
                    break;
                case 1:
                    enemy->m48 = 7;
                    setSequenceIndex(seqTrack, 4);
                    break;
                case 2: {
                    RoomEntry *roomEntry = (RoomEntry *)((aiData->m110 * 4) + trackPathTable);
                    RoomInfo *roomInfo = (RoomInfo *)((u8 *)roomEntry + roomEntry->off);
                    s32 roomSize = roomInfo->m8;
                    if (!aiData->m75) {
                        if (enemy->m50 > roomSize / 2) {
                            enemy->m48 = 4;
                        }
                    } else if (enemy->m50 < roomSize / 2) {
                        enemy->m48 = 4;
                    }
                    break;
                }
                case 3:
                case 4:
                case 5:
                case 6:
                    enemy->m48 = 2;
                    setSequenceIndex(seqTrack, 0);
                    break;
                }
            }
        }
        break;
    case 2:
        enemy->m48 = 3;
        enemy->m4C = Rand_Range(7) + 1;
        enemy->m4A |= 1;
        setSequenceIndex(seqTrack, 7);
        break;
    case 3:
        if (stateTag == 2 || stateTag == 3) {
            if (--enemy->m4C <= 0) {
                enemy->m48 = 0;
                enemy->m4A &= ~3;
                setSequenceIndex(seqTrack, 0);
            }
        }
        if (enemy->m50 == prevProgress) {
            enemy->m48 = 5;
            enemy->m4A &= ~3;
        }
        break;
    case 4:
        setSequenceIndex(seqTrack, 8);
        enemy->m48 = 7;
        break;
    case 5:
        setSequenceIndex(seqTrack, 0xB);
        enemy->m48 = 6;
        break;
    case 6:
        if (seqIndex == 7) {
            enemy->m48 = 2;
        }
        break;
    case 7:
        if (seqIndex == 0) {
            enemy->m48 = 0;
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
