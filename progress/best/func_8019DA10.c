/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80232644();                                   /* extern */
M2C_UNK spawnActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 advanceAnimScript();                                /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
s32 func_8023234C();                                /* extern */
s32 func_8023243C();                                /* extern */
s32 func_802331C4();                                /* extern */
M2C_UNK func_80233528(M2C_UNK);                     /* extern */
M2C_UNK func_80234DF4();                            /* extern */
extern s32 buttonsHeld;
extern void *D_800E451C;
extern u16 playerMode;
extern u16 playerAnimId;

extern int playerMeter;
extern int D_801921D0;
extern int buttonsPressed;
extern int buttonLatchFlags;
extern unsigned short toggleButtonMask;
extern int playerAnimScript;
void func_8019DA10(void) {
    s32 temp_v0;

    if (func_802331C4() == 0) {
        if (func_8023234C() == 0) {
            if (((((playerAnimId == 0x86) | (playerAnimId == 0x8B)) == 0) || (func_8023243C() == 0)) && (func_80232644() == 0)) {
                updateActorMotion(1);
                temp_v0 = advanceAnimScript();
                switch (temp_v0) {                  /* irregular */
                default:
                    func_80234DF4();
                    return;
                case 18:
                    if (playerMode != 0x32) {
                        if (playerMode == 0x33) {

                            return;
                        }

       }
                    if (!(buttonsHeld & 0x400000)) {
                        if (buttonsHeld & 0x800000) {


                            return;
                        }
                        func_80233528(0x87);
playerMode = 51;
                        func_80233528(134);
*(short *) ((char *) playerAnimScript + 0x16) = -1;

                        return;
                    }
 else {
if ((buttonsHeld & 0x400000) != 0) {
func_80233528(131);
playerMode = 50;
}
}
                    func_80233528(139);
                    return;
                case 4:
                    spawnActor(0, 0, 0, 0x10, 0x11);
                    func_80234DF4();
                    return;
                case 8:
                    if (D_800E451C != NULL) {
                        M2C_FIELD(D_800E451C, s16 *, 0x48) = 7;
                    }
                    goto block_33;
                }
            }
        }
 else {
block_33:
            D_800E451C = NULL;
        }
    }
*(int *) ((char *) playerMeter + 0x1c) = 0;
*(int *) ((char *) playerMeter + 0x10) = 0;
*(int *) ((char *) playerMeter + 0x14) = 0;
*(int *) ((char *) playerMeter + 0x20) = 0;
*(int *) ((char *) playerMeter + 0x2c) = 0;
*(signed char *) ((char *) playerMeter + 0xd) = 0;
D_801921D0 = 0;
func_80233528(141);
if ((buttonsPressed & 0x200000) != 0) {
buttonLatchFlags = buttonLatchFlags & 0xFFDFFFFF;
}
if ((buttonsPressed & toggleButtonMask) != 0) {
buttonLatchFlags = buttonLatchFlags & (toggleButtonMask ^ -1);
}
*(int *) ((char *) playerMeter + 0x1c) = 0;
*(int *) ((char *) playerMeter + 0x10) = 0;
*(int *) ((char *) playerMeter + 0x14) = 0;
*(int *) ((char *) playerMeter + 0x20) = 0;
*(int *) ((char *) playerMeter + 0x2c) = 0;
*(signed char *) ((char *) playerMeter + 0xd) = 0;
D_801921D0 = 0;
func_80233528(143);
if ((buttonsPressed & 0x200000) != 0) {
buttonLatchFlags = buttonLatchFlags & 0xFFDFFFFF;
}
if ((buttonsPressed & toggleButtonMask) != 0) {
buttonLatchFlags = buttonLatchFlags & (toggleButtonMask ^ -1);
}
}
