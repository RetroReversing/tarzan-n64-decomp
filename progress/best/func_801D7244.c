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
extern s32 D_802495B8[];

void func_801D7244(void *arg0) {
    void *temp_s2;
    void *temp_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 t;
    s32 t2;
    u8 temp_a0;

    temp_s2 = *(void **)((s8 *)arg0 + 0x38);
    if ((temp_s2 != NULL) && (temp_v0 = findComponentByTag(arg0, 0x400), (temp_v0 != NULL))) {
        temp_s0 = stepActorTrack(arg0);
        setActorMoveSpeed(arg0, temp_s2, 0x50, 0x50);
        applyActorCommand(arg0, temp_s2, temp_s0);
        t = *(s32 *)((s8 *)temp_s2 + 0x110) * 4 + trackPathTable;
        temp_s0_2 = *(s32 *)((s8 *)temp_s2 + 0x10C);
        t2 = *(s32 *)((s8 *)t + 4);
        temp_s4 = *(s32 *)((s8 *)t + t2 + 8);
        if (isTouchingPlayer(temp_s2) != 0) {
            recordHitScore(arg0, 2);
        }
        checkActorHitBoxes(arg0);
        if (*(s16 *)((s8 *)arg0 + 0x3E) <= 0) {
            explodeActor(arg0, 3);
            playSfxAt(0x96, 0, (s8 *)temp_s2 + 0x14);
            freeActorWithLinkedFlag(arg0);
            return;
        }
        switch (*(u16 *)((s8 *)arg0 + 0x48)) {
        case 0:
            *(s32 *)((s8 *)arg0 + 0x4C) = Rand_Range(0xC) + 2;
            *(u16 *)((s8 *)arg0 + 0x48) = 1;
            setSequenceIndex(temp_v0, 0);
            break;
        case 1:
            temp_a0 = *(u8 *)((s8 *)temp_s2 + 0x75);
            if (temp_a0 != 0 && temp_s0_2 < 0x201) {
                *(u8 *)((s8 *)temp_s2 + 0x75) = ~temp_a0;
            } else if (temp_a0 == 0 && (temp_s4 - temp_s0_2) < 0x201) {
                if (*(u16 *)((s8 *)arg0 + 0x4A) & 0x200) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                *(u8 *)((s8 *)temp_s2 + 0x75) = ~temp_a0;
            } else {
                temp_v0_3 = *(s32 *)((s8 *)arg0 + 0x4C) - 1;
                *(s32 *)((s8 *)arg0 + 0x4C) = temp_v0_3;
                if (temp_v0_3 <= 0) {
                    setSequenceIndex(temp_v0, 1);
                    *(u16 *)((s8 *)arg0 + 0x48) = 2;
                    *(s32 *)((s8 *)arg0 + 0x50) = 0;
                    playSfxAt(0x98, 0, (s8 *)temp_s2 + 0x14);
                }
            }
            break;
        case 2:
            if (*(u16 *)((s8 *)arg0 + 0x4A) & 2) {
                temp_v0_4 = *(s32 *)((s8 *)arg0 + 0x50);
                *(s32 *)((s8 *)arg0 + 0x50) = temp_v0_4 + 1;
                *(s32 *)((s8 *)temp_s2 + 0x40) = -D_802495B8[temp_v0_4] * 8;
            } else {
                *(s32 *)((s8 *)temp_s2 + 0x40) = 0;
            }
            if (*(s16 *)((s8 *)temp_v0 + 0x18) == 0) {
                *(u16 *)((s8 *)arg0 + 0x48) = 0;
            }
            break;
        }
    } else {
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
        return;
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
