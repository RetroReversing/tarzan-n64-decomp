#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

s32 func_8023232C_code_80232010();                  /* extern */
s32 func_80232530_code_80232010();                  /* extern */
s32 func_802326A8_code_80232010();                  /* extern */
s32 func_802329A4_code_80232010();                  /* extern */
s32 func_80232A20_code_80232010();                  /* extern */
s32 func_80232C1C_code_80232010();                  /* extern */
s32 func_80232CAC_code_80232010();                  /* extern */
s32 func_80233730_code_80232010();                  /* extern */
s32 func_8023387C_code_80232010();                  /* extern */
extern s32 buttonLatchFlags;
extern u16 playerAnimId;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);

extern void updateActorMotion(int);
extern int tryAnchorStep();
extern void advanceAnimScript();
extern unsigned short playerMode;
extern unsigned short prevPlayerMode;
extern char D_8023C648[];

static __inline__ void func_801AAB70_inline(void) {
    unsigned short temp_v0;

    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        temp_v0 = playerMode;
        playerMode = 0x7;
        prevPlayerMode = temp_v0;
        (*(void (**)(void))(D_8023C648 + 0x128))();
    }
    advanceAnimScript();
}
/* Runs the player's neutral per-frame update when no target, hurt or action state claims the frame: steps motion and the anim script, and drops to mode 7 when the anchor step finishes. */ void updatePlayerNeutralState(void) {

    buttonLatchFlags &= 0xFFEFFFFF;
    if ((func_8023387C_code_80232010() == 0) && (func_80233730_code_80232010() == 0) && (func_802326A8_code_80232010() == 0) && ((playerAnimId == 0x1A) || ((func_80232530_code_80232010() == 0) && (func_8023232C_code_80232010() == 0) && (func_802329A4_code_80232010() == 0) && (func_80232A20_code_80232010() == 0) && (func_80232C1C_code_80232010() == 0) && (func_80232CAC_code_80232010() == 0)))) {
    func_801AAB70_inline();
    }
}

