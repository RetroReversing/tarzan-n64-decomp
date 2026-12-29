/* identical to updateEnemyBehaviorState (matched), with its names changed by decompdecomp */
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

void func_801D36FC(void *arg0) {
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0_3;
    s32 var_v0;
    u16 temp_v1;
    u8 temp_a0;
    void *temp_s0_2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s2 = (((Rec_func_80246FE0_arg0 *) arg0)->m38);
    if ((temp_s2 != 0) && (temp_v0 = findComponentByTag(arg0, 0x400), (temp_v0 != NULL))) {
        temp_s0 = stepActorTrack(arg0);
        temp_s5 = (((Rec_func_80246FE0_temp_v0 *) temp_v0)->m18);
        setActorMoveSpeed(arg0, temp_s2, 0x28, 0x1E);
        applyActorCommand(arg0, temp_s2, temp_s0);
        temp_v0_2 = ((((Rec_func_80246FE0_temp_s2 *) temp_s2)->m110) * 4) + trackPathTable;
        temp_s4 = (((Rec_func_80246FE0_temp_s2 *) temp_s2)->m10C);
        temp_s6 = *(s32 *)((s8 *)(temp_v0_2 + (((Rec_func_80246FE0_temp_v0_2 *) temp_v0_2)->m4)) + 8);
        if (isTouchingPlayer(temp_s2) != 0) {
            recordHitScore(arg0, 7);
            contactActor = temp_s2;
            if ((((Rec_func_80246FE0_arg0 *) arg0)->m48) != 1) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                (((Rec_func_80246FE0_arg0 *) arg0)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0xFFFC);
            }
        }
        if (checkActorHitBoxes(arg0) != 0) {
            playSfxAt(0xB1, 0, (void *)(temp_s2 + 0x14));
            if ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 8) {
                applyActorCommand(arg0, temp_s2, 0x107);
            }
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 6U;
        }
        if ((((Rec_func_80246FE0_arg0 *) arg0)->m3E) <= 0) {
            explodeActor(arg0, 1);
            return;
        }
        temp_v1 = (((Rec_func_80246FE0_arg0 *) arg0)->m48);
        switch (temp_v1) {
        case 0:
            setSequenceIndex(temp_v0, 0);
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 1U;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0x14U) + 0xF);
            break;
        case 1:
            temp_v0_3 = (((Rec_func_80246FE0_arg0 *) arg0)->m4C) - 1;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = temp_v0_3;
            if ((temp_v0_3 < 0) || ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0x200)) {
                temp_s0_2 = (void *)(temp_s2 + 0x14);
                playSfxAt(0xB2, 0, temp_s0_2);
                var_v0 = getSignedPlayerDistance(temp_s0_2);
                temp_a0 = (((Rec_func_80246FE0_temp_s2 *) temp_s2)->m75);
                if (temp_a0 != 0) {
                    var_v0 = ~var_v0 + 1;
                }
                if ((u32) (var_v0 - 1) < 0x1F3U) {
                    if (temp_a0 != 0) {
                        if ((temp_s6 - temp_s4) < 0x259) {
                            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                        } else {
                            goto block_26;
                        }
                    } else if (temp_s4 >= 0x259) {
block_26:
                        setSequenceIndex(temp_v0, 7);
                        (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                    } else {
                        (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
                    }
                } else {
                    (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 2U;
                }
            }
            break;
        case 2:
            setSequenceIndex(temp_v0, 1);
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 3U;
            (((Rec_func_80246FE0_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0xAU) + 5);
            break;
        case 3:
            if ((((Rec_func_80246FE0_temp_s2 *) temp_s2)->m75) != 0) {
                if (temp_s4 < 0x227) {
                    (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                    setSequenceIndex(temp_v0, 6);
                }
            } else if ((temp_s6 - temp_s4) < 0x227) {
                if ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0x200) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 7U;
                setSequenceIndex(temp_v0, 6);
            }
            break;
        case 6:
            (((Rec_func_80246FE0_arg0 *) arg0)->m4A) = (u16) ((((Rec_func_80246FE0_arg0 *) arg0)->m4A) & 0xFFFC);
            setSequenceIndex(temp_v0, 0xA);
            (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 8U;
            break;
        case 7:
            if (temp_s5 == 0) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
            }
            break;
        case 8:
            if (temp_s5 == 0) {
                (((Rec_func_80246FE0_arg0 *) arg0)->m48) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
