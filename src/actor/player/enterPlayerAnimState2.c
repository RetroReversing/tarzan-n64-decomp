#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"

typedef struct { u8 pad0[0xC]; s32 script; u8 pad10[4]; s16 f14; s16 f16; u8 pad18[4]; s16 f1C; s16 f1E; } AnimScript;
extern AnimScript *playerAnimScript; extern u8 *playerAnchorNode; extern u8 *playerNode; extern s16 playerAnimId;
void advanceAnimScript(AnimScript *);
static inline void setAnim(s16 id, s32 script) {
    playerAnimId = id;
    playerAnimScript->f14 = -1;
    playerAnimScript->f16 = -1;
    playerAnimScript->script = script;
    advanceAnimScript(playerAnimScript);
}
typedef struct {
    u8 pad0[0x30];
    s32 m30;
} OffsetRecord0;
extern OffsetRecord0 setupSpawnedChild;
/* Enters player animation state 2: copies the anchor's u16 into the player node, clears its +0x78 word, sets the animation script and runs it. */ void enterPlayerAnimState2(void) {
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    playerAnimScript->f1E = 6;
    *(u16 *) (playerNode + 0x76) = *(u16 *) (playerAnchorNode + 0x00);
    *(s16 *) (playerNode + 0x78) = 0;
    playerAnimScript->f1C = 0x33;
    setAnim(2, setupSpawnedChild.m30);
}
