#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void *playerNode;
extern u16 playerTargetHeading;
void *findComponentByTag(void *, s32);
s32 getActorSegmentWorldPos(s32, void *, s32);
s32 advanceAnimScript(void);
extern s32 spinSpeedTable;
extern void *D_80192150;
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerAnimId;
extern void *playerAnchorNode;
extern s8 D_80192238;
extern s8 D_80192284;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3_160350;

typedef struct {
    char pad0[0x38];
    s32 m38;
    char pad3C[0xA];
    u16 m46;
} Rec_func_80160350_arg0;

typedef struct {
    char pad0[0xE];
    u16 mE;
    u16 m10;
} Rec_func_80160350_temp_v0;

typedef struct {
    u16 m0;
    char pad2[2];
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
    char pad8[4];
} Rec_func_80160350_elem;

typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x2C];
    u16 mA2;
    char padA4[0x8E];
    u16 m132;
} Rec_func_80160350_D_801921C8;

typedef struct {
    u16 m0;
    char pad2[0x6];
    Vec3_160350 m8;
} Rec_func_80160350_D_801921E0;

/* Steps the tagged animation for an actor of type 0xB: finds its tagged component, applies the spin-table entry to the player's heading and anchor when the component is in state 2, and copies the animated position onto the anchor. Returns the entry's flag, or 0. */ u8 updateTaggedActorAnim(Rec_func_80160350_arg0 *actor) {
    Vec3_160350 animPos;
    s32 animId;
    u16 var_v0;
    Rec_func_80160350_elem *spinEntry;
    Rec_func_80160350_temp_v0 *tagComp;

    if (actor->m46 == 0xB) {
        animId = actor->m38;
        if (animId != 0) {
            tagComp = findComponentByTag(actor, 0x08000000);
            if (tagComp != NULL) {
                D_80192150 = tagComp;
                if (tagComp->mE == 2) {
                    if (playerAnimId == 0) {
                        spinEntry = (Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable);
                        if (spinEntry->m6 == 0xE) {
                            if ((((Rec_func_80160350_D_801921C8 *)playerNode)->m75 = spinEntry->m4) != 0) {
                              u16 var_v0_1;
                                var_v0_1 = ((Rec_func_80160350_D_801921C8 *)playerNode)->m132;
                              playerTargetHeading = var_v0_1;
                              ((Rec_func_80160350_D_801921C8 *)playerNode)->mA2 = var_v0_1;
                            } else {
                              u16 var_v0_2;
                                var_v0_2 = ((Rec_func_80160350_D_801921C8 *)playerNode)->m132 ^ 0x800;
                              playerTargetHeading = var_v0_2;
                              ((Rec_func_80160350_D_801921C8 *)playerNode)->mA2 = var_v0_2;
                            }
                        } else {
                          u16 var_v0_3;
                            ((Rec_func_80160350_D_801921C8 *)playerNode)->m75 = 0;
                            var_v0_3 = ((Rec_func_80160350_D_801921C8 *)playerNode)->m132 ^ 0x800;
                            playerTargetHeading = var_v0_3;
                          ((Rec_func_80160350_D_801921C8 *)playerNode)->mA2 = var_v0_3;
                        }
                        
                        ((Rec_func_80160350_D_801921E0 *)playerAnchorNode)->m0 = ((Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable))->m0;
                        playerSideFlag = ((Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable))->m5;
                        D_80192284 = ((Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable))->m4 ^ ((Rec_func_80160350_D_801921C8 *)playerNode)->m75;
                        D_80192238 = ((Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable))->m7 ^ ((Rec_func_80160350_D_801921C8 *)playerNode)->m75;
                    } else {
                        advanceAnimScript();
                    }
                }
                if (getActorSegmentWorldPos(animId, &animPos, playerLoopCount - 1) != 0) {
                    ((Rec_func_80160350_D_801921E0 *)playerAnchorNode)->m8.x = animPos.x;
                    ((Rec_func_80160350_D_801921E0 *)playerAnchorNode)->m8.y = animPos.y;
                    ((Rec_func_80160350_D_801921E0 *)playerAnchorNode)->m8.z = animPos.z;
                }
                return ((Rec_func_80160350_elem *)(tagComp->m10 * 0xC + spinSpeedTable))->m6;
            }
            return 0;
        }
    }
    return 0;
}


