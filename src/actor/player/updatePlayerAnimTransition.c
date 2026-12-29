#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x74];
    u8 unk74;
} PlayerNode;

void func_8024AD00(void);
void func_8024ACA4(void);
s32 advanceAnimScript(void);
void func_8024AD90(s32);

extern u16 playerMode;
extern u16 prevPlayerMode;
extern PlayerNode *playerNode;
extern s32 cameraTarget;
extern void (*D_8024EB58)(void);

/* Per-frame player update: runs the two sub-updates, then advances the animation script. When it finishes, the player goes to mode 7 and the callback runs; otherwise, while cameraTarget is set and the player's unk74 is below 0x24, it calls func_8024AD90(0x23). */
void updatePlayerAnimTransition(void) {
    func_8024AD00();
    func_8024ACA4();
    if (advanceAnimScript() == 1) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        D_8024EB58();
    } else if ((cameraTarget != 0) && (playerNode->unk74 < 0x24)) {
        func_8024AD90(0x23);
    }
}

