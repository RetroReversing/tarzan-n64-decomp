/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80238CDC_code_80232010(void *);
s32 func_80001530(s32, s32, s32);
s32 func_80160350(void *);
extern void *D_801921C8;
extern void *playerTaggedActor;

extern short D_801921BC;
extern unsigned char D_80192238;
extern int buttonsPressed;
extern unsigned short toggleButtonMask;
extern int buttonLatchFlags;
extern short playerAnimTicks;
void tryPlayerHurtFlash(void);
void *func_8000B9E8(void *, s32);
extern s32 playerMeterTimer;
extern void *playerMeter;
extern s16 playerAnimId;
extern s32 playerTagCooldown;
extern void *playerAnimScript;
extern u16 D_801922C0;

static __inline__ void func_80238224_code_80232010_inline(void) {
    char *temp_a0;
    char *temp_v0;
    s32 temp_v1;
    s32 lim;
    s32 a1;
    s32 x;
    char *obj;
    char *tail_obj;
    char *tail_a1;
    char *tail_v1;


    if (playerTaggedActor != NULL) {
        temp_a0 = *(char **)((char *)playerTaggedActor + 0x38);
        if (temp_a0 != NULL) {
            *(s32 *)((char *)D_801921C8 + 0x110) = *(s32 *)(temp_a0 + 0x110);
            *(s32 *)((char *)D_801921C8 + 0x10C) = *(s32 *)(temp_a0 + 0x10C);
        }
        temp_v0 = func_8000B9E8(playerTaggedActor, 0x08000000);
        if (temp_v0 != NULL) {
            temp_v1 = *(s32 *)(temp_v0 + 0x20) >> 3;
            if (temp_v1 < *(s32 *)(temp_v0 + 0x14)) {
                *(s32 *)(temp_v0 + 0x14) = temp_v1;
            }
            x = D_801922C0;
            *(s16 *)(temp_v0 + 0xE) = 2;
            playerAnimId = 0;
            if (x < 7) {
                goto else_blk;
            }
            if (x < 9) {
                goto then_blk;
            }
            if (x != 0x17) {
                goto else_blk;
            }
            then_blk:
            if (1) {
                lim = *(s32 *)((char *)playerMeter + 0x10);
                if (*(s32 *)(temp_v0 + 0x14) < lim) {
                    a1 = *(s32 *)(temp_v0 + 0x20);
                    if (a1 < lim) {
                        *(s32 *)(temp_v0 + 0x14) = a1;
                    } else {
                        *(s32 *)(temp_v0 + 0x14) = lim;
                    }
                }
                obj = D_801921C8;
                *(s32 *)(temp_v0 + 0x14) = *(s32 *)(temp_v0 + 0x20) >> 1;
                if (*(u8 *)(obj + 0x75) == 0) {
                    *(s16 *)(temp_v0 + 0x10) = 0x6B;
                } else {
                    *(s16 *)(temp_v0 + 0x10) = 0x74;
                }
            } else {
            else_blk:
                if (*(u8 *)((char *)D_801921C8 + 0x75) == 0) {
                    *(s16 *)(temp_v0 + 0x10) = 0x49;
                } else {
                    *(s16 *)(temp_v0 + 0x10) = 0x5A;
                }
                func_80001530(0x269, 0, 0);
            }
        }
        func_80160350(playerTaggedActor);
    }
    tail_obj = D_801921C8;
    tail_a1 = playerAnimScript;
    tail_v1 = playerMeter;
    playerMeterTimer = 0;
    playerTagCooldown = 0xA;
    *(s16 *)(tail_obj + 0x78) = 0;
    *(s16 *)(tail_a1 + 0x1E) = 0;
    *(s32 *)(tail_v1 + 0x10) = 0;
    *(s32 *)(tail_v1 + 0x14) = 0;
    *(s32 *)(tail_v1 + 0x20) = 0;
    *(s32 *)(tail_v1 + 0x24) = 0;
}

extern int D_8023D544;
void func_801A197C(void) {

    func_80238224_code_80232010_inline();
func_802334C0();
func_80160350(playerTaggedActor);
func_802334C0();
func_80233528();
func_80001530(0x26C, 0, (*(int *) ((char *) &D_801921C8 + 0x0)) + 20);
func_80001530(0x1E2, 0, 0);
if ((buttonsPressed & toggleButtonMask) != 0) {
buttonLatchFlags = buttonLatchFlags & (toggleButtonMask ^ -1);
}
func_8016DF24();
func_8016DF24();
playerAnimTicks = playerAnimTicks + 1;
carryPlayerWithPlatform(85);
func_80233528();
func_801701DC(1);
freeActorWithLinkedFlag();
func_8000AD60();
D_8023D544 = 0;
freeActorWithLinkedFlag();
func_8000AD60();
}
