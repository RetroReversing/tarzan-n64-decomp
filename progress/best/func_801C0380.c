/* fitted from the matched look-alike resetVariantSlotWithSfx (79% similar) by autopilot */
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int D_8006032C;
extern int D_8006011C;
extern int startupConfigVariant;

extern int cameraState;
extern int launchObject;
void func_801C0380(void) {
    char *p;
    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
*(int *) ((char *) (*(int *) ((char *) cameraState + 0x2c)) + 0x0) = (*(int *) ((char *) (*(int *) ((char *) cameraState + 0x2c)) + 0x0)) | 2;
*(short *) ((char *) launchObject + 0xe) = (*(unsigned short *) ((char *) launchObject + 0xe)) | 0x8000;
    if (startupConfigVariant == 0) {
        p = (char *)D_8006011C + 0x40;
    }
 else {
        p = (char *)D_8006032C + 0x40;
    }
    *(int *)(p + 0x14) = 0;
}
