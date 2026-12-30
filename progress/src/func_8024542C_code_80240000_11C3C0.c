/* identical to startSwingAttachment (matched), with its names changed by decompdecomp */
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void func_802446C0_code_80240000_11C3C0(void *);
extern s32 Rand_Range(s32);
extern void func_802454FC_code_80240000_11C3C0(void);

/* Starts or stops the swing attachment on an actor. If the actor's flag 0x8000 is set it frees the linked actor; otherwise it sets up the swing component with a random swing count and hands it to func_802454FC_code_80240000_11C3C0. */ void func_8024542C_code_80240000_11C3C0(u8 *actor) {
    u8 *swingComp;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        swingComp = findComponentByTag(actor, 0x10000000);
        if (swingComp != NULL) {
            if (*(s32 *)(swingComp + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(swingComp + 0x28));
            }
        }
    } else {
        func_802446C0_code_80240000_11C3C0(actor);
        swingComp = findComponentByTag(actor, 0x10000000);
        if (swingComp != NULL) {
            *(void **)(swingComp + 0xC) = func_802454FC_code_80240000_11C3C0;
            *(s16 *)(swingComp + 0x10) = 0x28;
            *(s16 *)(swingComp + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(swingComp + 0x14) = 0x28;
            *(s16 *)(swingComp + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}
