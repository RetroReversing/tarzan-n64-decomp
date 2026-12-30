typedef struct { char pad0[0x14]; s32 x; char pad18[0x4]; s32 z; char pad20[0x82]; s16 angle; } PN;
s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void func_802411C0_code_80240000_E1400(void); /* matched callee */
void func_80169EA8_code_8015C000(void *);        /* extern */
void func_8016DF24_code_8015C000(void);          /* extern */
s32 func_80171928_code_8015C000(void);           /* extern */
void advanceCameraAnchorByHeading(void);         /* extern */
extern s32 D_80246FDC;
extern void (*D_802473BC)(void);
extern void (*D_802473C4)(void);
extern s32 buttonsHeld[];
extern s32 buttonsPressed;
extern void *cameraActor;
extern void *volatile playerMeter;
extern u16 playerMode;
extern PN *playerNode;
extern u16 prevPlayerMode;

void func_80241C90_code_80240000_E1400(void) {
    s32 targetAngle;
    void *comp;

    comp = findComponentByTag(cameraActor, 0x40000000);
    if (comp != NULL) {
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            prevPlayerMode = playerMode;
            playerMode = 3;
            D_802473C4();
            return;
        }
        targetAngle = (-*(s32 *)((s8 *)comp + 0x1C) + 0x800) & 0xFFF;
        if (D_80246FDC == 0) {
            *(s32 *)((s8 *)playerMeter + 0x1C) = -0x3C00;
            if (buttonsHeld[0] & 0x800) {
                *(s32 *)((s8 *)playerMeter + 0x1C) = -0x1E00;
            }
            if (findComponentByTag(cameraActor, 0x10000018) != NULL) {
                if (buttonsHeld[0] & 0x100) {
                    targetAngle = ((-*(s32 *)((s8 *)comp + 0x1C) + 0x800) & 0xFFF) - 0x1C2;
                }
                if (buttonsHeld[0] & 0x200) {
                    targetAngle = ((-*(s32 *)((s8 *)comp + 0x1C) + 0x800) & 0xFFF) + 0x1C2;
                }
            }
            if (buttonsPressed & 0x200000) {
                prevPlayerMode = playerMode;
                playerMode = 2;
                D_802473BC();
                return;
            }
            playerNode->angle = (s16)((u16)playerNode->angle + (angleDelta((s32)playerNode->angle, targetAngle) >> 3));
        } else {
            playerNode->angle = (s16)((u16)playerNode->angle + (angleDelta((s32)playerNode->angle, (arcTan2(0x505B - playerNode->x, 0xFFFDB5F4 - playerNode->z) + 0x800) & 0xFFF) >> 3));
            *(s32 *)((s8 *)playerMeter + 0x1C) = -0x4600;
        }
        func_802411C0_code_80240000_E1400();
        advanceCameraAnchorByHeading();
    }
    func_8016DF24_code_8015C000();
}
