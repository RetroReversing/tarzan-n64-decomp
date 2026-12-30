#include "common_code_80202EB0_1223B8.h"

void *playSfxAt(s32, void **, void *); /* matched callee */
s32 trackFindIndex(s32); /* matched callee */
extern s32 D_8005B110;
extern s32 D_8006011C;
extern s32 D_8006032C;
extern u16 D_80246240;
extern s16 D_80246242;
extern s16 D_80246248;
extern s32 effectVariantCounter;
extern s32 sidestepRow;
extern s32 wobbleOffset;
extern s32 sidestepCooldown;
extern s16 D_80246264;
extern s32 sidestepLastResult;
extern s16 D_8024626C;
extern s32 D_80246270;
extern s16 D_80246274;
extern s32 hudRowState;
extern s32 nearTargetTriggered;
extern s32 startupConfigVariant;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_80208EA8_var_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80208EA8_temp_v1;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80208EA8_entry;

void func_80208EA8(void) {
    void *temp_v1;
    void *var_v0;

    if (startupConfigVariant == 0) {
        var_v0 = D_8006011C + 0x40;
    } else {
        var_v0 = D_8006032C + 0x40;
    }
    (((Rec_func_80208EA8_var_v0 *) var_v0)->m14) = 0;
    wobbleOffset = 0;
    playSfxAt(0, NULL, NULL);
    if (hudRowState != 0) {
        nearTargetTriggered = 1;
    }
    D_8005B110 = 1;
    D_80246270 = 0;
    sidestepLastResult = 0;
    sidestepRow = 0;
    sidestepCooldown = 0;
    effectVariantCounter = 1;
    D_80246240 = trackFindIndex(0x46);
    D_8024626C = trackFindIndex(0x47);
    D_80246248 = trackFindIndex(0x48);
    temp_v1 = (void *)((D_80246240 * 4) + trackPathTable);
    D_80246242 = (s16) ((Rec_func_80208EA8_entry *)((u8 *)temp_v1 + ((Rec_func_80208EA8_temp_v1 *)temp_v1)->m4))->m8;
    D_80246264 = (s16) ((Rec_func_80208EA8_entry *)((u8 *)temp_v1 + ((Rec_func_80208EA8_temp_v1 *)temp_v1)->m4))->m8;
    D_80246274 = (s16) ((Rec_func_80208EA8_entry *)((u8 *)temp_v1 + ((Rec_func_80208EA8_temp_v1 *)temp_v1)->m4))->m8;
}
