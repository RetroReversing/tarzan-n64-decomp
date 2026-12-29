/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_802330BC_code_80232010(void);
u32 Rand_Range(s32);
s32 recordHitScore(s32, s32);
s32 func_802330B0(void);
s32 func_80233148(void *);
s32 func_80233160(s32);
extern s32 buttonsHeld;
extern u16 playerInputFlags;
extern s32 playerEventFlags;
extern s32 (*D_8023C8C0)(s32);
extern void *D_8023C9D8;

extern int playerNode;
void steerPlayerTowardContact(void);
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerFlag2;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;

static __inline__ s32 func_8023350C_inline(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
            if (targetMode == 4) {
                prevPlayerMode = playerMode;


            } else {
                prevPlayerMode = playerMode;
                playerMode = 0x30;
                playerModeChangedHook();
                if (playerInvulnTimer == 0) {
                    playerInvulnTimer = 0x1;
                    playerFlashTimer = 0x3C;
                }
            }
            return 1;
        }
        if (playerInvulnTimer == 0) {
            if (targetMode == 4) {

            } else if (targetMode == 5) {
                prevPlayerMode = playerMode;


                return 1;
            }
            prevPlayerMode = playerMode;
            playerMode = 0x13;
            D_8023C790();
            return 1;
        }
        playerFlag2 = 1;
        steerPlayerTowardContact();
    }
    return 0;
}


static __inline__ s32 func_80233644_code_80232010_inline(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 0x30;
            playerModeChangedHook();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (targetMode == 2) {
            prevPlayerMode = playerMode;
            playerMode = 0x5;
            D_8023C790();
        } else if (targetMode == 5) {
            prevPlayerMode = playerMode;
*(s16 *) &playerMode = 48;
            playerMode = 0xC;
            playSfxAt();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0x13;
            D_8023C790();
        }
        return 1;
    }
    return 0;
}

s32 func_8019BDBC(void) {
    u32 temp_v0;

    if (playerEventFlags & 0x800000) {
        recordHitScore(0, 5);
        return func_80233148(D_8023C9D8);
    }
    if (playerEventFlags & 0x200000) {
        temp_v0 = Rand_Range(4);
        if (temp_v0 != 2) {
            if (temp_v0 < 3U) {
                if (temp_v0 != 1) {
                    return func_802330B0();
                }
                return func_802330BC_code_80232010();
            }
            if (temp_v0 != 3) {
                return func_802330B0();
            }
            return func_802330BC_code_80232010();
        }
        return func_802330BC_code_80232010();
    }
 else {
playSfxAt(0x233, playerNode + 0x104, playerNode + 20);
}
*(int *) ((char *) (*(int *) &(*(s32 *) &playerMode)) + 0x1c) = 0;
    func_8023350C_inline();
    func_80233644_code_80232010_inline();
    return 1;
}
