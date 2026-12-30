/* identical to updatePatrolEnemy (matched), with its names changed by decompdecomp */
/* identical to updateTrackEnemyOverlay (matched), with its names changed by decompdecomp */
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void setActorMoveSpeed(void *, void *, s32, s32);
void applyActorCommand(void *, void *, s16);
s32 isTouchingPlayer(void *);
void recordHitScore(void *, s32);
void checkActorHitBoxes(void *);
void explodeActor(void *, s32);
void playSfxAt(s32, s32, void *);
s32 Rand_Range(s32);
void setSequenceIndex(void *, s32);
s32 isActorOutOfBounds(void *);
void freeActor(void *);
void freeActorWithLinkedFlag(void *);
extern s32 trackPathTable;
extern s32 D_802469B4[];

/* Runs one frame of a path-following enemy: it waits a random time, patrols back and forth along its path, then bobs up and down before going back to waiting. It explodes and frees itself when its health runs out. */ void func_801B39D8(void *enemy) {
    void *body;
    void *motionComp;
    s32 trackStep;
    s32 posX;
    s32 pathEndX;
    s32 waitLeft;
    s32 bobIndex;
    s32 pathEntry;
    s32 pathOffset;
    u8 facing;

    body = *(void **)((s8 *)enemy + 0x38);
    if ((body != NULL) && (motionComp = findComponentByTag(enemy, 0x400), (motionComp != NULL))) {
        trackStep = stepActorTrack(enemy);
        setActorMoveSpeed(enemy, body, 0x50, 0x50);
        applyActorCommand(enemy, body, trackStep);
        pathEntry = *(s32 *)((s8 *)body + 0x110) * 4 + trackPathTable;
        posX = *(s32 *)((s8 *)body + 0x10C);
        pathOffset = *(s32 *)((s8 *)pathEntry + 4);
        pathEndX = *(s32 *)((s8 *)pathEntry + pathOffset + 8);
        if (isTouchingPlayer(body) != 0) {
            recordHitScore(enemy, 2);
        }
        checkActorHitBoxes(enemy);
        if (*(s16 *)((s8 *)enemy + 0x3E) <= 0) {
            explodeActor(enemy, 3);
            playSfxAt(0x96, 0, (s8 *)body + 0x14);
            freeActorWithLinkedFlag(enemy);
            return;
        }
        switch (*(u16 *)((s8 *)enemy + 0x48)) {
        case 0:
            *(s32 *)((s8 *)enemy + 0x4C) = Rand_Range(0xC) + 2;
            *(u16 *)((s8 *)enemy + 0x48) = 1;
            setSequenceIndex(motionComp, 0);
            break;
        case 1:
            facing = *(u8 *)((s8 *)body + 0x75);
            if (facing != 0 && posX < 0x201) {
                *(u8 *)((s8 *)body + 0x75) = ~facing;
            } else if (facing == 0 && (pathEndX - posX) < 0x201) {
                if (*(u16 *)((s8 *)enemy + 0x4A) & 0x200) {
                    freeActorWithLinkedFlag(enemy);
                    return;
                }
                *(u8 *)((s8 *)body + 0x75) = ~facing;
            } else {
                waitLeft = *(s32 *)((s8 *)enemy + 0x4C) - 1;
                *(s32 *)((s8 *)enemy + 0x4C) = waitLeft;
                if (waitLeft <= 0) {
                    setSequenceIndex(motionComp, 1);
                    *(u16 *)((s8 *)enemy + 0x48) = 2;
                    *(s32 *)((s8 *)enemy + 0x50) = 0;
                    playSfxAt(0x98, 0, (s8 *)body + 0x14);
                }
            }
            break;
        case 2:
            if (*(u16 *)((s8 *)enemy + 0x4A) & 2) {
                bobIndex = *(s32 *)((s8 *)enemy + 0x50);
                *(s32 *)((s8 *)enemy + 0x50) = bobIndex + 1;
                *(s32 *)((s8 *)body + 0x40) = -D_802469B4[bobIndex] * 8;
            } else {
                *(s32 *)((s8 *)body + 0x40) = 0;
            }
            if (*(s16 *)((s8 *)motionComp + 0x18) == 0) {
                *(u16 *)((s8 *)enemy + 0x48) = 0;
            }
            break;
        }
    } else {
        if (isActorOutOfBounds(enemy) != 0) {
            freeActor(enemy);
        }
        return;
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
