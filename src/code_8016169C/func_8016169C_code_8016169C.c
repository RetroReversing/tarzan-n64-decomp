#include "common.h"

u32 Rand_Range(u32);
void fadeOutDialogScene(s32 *);
s32 func_8015CC30_code_8015CC30(s32, s32 *, s32 *);
s32 func_8015CC38_code_8015CC38(void);
s32 func_80161658_code_80161658(s32);
void func_8016274C_code_8016274C(s32);
void func_80163878_code_80163878(s32);
void *playSfxAt(s32, void **, void *);
void startScreenFade(u16, s16);
void func_801613B4_code_801613B4(void *);
void func_801614E0_code_801614E0(void);
void func_80162FB8_code_80162FB8(void);

extern s32 animSceneEntry;
extern s32 D_8005B970;
extern u16 D_800DD22C;
extern s8 bonusTickCounter;
extern s32 D_80166714;
extern s32 D_8016671C;
extern s32 D_80166EE0;
extern s32 D_80166EE4[];
extern s32 D_80166EF8[];
extern s32 D_80166EFC[];
extern s32 D_80166F04[];
extern s32 D_80166F08[];
extern s32 D_8016DC38;
extern s32 D_8016DC40;
extern s32 D_8016DC54;
extern s32 D_80171E8C;
extern s32 D_80171ED8;
extern s32 D_80172140;
extern u8 D_80172150[];
extern s32 D_80174748;
extern s32 D_8017474C;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u8 isItemNearSegment[];
extern u8 stepPathFollower[];
extern u8 updateProbeActor[];

void func_8016169C_code_8016169C(void) {
    s32 sp10;
    s32 sp14;

    if (D_8016DC38 != 0) {
        if (D_8005B970 <= 0) {
            if (bonusTickCounter >= 0 && D_800DD22C == 0x8001) {
                func_80163878_code_80163878((s32)(updateProbeActor + 0xA8));
            } else {
                func_80163878_code_80163878((s32)(stepPathFollower + 0xD4));
            }
        }
        return;
    }

    if (D_80166714 == 0 && D_80171E8C != 5) {
        D_80166EE0 = -1;
        if (D_80171E8C == 4) {
            D_80174748 = 0x78;
            D_80171E8C = 5;
            return;
        }
        D_80171E8C = 0;
        if ((inputSlotRaw & inputSlotMask) & 8) {
            func_8016274C_code_8016274C(0);
        }
        return;
    }

    switch (D_80171E8C) {
    case 0:
        if (D_80166714 == 3) {
            D_80171E8C = 1;
            return;
        }
        if (D_80166714 == 2) {
            if (D_80166EE0 == -1) {
                D_80166EE0 = 0;
            }
            if ((inputSlotRaw & inputSlotMask) & 8) {
                func_8016274C_code_8016274C(0);
                return;
            }
            if ((inputSlotRaw & inputSlotMask) & 2) {
                if (D_80171ED8 != 0) {
                    playSfxAt(0xA1, NULL, NULL);
                    if (*(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 0 &&
                        *(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 4) {
                        playSfxAt(D_80166EF8[Rand_Range(1U)], NULL, NULL);
                        D_80171E8C = 8;
                        return;
                    }
                    playSfxAt(D_80166F08[Rand_Range(4U)], NULL, NULL);
                    func_801614E0_code_801614E0();
                    return;
                }
                if (*(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 0 &&
                    *(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 4) {
                    playSfxAt(0xA1, NULL, NULL);
                    if (func_80161658_code_80161658(D_80166EE0) != 0) {
                        playSfxAt(D_80166EE4[Rand_Range(2U)], NULL, NULL);
                        D_80171E8C = 7;
                        return;
                    }
                    D_80171E8C = 6;
                    D_8017474C = 0xB4;
                    return;
                }
                playSfxAt(0x90, NULL, NULL);
                return;
            }
            func_80162FB8_code_80162FB8();
            return;
        }
        D_80166EE0 = -1;
        return;
    case 7:
        if ((inputSlotRaw & inputSlotMask & 0x9000) && func_80161658_code_80161658(D_80166EE0) != 0) {
            playSfxAt(0xA1, NULL, NULL);
            playSfxAt(0x82A8, NULL, NULL);
            func_801613B4_code_801613B4(isItemNearSegment + 0xFC + D_80166EE0 * 0x288);
            startScreenFade(2U, 0x80);
            fadeOutDialogScene(&animSceneEntry);
            D_8016DC38 = 1;
            D_80172140 = 0x28;
            return;
        }
        if (inputSlotRaw & inputSlotMask & 8) {
            playSfxAt(0x9C, NULL, NULL);
            D_80171E8C = 0;
        }
        return;
    case 6:
        if (--D_8017474C == -1) {
            D_80171E8C = 0;
        }
        if (inputSlotRaw & inputSlotMask & 8) {
            D_80171E8C = 0;
        }
        return;
    case 5:
        if (--D_80174748 <= 0) {
            D_80171E8C = 0;
        }
        return;
    case 1:
        D_80166EE0 = -1;
        if (D_80171ED8 != 0) {
            if ((inputSlotRaw & inputSlotMask) & 8) {
                func_8016274C_code_8016274C(0);
                return;
            }
            if ((inputSlotRaw & inputSlotMask) & 0x9000) {
                D_80171E8C = 2;
                D_8016DC40 = 2;
                return;
            }
        } else {
            if ((inputSlotRaw & inputSlotMask) & 8) {
                func_8016274C_code_8016274C(0);
            }
        }
        return;
    case 9:
        if ((inputSlotRaw & inputSlotMask) & 8) {
            func_8016274C_code_8016274C(0);
        }
        return;
    case 2:
        if (D_8016DC40 == 0 || --D_8016DC40 == 0) {
            if (func_8015CC30_code_8015CC30(0, &sp10, &sp14) != 0) {
                if (func_8015CC38_code_8015CC38() == 0) {
                    D_80166EE0 = 0;
                    func_801614E0_code_801614E0();
                    return;
                }
                playSfxAt(0x90, NULL, NULL);
                D_80171E8C = 3;
                D_8016DC54 = 0x100;
                return;
            }
        }
        return;
    case 3:
        if (--D_8016DC54 == -1 || (inputSlotRaw & inputSlotMask & 0xFFFF)) {
            D_80171E8C = 0;
        }
        return;
    case 4:
        if (D_8016671C == 3) {
            D_80171E8C = 0;
        } else if (D_8016671C == 4) {
            playSfxAt(0x90, NULL, NULL);
            D_80171E8C = 5;
            D_80174748 = 0x78;
        }
        return;
    case 8:
        if ((inputSlotRaw & inputSlotMask) & 0x9000) {
            playSfxAt(0xA1, NULL, NULL);
            playSfxAt(D_80166EFC[Rand_Range(2U)], NULL, NULL);
            func_801614E0_code_801614E0();
            return;
        }
        if ((inputSlotRaw & inputSlotMask) & 8) {
            playSfxAt(0x9C, NULL, NULL);
            playSfxAt(D_80166F04[Rand_Range(1U)], NULL, NULL);
            D_80171E8C = 0;
        }
        return;
    }
}
