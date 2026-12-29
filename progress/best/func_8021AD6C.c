/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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

M2C_UNK freeEntryById(M2C_UNK);                     /* extern */
M2C_UNK advanceAnimScript(s32);                         /* extern */
M2C_UNK func_8024BFD0(s32, void *, void *, s32);    /* extern */
extern s32 D_8024EFD4;
extern s16 playerAnimId;
extern void *playerAnchorNode;
extern void *cameraActor;
extern void *playerAnimScript;
extern void *D_8024F50C;
extern void *D_8024D65C;
extern s32 D_8024EB64;
extern s32 D_8024EB90;
extern s32 D_8024F504;
extern s32 D_8024F504;
extern s32 D_8024F500;
extern s32 D_8024F508;
extern s32 D_8024F500;
extern s32 D_8024F504;
extern s32 D_8024F508;
extern s32 D_8024F518;

extern int D_8024F4F4;
extern int D_8024F4F8;
extern int D_8024F4FC;
extern int playerNode;
extern char arcHeightTable[];
extern short playerMode;
extern short prevPlayerMode;
extern int D_8024F4F4;
extern s32 D_8024EFD4;
extern void *cameraTarget;
extern void *D_8024ED74;
extern s32 D_8024F4F0;
void func_8021AD6C(void) {
    s32 temp_a0;
    s32 temp_lo;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;

    playerAnimId = 1;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_8024EB64;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript(D_8024EB64);
    if (D_8024EB90 == 0) {
        if (D_8024D65C != NULL) {
            temp_lo = 0x100 / 32;
            temp_a1 = M2C_FIELD(D_8024D65C, void **, 0x38);
            temp_a2 = M2C_FIELD(cameraActor, void **, 0x38);
            temp_a0 = M2C_FIELD(temp_a1, s32 *, 0x14);
if (0 == 32) {
}

if ((temp_a0 - (*(int *) ((char *) temp_a2 + 0x14))) == 0x80000000) {
if (0 == 32) {
}
}
if (-1 == 32) {
D_8024F504 = 0;
}

D_8024F508 = (temp_a0 - (*(int *) ((char *) temp_a2 + 0x14))) / 32;
            D_8024F508 = ((*(int *) ((char *) temp_a1 + 0x1c)) - (*(int *) ((char *) temp_a2 + 0x1c))) / 32;
            D_8024F4F0 = ((*(int *) ((char *) temp_a1 + 0x18)) - (*(int *) ((char *) temp_a2 + 0x18))) / 32;
            D_8024F508 = *(int *) ((char *) temp_a1 + 0x18);




        }
    }
 else {

        freeEntryById(0x5D);
        temp_a0_2 = M2C_FIELD(D_8024F50C, void **, 0x38);
        (*(s32 *) &D_8024F4F4) = 0x20;





        D_8024F500 = M2C_FIELD(M2C_FIELD(cameraActor, void **, 0x38), s32 *, 0x18);
D_8024F4FC = 0;
D_8024F504 = 0x100 / 32;
D_8024F4F0 = (0xD8 - (*(int *) ((char *) temp_a2 + 0x38))) / 32;
D_8024F504 = (0x116B7 - (*(int *) ((char *) temp_a2 + 0x1c))) / 32;
        temp_v0 = M2C_FIELD(cameraActor, void **, 0x38);
        D_8024F504 = 0;


        M2C_FIELD(&(*(M2C_UNK *) &D_8024F4F8), s32 *, 8) = 0;
*(int *) ((char *) &(*(int *) &D_8024F508) + 0x4) = *(int *) ((char *) temp_a2 + 0x38);
(*(int *) &D_8024F508) = *(int *) ((char *) temp_a2 + 0x18);
        D_8024EFD4 = *(int *) ((char *) temp_a2 + 0x38);
    }
*(int *) ((char *) (*(int *) ((char *) &D_8024F50C + 0x0)) + 0x14) = temp_a0;

*(int *) ((char *) (*(int *) ((char *) &D_8024F50C + 0x0)) + 0x0) = *(int *) ((char *) temp_a1 + 0x1c);
*(int *) ((char *) D_8024F504 + 0x1C) = (*(int *) ((char *) playerNode + 0x1C)) + D_8024F4FC;
*(int *) ((char *) D_8024F508 + 0x18) = (D_8024F508 - (((*(int *) ((char *) ((D_8024F4F4 * 4) + (char *) (&arcHeightTable)) + 0x0)) * 0x200) >> 12)) + (D_8024F500 * D_8024F518);

*(short *) ((char *) (*(int *) ((char *) &D_8024F50C + 0x0)) + 0xc) = (*(int *) &D_8024F4F8);
*(short *) ((char *) (*(int *) ((char *) &D_8024EB90 + 0x0)) + 0xa2) = (*(unsigned short *) ((char *) (*(int *) ((char *) &playerNode + 0x0)) + 0xa2)) | 0x8000;
*(short *) ((char *) temp_a1 + 0xa2) = (*(unsigned short *) ((char *) temp_a1 + 0xe)) & 0x7FFF;
playerMode = 6;
prevPlayerMode = playerMode;
D_8024F4F4 = (D_8024F4F4 + D_8024F4F4) & 255;
D_8024F518 = D_8024F518 + 1;
angleDelta(2048);
initCoinHud(*(u16 *) ((char *) D_8024D65C + 0xa2), 0x6);
getNodeWorldPos(*(int *) ((char *) &cameraTarget + 0x0), 1, playerNode + 20, *(int *) ((char *) &D_8024ED74 + 0x0));
getNodeWorldPos();
freeActorWithLinkedFlag(*(int *) ((char *) &D_8024D65C + 0x0));
freeActorWithLinkedFlag();
releaseBankSlot(D_8024EFD4, D_8024EB90);
}
