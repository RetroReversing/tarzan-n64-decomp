#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

void updatePlayerTargetFeedback(void); /* matched callee */
M2C_UNK spawnActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 advanceAnimScript();                                /* extern */
s32 checkPlayerContacts();                                /* extern */
M2C_UNK updatePlayerMeter(M2C_UNK);                     /* extern */
s32 snapPlayerToFloor();                                /* extern */
M2C_UNK func_80232B38_code_80232010();              /* extern */
M2C_UNK func_80233730_code_80232010();              /* extern */
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern void *playerActor;
extern u16 playerMode;
extern void *playerAnimScript;
extern u16 prevPlayerMode;
extern void (*D_8023C780)(void);

/* Per-frame player tick after the input and camera steps: clears the latched button bit, then either hands control to the state change to mode 9 when the player snaps to the floor, or reacts to the animation script's event code (spawn an effect, clear a pending target, or release the held actor). */
void updatePlayerFrameEvents(void) {
    s32 animEvent;
    u16 prevMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    func_80233730_code_80232010();
    func_80232B38_code_80232010();
    if (checkPlayerContacts() == 0) {
        updatePlayerMeter(0);
        updatePlayerTargetFeedback();
        if (snapPlayerToFloor() != 0) {
            prevMode = playerMode;
            playerMode = 9;
            prevPlayerMode = prevMode;
            D_8023C780();
            return;
        }
        animEvent = advanceAnimScript();
        switch (animEvent) {
        case 4:
            spawnActor(0, 0, 0, 0x10, 0x11);
            return;
        case 18:
            if (buttonsHeld & 0xC00000) {
                M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
                return;
            }
            break;
        case 8:
            if (playerActor != NULL) {
                M2C_FIELD(playerActor, s16 *, 0x48) = 7;
            }
            playerActor = NULL;
            break;
        }
    }
}
