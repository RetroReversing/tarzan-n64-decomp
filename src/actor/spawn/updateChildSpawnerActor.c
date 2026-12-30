#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 allocFlaggedBlock(s32 *); /* matched callee */
void appendActorChild(void *, void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern s32 cameraStateBlock;
extern s32 assetBlockBase;
extern s32 setActorMoveSpeed;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0xC];
    s32 m28;
    char pad2C[0xC];
    void *m38;
    char pad3C[0x6];
    u16 m42;
    u16 m44;
} Rec_func_8015C87C_code_8015C87C_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    char pad14[0x40];
    s32 m54;
    s32 m58;
    char pad5C[0x4A];
    s16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x48];
    void *m100;
} Rec_func_8015C87C_code_8015C87C_temp_a3;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_8015C87C_code_8015C87C_temp_v0_2;

/* Once per frame: frees its child when flagged 0x8000; otherwise sets up its movement and tagged component, spawns child actor 0xAA, and frees itself when bit 1 of its flags is set. */ void updateChildSpawnerActor(s32 *arg0) {
    void *temp_v0;
    void *temp_a3;

    if (((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m42 & 0x8000) {
        temp_v0 = ((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m18;
        if (temp_v0 != NULL) {
            freeActor(temp_v0);
        }
    } else {
        temp_a3 = ((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m38;
        ((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m28 |= 4;
        if (temp_a3 != NULL) {
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m100 = &cameraStateBlock;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mB4 = 1;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mA8 = 0xC00;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mAC = 0xC00;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mB0 = 0xC00;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mA6 = 0;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m54 = 0xD200;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m58 = 0xD200;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->m10 = assetBlockBase + 0xD8;
            ((Rec_func_8015C87C_code_8015C87C_temp_a3 *) temp_a3)->mE |= 0x100;
            initTaggedComponent((s32) arg0, (u8 *)&setActorMoveSpeed + 0x48);
            temp_v0 = (void *) allocFlaggedBlock(arg0);
            if (temp_v0 != NULL) {
                ((Rec_func_8015C87C_code_8015C87C_temp_v0_2 *) temp_v0)->mC = 0;
            }
        }
        temp_v0 = spawnActor(0xAA, 0, 0, 3U, 0x11U);
        if (temp_v0 != NULL) {
            appendActorChild(arg0, temp_v0);
        }
        if (((Rec_func_8015C87C_code_8015C87C_arg0 *) arg0)->m44 & 1) {
            freeActor(arg0);
        }
    }
}

