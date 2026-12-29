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

M2C_UNK func_80001530(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK clearQueuedSfx();                            /* extern */
s32 func_8016DF24();                                /* extern */
s16 applyActorRecord(void *, s32);                     /* extern */
M2C_UNK func_801701DC();            /* extern */
s32 func_80232F9C();                                /* extern */
M2C_UNK func_80233528(s32);                         /* extern */
M2C_UNK func_80236824();                            /* extern */
M2C_UNK func_801701DC();                     /* extern */
M2C_UNK func_80236A78(s32, void *, void *, void *); /* extern */
M2C_UNK func_80236AF4(s32);                         /* extern */
M2C_UNK func_80236AFC();                     /* extern */
extern s32 D_8005B970;
extern s32 assetBlockBase;
extern void *playerMeter;
extern u16 playerMode;
extern u16 playerAnimId;
extern void *D_801921C8;
extern void *playerAnchorNode;
extern s16 targetMode;
extern s32 playerFlag2;
extern u16 playerTargetHeading;
extern s16 playerInvulnTimer;
extern u16 playerTurnRate;
extern u16 prevPlayerMode;
extern void *launchObject;
extern M2C_UNK (*D_8023CA28)(M2C_UNK);
extern M2C_UNK (*D_8023CA48)(M2C_UNK);
extern M2C_UNK D_8023D0B0;
extern M2C_UNK D_8023D0BC;
extern M2C_UNK D_8023D0C0;
extern M2C_UNK D_8023D0C4;
extern M2C_UNK D_8023D0C8;
extern M2C_UNK D_8023D0CC;
extern M2C_UNK D_8023D0D0;
extern M2C_UNK D_8023D0D8;
extern M2C_UNK D_8023D0DC;
extern s32 slideFramesX;
extern s32 slideStepZ;
extern s32 D_8023D51C;
extern void *slideNextTarget;
extern s32 playerAnimEntryIndex;
extern s32 slideStepY;
extern s32 D_8023D530;
extern s32 slideStepX;
extern s32 D_8023D53C;
extern s32 D_8023D548;
extern s32 D_8023D54C;
extern s32 slideFramesZ;
extern s32 slideFramesY;

extern char D_8023D0B4[];
void func_8019F278(M2C_UNK arg1) {
    M2C_UNK var_a1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_4;
    u16 temp_a2;
    u16 temp_a3;
    u16 temp_v1;
    u16 temp_v1_4;
    void *temp_a1;
    void *temp_v1_3;

    var_a1 = arg1;
    playerInvulnTimer = 0x3C;
    if (D_8023D548 == 5) {
        temp_v1 = playerMode;
        playerMode = 0x3E;
        prevPlayerMode = temp_v1;
        D_8023CA48(D_8023CA48);
        M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
        func_801701DC(1);

        return;
    }
    if (playerMode != 0x38) {
        if ((s32) playerMode >= 0x39) {
            if (playerMode != 0x39) {
                if (playerMode != 0x3A) {
M2C_FIELD(launchObject, u16 *, 0xE) = (u16) (M2C_FIELD(launchObject, u16 *, 0xE) | 0x8000);
                    func_801701DC(57);
                    return;
                }
                M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
                M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
                func_801701DC(1);
                if (D_8023D51C != 0) {
                    D_8023D530 = D_8023D54C;
                    clearQueuedSfx();
                }
                if ((D_8023D530 < D_8023D53C) && (D_8005B970 <= 0)) {
                    D_8023D530 = D_8023D54C;
                }
                temp_v0 = D_8023D530 + 1;
                D_8023D530 = temp_v0;
                if (D_8023D54C < temp_v0) {
                    playerMode = 0x39;
                    targetMode = applyActorRecord(D_801921C8, *(&D_8023D0D8 + (playerAnimEntryIndex * 0x30)));
                    func_80233528(*(&D_8023D0DC + (playerAnimEntryIndex * 0x30)));
                    temp_a0 = playerAnimEntryIndex * 0x30;
                    temp_a1 = temp_a0 + &D_8023D0B0;
                    temp_v0_2 = ~*(&D_8023D0C0 + temp_a0) + 1;
                    M2C_FIELD(temp_a1, s16 *, 0x10) = temp_v0_2;
                    slideStepX = (s32) temp_v0_2;
                    temp_v1_2 = ~*(&D_8023D0C0 + 2 + temp_a0) + 1;
                    M2C_FIELD(temp_a1, s16 *, 0x12) = temp_v1_2;
                    slideStepY = (s32) temp_v1_2;
                    temp_v0_3 = ~*(&D_8023D0C4 + temp_a0) + 1;
                    M2C_FIELD(temp_a1, s16 *, 0x14) = temp_v0_3;
                    slideStepZ = (s32) temp_v0_3;
                    slideFramesX = *(&D_8023D0C8 + temp_a0);
                    slideFramesY = *(&D_8023D0CC + temp_a0);
                    slideFramesZ = *(&D_8023D0D0 + temp_a0);
                }
                var_a1 = 0;
                if (D_8023D530 == D_8023D53C) {
                    func_80001530(*(&D_8023D0BC + (playerAnimEntryIndex * 0x30)), 0, 0);

                    return;
                }
                goto block_32;
            }
            if (playerAnimId != 0x9A) {
                M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x20;
                func_80236824();
                return;
            }
*(s32 *) ((u8 *) temp_v1_3 + 0x10) = 32;
            M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
            M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
            func_801701DC(1);
            if (playerFlag2 != 0) {
                temp_v1_3 = M2C_FIELD(slideNextTarget, void **, 0x38);
                M2C_FIELD(playerAnchorNode, s32 *, 8) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x14);
                M2C_FIELD(playerAnchorNode, s32 *, 0xC) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x18);
                M2C_FIELD(playerAnchorNode, s32 *, 0x10) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x1C);
                M2C_FIELD(playerAnchorNode, u16 *, 2) = (u16) M2C_FIELD(temp_v1_3, u16 *, 0xE);
                M2C_FIELD(D_801921C8, s32 *, 0x6C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x6C);
                temp_a3 = M2C_FIELD(temp_v1_3, u16 *, 0xA0);
                M2C_FIELD(D_801921C8, u16 *, 0xA0) = temp_a3;
                temp_a2 = M2C_FIELD(temp_v1_3, u16 *, 0xA2);
                M2C_FIELD(D_801921C8, u16 *, 0xA2) = temp_a2;
                M2C_FIELD(D_801921C8, u16 *, 0xA4) = (u16) M2C_FIELD(temp_v1_3, u16 *, 0xA4);
                playerTurnRate = temp_a3;
                playerTargetHeading = temp_a2;
                D_8023D548 = 4;
                M2C_FIELD(D_801921C8, u16 *, 0xA6) = (u16) M2C_FIELD(temp_v1_3, u16 *, 0xA6);
                M2C_FIELD(D_801921C8, s32 *, 0x10C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x10C);
                M2C_FIELD(D_801921C8, s32 *, 0x10C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x110);
                M2C_FIELD(D_801921C8, s32 *, 0x110) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x110);
                M2C_FIELD(D_801921C8, s32 *, 0x10C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x10C);
                M2C_FIELD(D_801921C8, s32 *, 0x114) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x114);
                M2C_FIELD(D_801921C8, u16 *, 0x142) = (u16) M2C_FIELD(temp_v1_3, u16 *, 0x142);
                M2C_FIELD(D_801921C8, s32 *, 0x14) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x14);
                M2C_FIELD(D_801921C8, s32 *, 0x14) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x1C);
                M2C_FIELD(D_801921C8, s32 *, 0x3C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x44);
                M2C_FIELD(D_801921C8, s32 *, 0x48) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x50);
                M2C_FIELD(D_801921C8, s32 *, 0x54) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x5C);
                M2C_FIELD(D_801921C8, s32 *, 0x58) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x44);
                M2C_FIELD(D_801921C8, s32 *, 0x5C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x48);
                M2C_FIELD(D_801921C8, s32 *, 0x4C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x4C);
                M2C_FIELD(D_801921C8, s32 *, 0x50) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x50);
                M2C_FIELD(D_801921C8, s32 *, 0x54) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x54);
                M2C_FIELD(D_801921C8, s32 *, 0x58) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x58);
                M2C_FIELD(D_801921C8, s32 *, 0x5C) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x5C);
                M2C_FIELD(playerAnchorNode, s32 *, 4) = (s32) (D_801921C8 + 0x21C);
                M2C_FIELD(playerAnchorNode, s16 *, 0) = 0x84;
                M2C_FIELD(D_801921C8, s32 *, 0xB4) = 1;
                M2C_FIELD(D_801921C8, s32 *, 0xA8) = 0x1000;
                M2C_FIELD(D_801921C8, s32 *, 0xAC) = 0x1000;
                M2C_FIELD(D_801921C8, s32 *, 0xB0) = 0x1000;
                M2C_FIELD(D_801921C8, s32 *, 0x70) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x70);
                M2C_FIELD(D_801921C8, u8 *, 0x75) = (u8) M2C_FIELD(temp_v1_3, u8 *, 0x75);
                M2C_FIELD(D_801921C8, s16 *, 0x140) = 0x80;
                if (launchObject != NULL) {
                    M2C_FIELD(launchObject, s16 *, 0x140) = 0x80;
                    M2C_FIELD(launchObject, s32 *, 0x10) = (s32) (assetBlockBase + 0x2010);
                    M2C_FIELD(launchObject, s32 *, 0x14) = (s32) M2C_FIELD(D_801921C8, s32 *, 0x14);
                    M2C_FIELD(launchObject, s32 *, 0x14) = (s32) M2C_FIELD(D_801921C8, s32 *, 0x1C);
                    M2C_FIELD(launchObject, s32 *, 0x1C) = (s32) M2C_FIELD(D_801921C8, s32 *, 0x1C);
                    M2C_FIELD(launchObject, s32 *, 0x30) = 0xFFFFFFEC;
                    M2C_FIELD(launchObject, s32 *, 0x6C) = -0x14;
                    M2C_FIELD(launchObject, u16 *, 0xE) = (u16) (M2C_FIELD(launchObject, u16 *, 0xE) | 0x441);
                    temp_a0_2 = M2C_FIELD(D_801921C8, s32 *, 0x108);
                    M2C_FIELD(D_801921C8, s32 *, 0x6C) = -0x1E;
                    M2C_FIELD(D_801921C8, u16 *, 0xA6) = 1U;
                    M2C_FIELD(launchObject, s32 *, 0x108) = temp_a0_2;
                    M2C_FIELD(launchObject, s32 *, 0x110) = (s32) M2C_FIELD(D_801921C8, s32 *, 0x110);
                    func_80236A78(temp_a0_2, D_801921C8, launchObject, D_801921C8);
*(int *) ((char *) (*(int *) ((char *) &launchObject + 0x0)) + 0x10c) = *(int *) ((char *) D_801921C8 + 0x10c);
                    return;
                }
            }
            goto block_33;
        }
