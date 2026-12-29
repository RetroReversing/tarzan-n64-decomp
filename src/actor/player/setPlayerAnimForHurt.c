#include "common_code_8015C000.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

M2C_UNK advanceAnimScript();
M2C_UNK updatePlayerHurtState();
M2C_UNK func_80233528(s32);
M2C_UNK setPlayerAnimState(s32);
extern u16 playerHurtType;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern M2C_UNK tickPlayerAnimState;
extern M2C_UNK spawnPlayerClone;
extern M2C_UNK updatePlayerAnimCue;

/* Starts animation animId for the player's current hurt type: picks that type's command script and restarts the anim state, or falls back to setPlayerAnimState. */ void setPlayerAnimForHurt(s32 animId) {
    s32 cmds;
    void *animState;

    updatePlayerHurtState();
    switch (playerHurtType) {
    case 1:
    case 3:
    default:
        goto dflt;
    case 2:
        func_80233528(animId);
        return;
    case 6:
        animState = playerAnimScript;
        cmds = *((M2C_UNK *)((s8 *)&updatePlayerAnimCue + 0x3C + (animId * 4)));
        goto block_6;
    case 4:
        animState = playerAnimScript;
        cmds = *((M2C_UNK *)((s8 *)&tickPlayerAnimState + 0x2C + (animId * 4)));
        goto block_6;
    case 5:
        animState = playerAnimScript;
        cmds = *((M2C_UNK *)((s8 *)&spawnPlayerClone + 4 + (animId * 4)));
        goto block_6;
    }
block_6:
    playerAnimId = animId;
    M2C_FIELD(animState, s32 *, 0xC) = cmds;
    M2C_FIELD(animState, s16 *, 0x14) = -1;
    M2C_FIELD(animState, s16 *, 0x16) = -1;
    advanceAnimScript();
    goto done;
dflt:
    setPlayerAnimState(animId);
done:
    return;
}
