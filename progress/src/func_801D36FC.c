/* identical to updateTrackedEnemy (matched), with its names changed by decompdecomp */
/* identical to D_80248E60 (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void explodeActor(void *, s32); /* matched callee */
void setActorMoveSpeed(void *, s32, s32, s32); /* matched callee */
s32 getSignedPlayerDistance(void *); /* matched callee */
s32 playSfxAt(s32, s32, void *);    /* extern */
s32 freeActor(void *);                      /* extern */
s32 isActorOutOfBounds(void *);                          /* extern */
s32 setSequenceIndex(void *, s32);             /* extern */
s16 stepActorTrack(void *);                          /* extern */
s32 checkActorHitBoxes(void *);                          /* extern */
s32 applyActorCommand(void *, s32, s16);            /* extern */
s32 recordHitScore(void *, s32);             /* extern */
s32 isTouchingPlayer(s32);                             /* extern */
extern s32 trackPathTable;
extern s32 contactActor;

typedef struct {
    char pad0[0x38];
    s32 m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x8];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Rec_func_80246FE0_arg0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_80246FE0_temp_v0;
typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_func_80246FE0_temp_s2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80246FE0_temp_v0_2;

/* Per-frame AI for an enemy that follows its path track: watches the player, switches between idle, alert, attack and recover states, and frees itself when out of bounds or out of health. */ void func_801D36FC(void *actor) {
    s32 trackCommand;
    s32 seqFinished;
    s32 track;
    s32 pathProgress;
    s32 pathTarget;
    s32 newTimer;
    s32 signedDist;
    u16 state;
    u8 facingLeft;
    void *playerPos;
    void *seq;
    void *pathEntry;

    track = (((Rec_func_80246FE0_arg0 *) actor)->m38);
    if ((track != 0) && (seq = findComponentByTag(actor, 0x400), (seq != NULL))) {
        trackCommand = stepActorTrack(actor);
        seqFinished = (((Rec_func_80246FE0_temp_v0 *) seq)->m18);
        setActorMoveSpeed(actor, track, 0x28, 0x1E);
        applyActorCommand(actor, track, trackCommand);
        pathEntry = ((((Rec_func_80246FE0_temp_s2 *) track)->m110) * 4) + trackPathTable;
        pathProgress = (((Rec_func_80246FE0_temp_s2 *) track)->m10C);
        pathTarget = *(s32 *)((s8 *)(pathEntry + (((Rec_func_80246FE0_temp_v0_2 *) pathEntry)->m4)) + 8);
        if (isTouchingPlayer(track) != 0) {
            recordHitScore(actor, 7);
            contactActor = track;
            if ((((Rec_func_80246FE0_arg0 *) actor)->m48) != 1) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                (((Rec_func_80246FE0_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0xFFFC);
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            playSfxAt(0xB1, 0, (void *)(track + 0x14));
            if ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 8) {
                applyActorCommand(actor, track, 0x107);
            }
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 6U;
        }
        if ((((Rec_func_80246FE0_arg0 *) actor)->m3E) <= 0) {
            explodeActor(actor, 1);
            return;
        }
        state = (((Rec_func_80246FE0_arg0 *) actor)->m48);
        switch (state) {
        case 0:
            setSequenceIndex(seq, 0);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 1U;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = (s32) (Rand_Range(0x14U) + 0xF);
            break;
        case 1:
            newTimer = (((Rec_func_80246FE0_arg0 *) actor)->m4C) - 1;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = newTimer;
            if ((newTimer < 0) || ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0x200)) {
                playerPos = (void *)(track + 0x14);
                playSfxAt(0xB2, 0, playerPos);
                signedDist = getSignedPlayerDistance(playerPos);
                facingLeft = (((Rec_func_80246FE0_temp_s2 *) track)->m75);
                if (facingLeft != 0) {
                    signedDist = ~signedDist + 1;
                }
                if ((u32) (signedDist - 1) < 0x1F3U) {
                    if (facingLeft != 0) {
                        if ((pathTarget - pathProgress) < 0x259) {
                            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                        } else {
                            goto block_26;
                        }
                    } else if (pathProgress >= 0x259) {
block_26:
                        setSequenceIndex(seq, 7);
                        (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                    } else {
                        (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
                    }
                } else {
                    (((Rec_func_80246FE0_arg0 *) actor)->m48) = 2U;
                }
            }
            break;
        case 2:
            setSequenceIndex(seq, 1);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 3U;
            (((Rec_func_80246FE0_arg0 *) actor)->m4C) = (s32) (Rand_Range(0xAU) + 5);
            break;
        case 3:
            if ((((Rec_func_80246FE0_temp_s2 *) track)->m75) != 0) {
                if (pathProgress < 0x227) {
                    (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                    setSequenceIndex(seq, 6);
                }
            } else if ((pathTarget - pathProgress) < 0x227) {
                if ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0x200) {
                    freeActorWithLinkedFlag(actor);
                    return;
                }
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 7U;
                setSequenceIndex(seq, 6);
            }
            break;
        case 6:
            (((Rec_func_80246FE0_arg0 *) actor)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) actor)->m4A) & 0xFFFC);
            setSequenceIndex(seq, 0xA);
            (((Rec_func_80246FE0_arg0 *) actor)->m48) = 8U;
            break;
        case 7:
            if (seqFinished == 0) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
            }
            break;
        case 8:
            if (seqFinished == 0) {
                (((Rec_func_80246FE0_arg0 *) actor)->m48) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
