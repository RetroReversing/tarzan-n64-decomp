#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 angleDelta(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
void func_80169EA8_code_8015C000(void *);        /* extern */
s32 func_8016DF24_code_8015C000(void);           /* extern */
void func_80171034_code_8015C000(s32);           /* extern */
void func_80171928_code_8015C000(void);          /* extern */
void func_80232F64_code_80232008(void);          /* extern */
void func_80232FC0_code_80232008(void);          /* extern */
void func_80233B8C_code_80232008(void);          /* extern */
void func_80233C10_code_80232008(void);          /* extern */
extern u32 playerHoldMode;
extern void (*D_80235F1C)(void);
extern void (*D_80235F2C)(void);
extern s32 buttonsPressed;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Turns the player toward the camera's heading while a hold mode is active, then switches between the hold and move modes on the hold button. Falls back to mode 1 when the camera-follow state is cleared. */ void updatePlayerHoldHeading(void) {
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    void *temp_v0;
    s32 d;
    u32 cond;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        d = angleDelta((s32)*(s16 *)((s8 *)playerNode + 0xA2), (-*(s32 *)((s8 *)temp_v0 + 0x1C) + 0x800) & 0xFFF);
        cond = playerHoldMode;
        *(s16 *)((s8 *)playerNode + 0xA2) += d >> 3;
        if (cond < 2U) {
            func_80233B8C_code_80232008();
            func_80233C10_code_80232008();
        }
        if (playerHoldMode == 2) {
            if (buttonsPressed & 0x200000) {
                temp_v0_2 = playerMode;
                playerMode = 3;
                prevPlayerMode = temp_v0_2;
                D_80235F2C();
                var_v0 = 1;
            } else {
                var_v0 = 0;
            }
            if (var_v0 == 0) {
                func_80232F64_code_80232008();
                func_80232FC0_code_80232008();
                goto block_9;
            }
        } else {
block_9:
            if (playerHoldMode == 3) {
                if (buttonsPressed & 0x200000) {
                    temp_v0_3 = playerMode;
                    playerMode = (u16)playerHoldMode;
                    prevPlayerMode = temp_v0_3;
                    D_80235F2C();
                    var_v0_2 = 1;
                } else {
                    var_v0_2 = 0;
                }
                if (var_v0_2 == 0) {
                    func_80232F64_code_80232008();
                    func_80232FC0_code_80232008();
                    goto block_16;
                }
            } else {
block_16:
                func_80171034_code_8015C000(0);
                func_80169EA8_code_8015C000(playerNode);
                func_80171928_code_8015C000();
                goto block_17;
            }
        }
    } else {
block_17:
        if (func_8016DF24_code_8015C000() != 0) {
            temp_v0_4 = playerMode;
            playerMode = 1;
            prevPlayerMode = temp_v0_4;
            D_80235F1C();
        }
    }
}