block_32:
        M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
        func_801701DC(1, var_a1);
        goto block_33;
    }

    if (D_8023D51C != 0) {
        playerMode = 0x39;
        func_80236AF4(D_8023D51C);
        return;
    }
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x20;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0x20;
    if (playerFlag2 != 0) {
        temp_v1_4 = playerMode;
        playerMode = 0x3A;
        prevPlayerMode = temp_v1_4;
        D_8023CA28(D_8023CA28);
        func_801701DC();
        return;
    }
block_33:
    if (func_80232F9C() == 0) {
        temp_v0_4 = func_8016DF24();
        if (temp_v0_4 != 6) {
            if (temp_v0_4 != 8) {
                func_80236AFC(0x93);
                return;
            }
            func_80233528(0x93);
        }
 else {
            M2C_FIELD(D_801921C8, u8 *, 0x75) = (u8) ~M2C_FIELD(D_801921C8, u8 *, 0x75);
            M2C_FIELD(D_801921C8, u16 *, 0xA2) = (u16) (M2C_FIELD(D_801921C8, u16 *, 0xA2) ^ 0x800);
            playerTargetHeading = M2C_FIELD(D_801921C8, u16 *, 0xA0);
playerTurnRate = *(unsigned short *) ((char *) D_801921C8 + 0xa2);
playerTargetHeading = *(unsigned short *) ((char *) D_801921C8 + 0xa2);
            func_80236AFC();
        }
    }
D_8023D530 = 0;
D_8023D54C = *(int *) ((char *) ((playerAnimEntryIndex * 48) + (char *) (&D_8023D0B0)) + 0x0);
D_8023D53C = *(int *) ((char *) ((playerAnimEntryIndex * 48) + (char *) (&D_8023D0B4)) + 0x0);
func_80233528(152);
}
