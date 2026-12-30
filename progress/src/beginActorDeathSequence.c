typedef struct {
    s8 pad0[0x28];
    s32 flags28;
    s8 pad2C[0x16];
    u16 flags42;
    s8 pad44[0x6];
    u16 flags4A;
    s8 pad4C[0x4];
    s32 unk50;
} Actor616C;

typedef struct {
    s8 pad0[0xC];
    void (*fnC)(void);
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s8 pad18[0x10];
    void *unk28;
} Comp616C;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void freeActorWithLinkedFlag(void *actor);
void func_80245400_code_80240000_142EF0(void *actor);
void func_8024623C_code_80240000_142EF0(void);
s32 Rand_Range(s32 max);

/* Starts an actor's death sequence. If the actor is already flagged, frees the actor linked to its component. Otherwise arms the death component with a 0x28-frame timer, a random 1-3 step rate and the death callback. */
void beginActorDeathSequence(Actor616C *actor) {
    Comp616C *deathComp;
    actor->flags28 |= 4;
    if (actor->flags42 & 0x8000) {
        deathComp = findComponentByTag(actor, 0x10000000);
        if (deathComp != NULL && deathComp->unk28 != NULL) {
            freeActorWithLinkedFlag(deathComp->unk28);
        }
    } else {
        func_80245400_code_80240000_142EF0(actor);
        deathComp = findComponentByTag(actor, 0x10000000);
        if (deathComp != NULL) {
            deathComp->fnC = func_8024623C_code_80240000_142EF0;
            deathComp->unk10 = 0x28;
            deathComp->unk12 = Rand_Range(3) + 1;
            deathComp->unk14 = 0x28;
            deathComp->unk16 = 0;
            actor->unk50 = 0;
            actor->flags4A |= 9;
        }
    }
}
