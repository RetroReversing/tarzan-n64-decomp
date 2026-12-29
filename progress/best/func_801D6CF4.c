/* identical to updateTimedEnemyActor (matched), with its names changed by decompdecomp */
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes(void);
extern s16 D_80249508[];

void func_801D6CF4(void *arg0) {
    u8 *temp_s0;
    s32 temp_a1;
    s16 *temp_v1;

    temp_s0 = *(u8 **)((u8 *)arg0 + 0x38);
    if (temp_s0 != NULL) {
        checkActorHitBoxes();
        if (*(u16 *)((u8 *)arg0 + 0x4A) == 0) {
            if (*(s32 *)(temp_s0 + 0x60) != 0) {
                playSfxAt(0x43, 0, temp_s0 + 0x14);
                *(s32 *)((u8 *)arg0 + 0x4C) = 9;
                *(u16 *)((u8 *)arg0 + 0x4A) = 1;
            }
        } else {
            temp_a1 = *(s32 *)((u8 *)arg0 + 0x4C);
            temp_a1 = temp_a1 - 1;
            if (temp_a1 < 0) {
                *(u16 *)((u8 *)arg0 + 0x4A) = 0;
            } else {
                temp_v1 = &D_80249508[temp_a1];
                *(s32 *)(temp_s0 + 0xA8) -= *temp_v1;
                *(s32 *)(temp_s0 + 0xAC) += *temp_v1;
                *(s32 *)(temp_s0 + 0xB0) -= *temp_v1;
            }
            *(s32 *)((u8 *)arg0 + 0x4C) = temp_a1;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
