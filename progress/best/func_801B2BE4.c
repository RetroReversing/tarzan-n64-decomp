/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike updateEnemyLungeAi (78% similar) by autopilot */
typedef struct {
    char pad0[0x38];
    s32 body;
    char pad3C[0x2];
    s16 health;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 timer;
} EnemyActor;

typedef struct {
    char pad0[0x18];
    s16 seqState;
} ScriptComp;

typedef struct {
    char pad0[0x75];
    u8 facing;
    char pad76[0x96];
    s32 progress;
    s32 pathIndex;
} EnemyBody;

typedef struct {
    char pad0[0x4];
    s32 offset;
} PathEntry;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
void explodeActor(void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 getSignedPlayerDistance(void *);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s32 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s32);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);

extern s32 trackPathTable;
extern s32 contactActor;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_801B2BE4(void *actor) {
    s32 body;
    void *scriptComp;
    s32 trackResult;
    s32 actionResult;
    s32 seqState;
    s32 pathLength;
    void *pathEntry;
    s32 progress;
    u16 state;
    s32 timer;
    s32 angle;
    u8 facing;

    body = ((EnemyActor *)actor)->body;
    if ((body != 0) && (scriptComp = findComponentByTag(actor, 0x400), (scriptComp != NULL))) {
        trackResult = (s16)stepActorTrack(actor);
        seqState = ((ScriptComp *)scriptComp)->seqState;
        setActorMoveSpeed(actor, body, 0x14, 0xE);
        actionResult = applyActorCommand(actor, body, trackResult);
        pathEntry = (void *)((((EnemyBody *)body)->pathIndex * 4) + trackPathTable);
        pathLength = *(s32 *)((s8 *)(pathEntry + ((PathEntry *)pathEntry)->offset) + 8);
        progress = ((EnemyBody *)body)->progress;
        if (isTouchingPlayer(body) != 0) {


            switch (((EnemyActor *)actor)->state) {
            case 1:
            case 3:
*(s16 *) ((u8 *) actor + 0x4a) = 0;
                ((EnemyActor *)actor)->state = 0U;

                break;
            }
        }
        if (checkActorHitBoxes(actor) != 0) {
            playSfxAt(0x3D, 0, (void *)(body + 0x14));
            if (((EnemyActor *)actor)->flags & 8) {

            }
*(s32 *) ((u8 *) actor + 0x4c) = 0;
            ((EnemyActor *)actor)->state = 6;

        }

        state = ((EnemyActor *)actor)->state;
        switch (state) {
        case 0:
            setSequenceIndex(scriptComp, 0);
            ((EnemyActor *)actor)->state = 1U;
            ((EnemyActor *)actor)->timer = (s32)(Rand_Range(60U) + 30);
            break;
        case 1:
            if (actionResult & 0xFF) {
                timer = ((EnemyActor *)actor)->timer - 1;
                ((EnemyActor *)actor)->timer = timer;
                if (timer < 0) {

                    angle = getSignedPlayerDistance(4);
                    facing = ((EnemyBody *)body)->facing;

                    if ((u32)(angle - 1) < 0x1F3U) {
                        if (facing != 0) {
                            if ((pathLength - progress) < 0x321) {
                                ((EnemyActor *)actor)->state = 0U;
                            }
 else {
                                goto startLunge;
                            }
                        }
 else if (progress >= 0x321) {
startLunge:
                            ((EnemyActor *)actor)->state = 4;
                            setSequenceIndex(scriptComp, 1);

                        }
 else {
                            ((EnemyActor *)actor)->state = 0U;
                        }
                    }
 else {
                        ((EnemyActor *)actor)->state = 4U;
                    }
                }
            }
            break;
        case 2:
            setSequenceIndex(scriptComp, 4);
*(s16 *) ((u8 *) actor + 0x48) = 2;
setSequenceIndex(scriptComp, 7);
            ((EnemyActor *)actor)->state = 3U;
            ((EnemyActor *)actor)->timer = (s32)(Rand_Range(0x6U) + 6);
            break;
        case 3:
            if (actionResult & 0xFF) {
                timer = ((EnemyActor *)actor)->timer - 1;
                ((EnemyActor *)actor)->timer = timer;
                if (timer < 0) {
                    setSequenceIndex(scriptComp, 12);
                    ((EnemyActor *)actor)->state = 4U;
                }
                {
                    s32 var_v0_2;
                    if (((EnemyBody *)body)->facing == 0) {
                        var_v0_2 = (pathLength - progress) < 0x1F5;
                    }
 else {
                        var_v0_2 = progress < 0x1F5;
                    }
                    if (var_v0_2) {
                        ((EnemyActor *)actor)->state = 5U;
                        setSequenceIndex(scriptComp, 9);

                    }
                }
            }
            break;
        case 4:
            if (seqState == 8) {
                ((EnemyActor *)actor)->state = 3U;
            }
            break;
        case 5:
            if (seqState == 0) {
                ((EnemyActor *)actor)->state = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
