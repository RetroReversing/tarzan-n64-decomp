#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s16 applyActorRecord(void *, s32, void *);
s32 func_80233528(s32);
extern s32 assetBlockBase;
extern s16 playerMode;
extern void *D_801921C8;
extern void *playerAnchorNode;
extern s16 targetMode;
extern void *launchObject;
extern s32 D_8023D0D4;
extern s32 playerAnimEntryIndex;
extern s32 D_8023D548;

typedef struct {
    s16 m0;
    char pad2[0x2];
    s32 m4;
} Rec_func_8019F1C4_D_801921E0;
typedef struct {
    char pad0[0x70];
    s32 m70;
    char pad74[0x34];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x88];
    s16 m140;
} Rec_func_8019F1C4_D_801921C8;
typedef struct {
    char pad0[0x140];
    s16 m140;
} Rec_func_8019F1C4_D_80192338;

/* Enters the player's action mode 0x38: starts anim 0x97, resets the anchor and velocity fields, and applies the actor record picked from the table. */ void beginPlayerActionMode(void) {
    func_80233528(0x97);
    (((Rec_func_8019F1C4_D_801921E0 *) playerAnchorNode)->m4) = (s32) (assetBlockBase + 0x360);
    (((Rec_func_8019F1C4_D_801921E0 *) playerAnchorNode)->m0) = 0x2A;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->mB4) = 1;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->mA8) = 0xA00;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->mAC) = 0xA00;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->mB0) = 0xA00;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->m70) = 0;
    (((Rec_func_8019F1C4_D_801921C8 *) D_801921C8)->m140) = 0;
    (((Rec_func_8019F1C4_D_80192338 *) launchObject)->m140) = 0;
    targetMode = applyActorRecord(D_801921C8, *(s32 *)((char *)&D_8023D0D4 + (playerAnimEntryIndex * 0x30)), launchObject);
    D_8023D548 = 3;
    playerMode = 0x38;
}
