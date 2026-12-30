void drawActorTree(void *);
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
void func_8016499C_code_8016499C(void *);

extern s32 D_80171EDC;
extern s32 D_801720F4;
extern s32 D_80086664;
extern void *activeViewDesc;
extern u8 D_801676F0[];
extern u8 D_80167714[];
extern u8 D_801684C0[];
extern u8 D_80168A94[];
extern u8 D_8016B8C0[];
extern u8 D_8016DC60[];

void func_80164E54_code_80164E54(void) {
    s32 sp18[2];
    s32 i;
    u8 *p;

    D_80086664 = 0x384;
    releaseStaleEntries(D_801676F0, -1);
    releaseStaleEntries(D_80167714, -1);
    switch (D_801720F4) {
    case 6:
    case 8:
        for (p = D_8016B8C0 + 0x12 * 0x144, i = 0x12; i < 0x18; i++, p += 0x144) {
            drawActorTree(p);
        }
        setupEntryViewport(D_80168A94, (s32)D_801684C0, 6, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        break;
    default:
        sp18[0] = 0;
        sp18[1] = 0;
        for (p = D_8016B8C0, i = 0; i < 0x1C; i++, p += 0x144) {
            drawActorTree(p);
        }
        func_8016499C_code_8016499C(D_8016DC60);
        sp18[1] = -8;
        if (D_80171EDC != 0) {
            setupEntryViewport(D_80168A94, (s32)sp18, 2, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
            setupEntryViewport(D_80168A94, (s32)sp18, 4, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        } else {
            setupEntryViewport(D_80168A94, (s32)sp18, 1, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
            setupEntryViewport(D_80168A94, (s32)sp18, 3, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        }
        setupEntryViewport(D_80168A94, (s32)sp18, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        break;
    }
    releaseStaleEntries(D_80168A94, 2);
    releaseStaleEntries(D_80167714, 2);
}
