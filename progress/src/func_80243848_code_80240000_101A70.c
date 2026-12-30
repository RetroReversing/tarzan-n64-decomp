/* identical to updateEnemyBehaviour (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
M2C_UNK freeActor(void *);
void *findComponentByTag(void *, M2C_UNK);
s32 isActorOutOfBounds(void *);
M2C_UNK setSequenceIndex(void *, M2C_UNK);
s16 stepActorTrack(void *);
s32 isActorWithinCameraArc(void *, M2C_UNK);
M2C_UNK updatePathMover(void *, u16);
M2C_UNK recordHitScore(void *, M2C_UNK);
s32 isTouchingPlayer(void *);
typedef struct { s32 count; s32 offsets[1]; } TableA7A8; extern TableA7A8 * volatile trackPathTable;
extern s8 probeMode;
extern void *contactActor;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    u16 m48;
    u16 m4A;
    s32 m4C;
    s32 m50;
} Rec_arg0;

typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x30];
    s32 m40;
    char pad44[0x31];
    u8 m75;
    char pad76[0x2A];
    s16 mA0;
    char padA2[0x6A];
    s32 m10C;
    s32 m110;
    void *m114;
    char pad118[0x24];
    s32 m13C;
} Rec_s2;

typedef struct {
    char pad0[0x16];
    s16 m16;
    s16 m18;
} Rec_v0;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x2];
    s16 m12;
    s32 m14;
    u16 m18;
    u16 m1A;
    char pad1C[0xC];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    u16 m34;
    u16 m36;
} Rec_s3;

typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
    u16 m14;
    u16 m16;
    char pad18[0xA];
    u16 m22;
    s32 m24;
} Rec_v0_2;

typedef struct {
    char pad0[0x3C];
    s32 m3C;
} EntrySub;

#define GET_ENTRY_3C(idx, sub) ({ \
    s32 _off = (idx) * 4; \
    TableA7A8 *_t1 = trackPathTable; \
    s32 _off4 = _off + 4; \
    TableA7A8 *_t2 = trackPathTable; \
    s32 _rel = _t1->offsets[idx]; \
    u8 *_p = (u8 *) _t2 + _off4 + _rel; \
    *(s32 *) (_p + (sub) * 0x1C + 0x3C); \
})

/* Per-frame enemy AI: runs the patrol/attack state machine on obj, steers it along its route, and frees obj when it is dead or flagged. */
void func_80243848_code_80240000_101A70(void *obj) {
    Rec_s2 *enemy;
    Rec_v0 *motion;
    Rec_v0_2 *patrol;
    Rec_s3 *route;
    s32 actionCode;
    s32 actionArg;
    s32 timer;
    u16 ctrlFlags;
    s32 routeTmp;

    enemy = ((Rec_arg0 *) obj)->m38;
    if (enemy != NULL) {
        if (probeMode == 0xD) {
            if (isActorWithinCameraArc(enemy, 0x258) != 0) {
                enemy->mE &= 0x7FFF;
            } else {
                enemy->mE |= 0x8000;
            }
        }
        if (((Rec_arg0 *) obj)->m48 != 6 && (motion = findComponentByTag(obj, 0x400), motion != NULL)) {
            actionCode = 0;
            if (((Rec_arg0 *) obj)->m4A & 1) {
                actionCode = stepActorTrack(obj);
                actionArg = motion->m18;
            } else {
                actionArg = 0;
            }
            patrol = findComponentByTag(obj, 0x10000000);
            if (patrol != NULL) {
                if (actionCode == 0x10F) {
                    switch (Rand_Range(4)) {
                    case 0:
                        playSfxAt(0x37, 0, (s8 *) enemy + 0x14);
                        break;
                    case 1:
                        playSfxAt(0x38, 0, (s8 *) enemy + 0x14);
                        break;
                    case 2:
                        playSfxAt(0x39, 0, (s8 *) enemy + 0x14);
                        break;
                    case 3:
                        playSfxAt(0x3A, 0, (s8 *) enemy + 0x14);
                        break;
                    }
                }
                if (*(void (**)(void *, void *)) ((s8 *) patrol + 0xC) != NULL) {
                    (*(void (**)(void *, void *)) ((s8 *) patrol + 0xC))(obj, enemy);
                }
                if ((((Rec_arg0 *) obj)->m4A & 0x10) && isTouchingPlayer(enemy) != 0) {
                    recordHitScore(obj, 0x2006);
                    contactActor = enemy;
                }
                route = enemy->m114;
                if (route != NULL) {
                    if (route->m14 & 4) {
                        ((Rec_arg0 *) obj)->m4A |= 0x80;
                    }
                    if (patrol->m10 < patrol->m14) {
                        enemy->mA0 = (s16) (~((patrol->m14 - patrol->m10) * 8) & 0xFFF);
                    }
                    switch (((Rec_arg0 *) obj)->m48) {
                    case 0:
                        timer = ((Rec_arg0 *) obj)->m4C - 1;
                        ((Rec_arg0 *) obj)->m4C = timer;
                        if (timer < 0) {
                            u32 roll = Rand_Range(4);
                            if (roll < 2) {
                                setSequenceIndex(motion, 7);
                            } else if (roll < 4) {
                                setSequenceIndex(motion, 4);
                            }
                            ((Rec_arg0 *) obj)->m48 = 4;
                            ((Rec_arg0 *) obj)->m4C = 0;
                        }
                        break;
                    case 4:
                        if (actionCode == 0x100 && ((Rec_arg0 *) obj)->m4C == 0) {
                            ((Rec_arg0 *) obj)->m4C = Rand_Range(0x14) + 0xF;
                            ((Rec_arg0 *) obj)->m50 = motion->m16 - 3;
                        } else if (((Rec_arg0 *) obj)->m4C >= 2) {
                            motion->m16 = ((Rec_arg0 *) obj)->m50;
                            ((Rec_arg0 *) obj)->m4C--;
                        }
                        if (actionArg == 1) {
                            ((Rec_arg0 *) obj)->m48 = 0;
                            ((Rec_arg0 *) obj)->m4C = Rand_Range(0x1E) + 0x28;
                        }
                        break;
                    case 1:
                        {
                            s32 routeStep = route->m12;
                            if (routeStep != 0 && patrol->m16 != 0) {
                                if (enemy->m40 > 0) {
                                    patrol->m24 = -patrol->m24;
                                    enemy->m40 = 0;
                                }
                                if (-enemy->m40 > routeStep) {
                                    patrol->m24 = -patrol->m24;
                                    if (((Rec_arg0 *) obj)->m4A & 0x200) {
                                        patrol->m16 = 0;
                                        patrol->m24 = 0;
                                    }
                                    enemy->m40 = -routeStep;
                                }
                                updatePathMover(obj, patrol->m10);
                                enemy->m40 += patrol->m24;
                                patrol->m22--;
                                if (patrol->m22 == 0) {
                                    s32 range;
                                    if (patrol->m24 == 0) {
                                        patrol->m24 = patrol->m16 - Rand_Range(patrol->m16 * 2);
                                        range = 0x64;
                                    } else {
                                        range = 0xC8;
                                        patrol->m24 = 0;
                                    }
                                    patrol->m22 = Rand_Range(range) + 0x32;
                                }
                            } else {
                                updatePathMover(obj, patrol->m10);
                            }
                        }
                        if (!(((Rec_arg0 *) obj)->m4A & 8)) {
                            timer = ((Rec_arg0 *) obj)->m4C - 1;
                            ((Rec_arg0 *) obj)->m4C = timer;
                            if (timer < 0) {
                                ((Rec_arg0 *) obj)->m4C = Rand_Range(0xC8) + 0xB4;
                                ((Rec_arg0 *) obj)->m48 = 2;
                            }
                        }
                        break;
                    case 2:
                        if (patrol->m10 != 0) {
                            patrol->m10--;
                            updatePathMover(obj, patrol->m10);
                        } else {
                            updatePathMover(obj, 0);
                            ((Rec_arg0 *) obj)->m48 = 3;
                        }
                        break;
                    case 3:
                        enemy->m75 = ~enemy->m75;
                        updatePathMover(obj, 0);
                        ((Rec_arg0 *) obj)->m48 = 5;
                        break;
                    case 5:
                        if (patrol->m10 < patrol->m14) {
                            patrol->m10 += patrol->m12;
                            updatePathMover(obj, patrol->m10);
                        } else {
                            updatePathMover(obj, patrol->m14);
                            ((Rec_arg0 *) obj)->m48 = 1;
                        }
                        break;
                    }
                    ctrlFlags = ((Rec_arg0 *) obj)->m4A;
                    if ((ctrlFlags & 2) && (enemy->m13C & 2)) {
                        if (ctrlFlags & 4) {
                            freeActorWithLinkedFlag(obj);
                            return;
                        }
                        freeActor(obj);
                        return;
                    }
                    routeTmp = enemy->m110;
                    if (route != NULL) {
                        if (enemy->m75 == 0) {
                            if ((route->m14 & 0xC000) && route->m18 != routeTmp && (route->m14 & 1)) {
                                s32 nextIdx = route->m18;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->m10C = GET_ENTRY_3C(nextIdx, route->m1A) + (routeTmp = enemy->m10C - route->mC);
                                    enemy->m110 = nextIdx;
                                }
                            }
                        } else if (!(route->m14 & 0x2000)) {
                            if ((route->m30 & 0xC000) && (route->m30 & 2) && route->m34 != routeTmp) {
                                s32 nextIdx = route->m34;
                                if (!(Rand_Range(0x40) & 7)) {
                                    enemy->m10C = GET_ENTRY_3C(nextIdx, route->m36) - (routeTmp = route->m28 - enemy->m10C);
                                    enemy->m110 = nextIdx;
                                }
                            }
                        }
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (isActorOutOfBounds(obj) != 0) {
        freeActor(obj);
    }
}
