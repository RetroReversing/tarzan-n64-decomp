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

M2C_UNK steerPlayerTowardContact();                            /* extern */
M2C_UNK setPlayerAnimState(M2C_UNK);       /* extern */
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);

typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
    char pad18[0x8];
    s32 m20;
    s32 m24;
} Rec_func_80239880_code_80232010_D_80192188;

extern void updateActorMotion(int);
extern int tryAnchorStep();
extern void advanceAnimScript();
extern unsigned short playerMode;
extern unsigned short prevPlayerMode;
extern char D_8023C648[];

static __inline__ void stepPlayerAnchored(void) {
    unsigned short prevMode;

    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 0x7;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(D_8023C648 + 0x128))();
    }

}
/* Enters player state 0x21: clears the contact meter, starts the invulnerability flash, then steers and steps the anchor. */
void enterPlayerContactState(void) {

    setPlayerAnimState(0x21);
    playerMeterTimer = 0;
    (((Rec_func_80239880_code_80232010_D_80192188 *) playerMeter)->m10) = 0;
    (((Rec_func_80239880_code_80232010_D_80192188 *) playerMeter)->m14) = 0;
    (((Rec_func_80239880_code_80232010_D_80192188 *) playerMeter)->m20) = 0;
    (((Rec_func_80239880_code_80232010_D_80192188 *) playerMeter)->m24) = 0;
    if (playerInvulnTimer == 0) {
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    steerPlayerTowardContact();
    stepPlayerAnchored();
}

