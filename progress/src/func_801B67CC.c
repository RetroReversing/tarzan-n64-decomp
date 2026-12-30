/* identical to updateEnemyLungeAi (matched), with its names changed by decompdecomp */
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

typedef struct {
    char pad0[0x38];
    s32 m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x8];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Rec_arg0;

typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_temp_v0;

typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Rec_temp_s2;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_temp_v0_2;

void func_801B67CC(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s5;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 var_v0;
    u16 temp_v1;
    u8 temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = ((Rec_arg0 *)arg0)->m38;
    if ((temp_s2 != 0) && (temp_v0 = findComponentByTag(arg0, 0x400), (temp_v0 != NULL))) {
        temp_s0 = (s16)stepActorTrack(arg0);
        temp_s5 = ((Rec_temp_v0 *)temp_v0)->m18;
        setActorMoveSpeed(arg0, temp_s2, 0x14, 0xE);
        temp_s0_2 = applyActorCommand(arg0, temp_s2, temp_s0);
        temp_v0_2 = (void *)((((Rec_temp_s2 *)temp_s2)->m110 * 4) + trackPathTable);
        temp_s6 = *(s32 *)((s8 *)(temp_v0_2 + ((Rec_temp_v0_2 *)temp_v0_2)->m4) + 8);
        temp_s4 = ((Rec_temp_s2 *)temp_s2)->m10C;
        if (isTouchingPlayer(temp_s2) != 0) {
            recordHitScore(arg0, 3);
            contactActor = temp_s2;
            switch (((Rec_arg0 *)arg0)->m48) {
            case 2:
            case 3:
                ((Rec_arg0 *)arg0)->m48 = 0U;
                ((Rec_arg0 *)arg0)->m4A &= 0xFFFC;
                break;
            }
        }
        if (checkActorHitBoxes(arg0) != 0) {
            playSfxAt(0xFF, 0, (void *)(temp_s2 + 0x14));
            if (((Rec_arg0 *)arg0)->m4A & 8) {
                applyActorCommand(arg0, temp_s2, 0x107);
            }
            ((Rec_arg0 *)arg0)->m48 = 0U;
            ((Rec_arg0 *)arg0)->m4A &= 0xFFFC;
        }
        if (((Rec_arg0 *)arg0)->m3E <= 0) {
            explodeActor(arg0, 1);
            return;
        }
        temp_v1 = ((Rec_arg0 *)arg0)->m48;
        switch (temp_v1) {
        case 0:
            setSequenceIndex(temp_v0, 0);
            ((Rec_arg0 *)arg0)->m48 = 1U;
            ((Rec_arg0 *)arg0)->m4C = (s32)(Rand_Range(3U) + 3);
            break;
        case 1:
            if (temp_s0_2 & 0xFF) {
                temp_v0_3 = ((Rec_arg0 *)arg0)->m4C - 1;
                ((Rec_arg0 *)arg0)->m4C = temp_v0_3;
                if (temp_v0_3 < 0) {
                    temp_s0_2 = (s32)(void *)(temp_s2 + 0x14);
                    var_v0 = getSignedPlayerDistance((void *)temp_s0_2);
                    temp_a0 = ((Rec_temp_s2 *)temp_s2)->m75;
                    if (temp_a0 != 0) {
                        var_v0 = ~var_v0 + 1;
                    }
                    if ((u32)(var_v0 - 1) < 0x1F3U) {
                        if (temp_a0 != 0) {
                            if ((temp_s6 - temp_s4) < 0x321) {
                                ((Rec_arg0 *)arg0)->m48 = 0U;
                            } else {
                                goto block_26;
                            }
                        } else if (temp_s4 >= 0x321) {
block_26:
                            ((Rec_arg0 *)arg0)->m48 = 4U;
                            setSequenceIndex(temp_v0, 3);
                            playSfxAt(0x100, 0, (void *)temp_s0_2);
                        } else {
                            ((Rec_arg0 *)arg0)->m48 = 0U;
                        }
                    } else {
                        ((Rec_arg0 *)arg0)->m48 = 2U;
                    }
                }
            }
            break;
        case 2:
            setSequenceIndex(temp_v0, 1);
            ((Rec_arg0 *)arg0)->m48 = 3U;
            ((Rec_arg0 *)arg0)->m4C = (s32)(Rand_Range(0xCU) + 6);
            break;
        case 3:
            if (temp_s0_2 & 0xFF) {
                temp_v0_3 = ((Rec_arg0 *)arg0)->m4C - 1;
                ((Rec_arg0 *)arg0)->m4C = temp_v0_3;
                if (temp_v0_3 < 0) {
                    setSequenceIndex(temp_v0, 6);
                    ((Rec_arg0 *)arg0)->m48 = 5U;
                }
                {
                    s32 var_v0_2;
                    if (((Rec_temp_s2 *)temp_s2)->m75 == 0) {
                        var_v0_2 = (temp_s6 - temp_s4) < 0x28B;
                    } else {
                        var_v0_2 = temp_s4 < 0x28B;
                    }
                    if (var_v0_2) {
                        ((Rec_arg0 *)arg0)->m48 = 4U;
                        setSequenceIndex(temp_v0, 3);
                        playSfxAt(0x100, 0, (void *)(temp_s2 + 0x14));
                    }
                }
            }
            break;
        case 4:
            if (temp_s5 == 2) {
                ((Rec_arg0 *)arg0)->m48 = 3U;
            }
            break;
        case 5:
            if (temp_s5 == 0) {
                ((Rec_arg0 *)arg0)->m48 = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
