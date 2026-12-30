/* fitted from the matched look-alike tryEnterMode22OnHold (98% similar) by autopilot */
extern s32 playerHurtActive;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365BC)(void);

s32 func_80234368_code_80232008(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0x2000) || !(playerHurtActive & 0x800)) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0x8;
    prevPlayerMode = prevMode;
    D_802365BC();
    return 1;
}
