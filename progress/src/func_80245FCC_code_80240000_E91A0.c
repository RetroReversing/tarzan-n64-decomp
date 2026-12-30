/* identical to tickTrackPathEnemyState (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void advanceSequence(void *);
s32 applyActorCommand(void *, void *, s32);
s32 getSignedPlayerDistance(void *);
void setSequenceIndex(void *, s32);
extern s32 trackPathTable;

typedef struct {
    char pad0[0x48];
    u16 stateTimer;
    u16 stateParam;
    s32 unk4C;
} EnemyState;

typedef struct {
    char pad0[0x75];
    u8 unk75;
    char pad76[0x96];
    s32 unk10C;
    s32 unk110;
} CompState;

typedef struct {
    char pad0[0x18];
    s16 unk18;
} SeqArg;

/* Enemy state machine on a track path. Picks idle, wander and approach states at random, and
 * changes the animation sequence when the player is near or the track position is at its limit.
 * arg4 holds the input bits for this frame (8 and 0x10 are commands, 1 and 4 gate transitions). */
void func_80245FCC_code_80240000_E91A0(EnemyState *enemy, CompState *comp, SeqArg *seqArg, s32 arg3, s32 arg4) {
    s32 trackPos;
    s32 trackLimit;
    s32 seq;
    void *entry;

    entry = (comp->unk110 * 4) + trackPathTable;
    trackPos = comp->unk10C;
    seq = seqArg->unk18;
    trackLimit = *(s32 *)((u8 *)entry + *(s32 *)((u8 *)entry + 4) + 8);

    if (arg4 & 8) {
        enemy->stateTimer = 0x10;
        if (enemy->stateParam & 8) {
            applyActorCommand(enemy, comp, 0x107);
        }
    } else if (arg4 & 0x10) {
        switch (enemy->stateTimer) {
        case 2:
        case 3:
            break;
        default:
            enemy->stateTimer = 2;
            enemy->stateParam &= ~3;
            setSequenceIndex(seqArg, 0x10);
            break;
        }
    }

    switch (enemy->stateTimer) {
    case 2:
        enemy->unk4C = Rand_Range(0x28) + 0x1E;
        enemy->stateTimer = 3;
        break;
    case 3:
        if (--enemy->unk4C == 0) {
            switch (Rand_Range(8)) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
                if (!(arg4 & 1)) {
                    enemy->stateTimer = 4;
                }
                break;
            case 5:
            case 6:
                enemy->stateTimer = 9;
                break;
            case 7:
                enemy->stateTimer = 0xA;
                break;
            }
        }
        break;
    case 9:
        if (arg4 & 4) {
            setSequenceIndex(seqArg, 0x11);
            enemy->stateTimer = 0x14;
        }
        break;
    case 4:
        {
            s32 dist = getSignedPlayerDistance((u8 *)comp + 0x14);
            s32 close;
            if (comp->unk75 != 0) {
                dist = ~dist + 1;
            }
            if ((u32)(dist - 1) < 0x1F3U) {
                if (comp->unk75 != 0) {
                    close = (trackLimit - trackPos) < 0x259;
                } else {
                    close = trackPos < 0x259;
                }
                if (close) {
                    enemy->stateTimer = 0;
                    break;
                }
                enemy->stateTimer = 0xB;
                setSequenceIndex(seqArg, 0x39);
                break;
            }
            enemy->unk4C = Rand_Range(0x5A) + 0x3C;
            if ((trackPos < 0x321 && comp->unk75 != 0) || (trackLimit - trackPos < 0x321 && comp->unk75 == 0)) {
                enemy->stateTimer = 0xB;
                setSequenceIndex(seqArg, 0x39);
                break;
            }
            enemy->stateTimer = 5;
            setSequenceIndex(seqArg, 0x33);
        }
        break;
    case 5:
        if (--enemy->unk4C == 0) {
            enemy->stateTimer = 6;
            break;
        }
        if ((trackPos < 0x321 && comp->unk75 != 0) || (trackLimit - trackPos < 0x321 && comp->unk75 == 0)) {
            enemy->stateTimer = 0xB;
            setSequenceIndex(seqArg, 0x38);
        }
        break;
    case 6:
        if (arg4 & 4) {
            advanceSequence(seqArg);
            enemy->stateTimer = 0x14;
        }
        break;
    case 16:
        enemy->stateParam &= ~3;
        setSequenceIndex(seqArg, 0xA);
        enemy->stateTimer = 0x14;
        break;
    case 10:
        enemy->stateTimer = 0xB;
        if (Rand_Range(4) & 1) {
            setSequenceIndex(seqArg, 0x20);
        } else {
            setSequenceIndex(seqArg, 0x23);
        }
        break;
    case 11:
        if (seq == 0x34) {
            enemy->stateTimer = 5;
        }
        if (seq == 0x10) {
            enemy->stateTimer = 2;
        }
        break;
    }
}
