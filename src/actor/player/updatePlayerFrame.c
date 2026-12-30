#include "common_code_8015C000.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getNodeWorldPos(s32, M2C_UNK, M2C_UNK *);
M2C_UNK setAnimTable(s32);
M2C_UNK playTableEffect(s32);
M2C_UNK updatePlayerAnchor();
M2C_UNK updateShotSelector();
M2C_UNK updatePlayerHurt(s32);
s32 findPlayerContactHit();
M2C_UNK func_802320A0();
M2C_UNK func_80232104();
M2C_UNK func_80232110_code_80232010();
M2C_UNK func_80232B3C();
M2C_UNK func_802341DC();
M2C_UNK func_80240FA8();
M2C_UNK func_802412D4();
M2C_UNK func_802419C8();
M2C_UNK func_802426F0();
M2C_UNK func_8024AB5C();
extern M2C_UNK arcTanTable;
extern s32 buttonsHeld;
extern s32 lastHitSource;
extern s32 prevButtonsHeld;
extern s32 gCheatFlags;
extern u16 dialogInputFlags;
extern s32 pickupSfxCooldown;
extern s32 D_80190844;
extern M2C_UNK D_80192178;
extern s32 playerMeter;
extern M2C_UNK *D_8019219C;
extern u16 playerStatusFlags;
extern s16 playerHurtDamage;
extern u16 playerHurtType;
extern u16 playerHitFlags;
extern s32 playerNode;
extern s32 D_801921D0;
extern s32 anchorActor;
extern void *playerAnchorNode;
extern M2C_UNK D_801921F8;
extern s32 playerHurtActive;
extern s32 D_80192218;
extern s32 contactActor;
extern u16 playerContactFlags;
extern s16 playerInvulnTimer;
extern s32 playerAnimScript;
extern u16 D_80192278;
extern s32 D_80192288;
extern s16 playerFlashTimer;
extern u16 D_801922BE;
extern void *playerSnapshot;

/**
 * Per-frame player update
 */
/* Main per-frame player tick: runs only with a player node, meter and anim script; handles invulnerability, hurt state, contact hits and input-effect triggers. */ /* Per-frame player update: hurt flash, motion, animation script, then input mode checks. */ void updatePlayerFrame(void) {
    s32 noTarget;
    s32 contactFlags;
    s32 prevNode;

    if (((playerNode == 0) | (playerMeter == 0) | (playerAnimScript == 0)) == 0) {
        noTarget = playerAnimScript == 0;
        if (playerStatusFlags & 0x8000) {
            if (D_80192278 != 0) {
                D_80192278 -= 1;
            } else {
                u16 *pendingInput = &dialogInputFlags;
                *pendingInput |= 0x8040;
            }
        }
        if (!(playerStatusFlags & 0xF000)) {
            updatePlayerHurt(noTarget);
            playerHurtDamage = 0;
            playerHitFlags &= 0xF000;
            if (gCheatFlags < 0) {
                if ((gCheatFlags & 0x10) && (prevButtonsHeld & 0x20)) {
                    D_80192278 = 0;
                    playerStatusFlags |= 0x8000;
                }
                if ((gCheatFlags & 0x20) && (prevButtonsHeld & 0x8000)) {
                    dialogInputFlags = 0x8001;
                    playerStatusFlags |= 0x4000;
                }
            }
        } else {
            s32 *flagWord = &buttonsHeld;
            s32 flagValue;
            M2C_FIELD(playerAnchorNode, u16 *, 2) |= 0x8000;
            flagValue = *flagWord;
            do { playerInvulnTimer = 0; playerFlashTimer = 0; } while (0);
            *flagWord = flagValue & 0xFFFF0000;
        }
        updateShotSelector();
        if (pickupSfxCooldown != 0) {
            pickupSfxCooldown -= 1;
        }
        if (D_80190844 != 0) {
            D_80190844 -= 1;
        }
        D_80192218 = 0;
        if (playerSnapshot != NULL) {
            M2C_FIELD(playerSnapshot, s16 *, 0xE) = 0;
        }
        switch (playerHurtType) {
        case 1:
        case 3:
            func_80232110_code_80232010();
            break;
        case 2:
            func_80232104();
            break;
        case 4:
            func_80232B3C();
            break;
        case 5:
            func_802341DC();
            break;
        case 6:
            func_802320A0();
            break;
        case 7:
            func_8024AB5C();
            break;
        case 8:
            func_802426F0();
            break;
        case 11:
        case 12:
            func_802419C8();
            break;
        case 9:
            func_80240FA8();
            break;
        case 10:
            func_802412D4();
            break;
        }
        contactActor = 0;
        anchorActor = findPlayerContactHit();
        updatePlayerAnchor();
        contactFlags = playerContactFlags & 0xFFFF;
        if (contactFlags != D_801922BE) {
            if (playerContactFlags & 0xC000) {
                playTableEffect(contactFlags);
            }
            if (playerContactFlags & 0x2000) {
                setAnimTable(playerContactFlags & 0xFF);
            }
            D_801922BE = playerContactFlags;
        }
        if (!(playerStatusFlags & 0x2000)) {
            if (getNodeWorldPos(playerNode, 0x80, &D_80192178) != 0) {
                M2C_FIELD(&arcTanTable, M2C_UNK **, 0x408) = &D_80192178;
            } else {
                M2C_FIELD(&arcTanTable, M2C_UNK **, 0x408) = NULL;
            }
            playerHurtActive = 0;
        }
        if ((D_801921D0 == 0) && (getNodeWorldPos(playerNode, 0x20, &D_801921F8) != 0)) {
            D_8019219C = &D_801921F8;
        } else {
            D_8019219C = NULL;
        }
        playerHitFlags &= 0xF00;
        prevNode = lastHitSource;
        lastHitSource = 0;
        D_80192288 = prevNode;
    }
}
