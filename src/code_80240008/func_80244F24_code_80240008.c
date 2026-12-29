#include "common_code_80240008.h"

typedef struct {
    u8 pad0[0x18];
    s16 m18;
} SeqTrack;

typedef struct {
    u8 pad0[0x14];
    u8 m14[4];
    s32 m18;
    u8 pad1C[0x59];
    u8 m75;
    u8 pad76[0x96];
    s32 m10C;
    s32 m110;
} AiData;

typedef struct {
    u8 pad0[0x38];
    AiData *m38;
    u8 pad3C[0x2];
    s16 m3E;
    u8 pad40[0x8];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Enemy;

typedef struct {
    u8 pad0[0x4];
    s32 off;
} PathEntry;

typedef struct {
    u8 pad0[0x8];
    s32 m8;
} PathInfo;

extern s32 trackPathTable;
extern AiData *contactActor;

u32 Rand_Range(u32);
s32 checkActorHitBoxes(void *);
SeqTrack *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void updateMirroredComponent(void *, s32);
void steerActorMotion(void *, s32);
void explodeActor(void *, s32);
s32 applyActorCommand(void *, void *, s32);
void setActorMoveSpeed(void *, void *, s32, s32);
void deactivateEntryById(s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);

void func_80244F24_code_80240008(Enemy *enemy) {
    AiData *aiData;
    SeqTrack *seqTrack;
    s32 stateTag;
    s32 seqIndex;
    s32 cmdRes;
    s32 trackPos;
    s32 trackLen;
    PathEntry *entry;
    PathInfo *info;

    deactivateEntryById(0x1016);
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
    setActorMoveSpeed(enemy, aiData, 0x24, 0x14);
    cmdRes = applyActorCommand(enemy, aiData, stateTag);
    entry = (PathEntry *)((aiData->m110 * 4) + trackPathTable);
    info = (PathInfo *)((u8 *)entry + entry->off);
    trackLen = info->m8;
    trackPos = aiData->m10C;
    if (isTouchingPlayer(aiData) != 0) {
        contactActor = aiData;
        recordHitScore((s32)enemy, 0x2006);
    }
    if (checkActorHitBoxes(enemy) != 0) {
        if (enemy->m3E > 0) {
            playSfxAt(0xF0, NULL, aiData->m14);
        }
        if (enemy->m4A & 8) {
            applyActorCommand(enemy, aiData, 0x107);
        }
    }
    if (enemy->m3E <= 0) {
        playSfxAt(0xEE, NULL, aiData->m14);
        aiData->m18 += 0x100;
        explodeActor(enemy, 1);
        return;
    }
    switch (stateTag) {
    case 0x10C:
        steerActorMotion(enemy, 0x12C);
        break;
    case 0x10D:
        updateMirroredComponent(enemy, -0xC0);
        break;
    }
    switch (enemy->m48) {
    case 0:
        if (enemy->m4A & 0x80) {
            enemy->m48 = 6;
        } else {
            setSequenceIndex(seqTrack, 0);
            enemy->m48 = 1;
            enemy->m4C = Rand_Range(0x1E) + 0x1E;
        }
        break;
    case 1:
        if (--enemy->m4C <= 0) {
            enemy->m48 = 6;
        }
        break;
    case 6:
        setSequenceIndex(seqTrack, 1);
        enemy->m48 = 7;
        enemy->m4C = Rand_Range(6) + 6;
        break;
    case 7:
        if (((cmdRes & 0xFF) != 0) | (stateTag == 0x110)) {
            s32 near;
            if (aiData->m75 != 0) {
                near = trackPos < 0x320;
            } else {
                near = (trackLen - trackPos) < 0x320;
            }
            if (near) {
                enemy->m48 = 0xB;
                setSequenceIndex(seqTrack, 9);
            } else if (!(enemy->m4A & 0x80)) {
                if (--enemy->m4C <= 0) {
                    if (stateTag == 0x110) {
                        setSequenceIndex(seqTrack, 6);
                        enemy->m48 = 0xD;
                    } else {
                        setSequenceIndex(seqTrack, 3);
                        enemy->m48 = 0xD;
                    }
                }
            }
        }
        break;
    case 0xD:
        if (seqIndex == 0) {
            enemy->m48 = 0;
        }
        break;
    case 0xB:
        if (seqIndex == 2) {
            enemy->m48 = 7;
        }
        break;
    }
end:
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
