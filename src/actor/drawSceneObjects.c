#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 displayConfigVariant;
extern s32 *hudSecondaryObj;
extern char *hudActiveMenuInfo;
extern s16 raceTimerFlags;
extern s32 compassObj;
extern s32 scoreTallyState;
extern s32 dialState;
M2C_UNK drawActorTree(s32 *);                       /* extern */
M2C_UNK appendTexturedQuadDl(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK noopSceneObjectHook(M2C_UNK *, s32);              /* extern */
extern M2C_UNK cameraSettingsTableA;
extern M2C_UNK cameraConfigAlt;
extern void *actorListHead;
extern s32 *raceTimerHudObj;
extern s32 *readoutObjA;
extern M2C_UNK healthBarSegs;
extern M2C_UNK D_8019085C;
extern s32 D_80191920;
extern s32 *readoutObjB;
extern s32 *compassMirrorObj;

/* Draws the scene's actor trees, the compass and readout objects, the HUD slots, and the sprite entry table for this frame. */ void drawSceneObjects(void) {
    M2C_UNK *entry;
    M2C_UNK *var_s0_4;
    M2C_UNK *var_v1;
    M2C_UNK *var_v1_2;
    M2C_UNK *var_v1_3;
    s32 *part;
    s32 *hudSlot;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 slotIndex;
    s32 entryIndex;
    s32 entryOffset;
    s32 var_s2_2;
    s32 lastSlotIndex;
    s32 altTemplateId;
    s8 *base8;
    void *actor;

    actor = actorListHead;
    if (!(dialState & 0x10)) {
        if (actor != NULL) {
            do {
                part = M2C_FIELD(actor, s32 **, 0x38);
                if ((part != NULL) && (M2C_FIELD(actor, s32 *, 0) & 1)) {
                    do {
                        if (!(M2C_FIELD(actor, s32 *, 0x28) & 0x10000)) {
                            M2C_FIELD(part, s32 *, 0x48) = (s32) M2C_FIELD(part, s32 *, 0x14);
                            M2C_FIELD(part, s32 *, 0x4C) = (s32) M2C_FIELD(part, s32 *, 0x18);
                            M2C_FIELD(part, s32 *, 0x50) = (s32) M2C_FIELD(part, s32 *, 0x1C);
                        }
                        if (M2C_FIELD(part, s32 *, 0x10) != 0) {
                            drawActorTree(part);
                        }
                        part = M2C_FIELD(part, s32 **, 0x34);
                    } while (part != NULL);
                }
                actor = M2C_FIELD(actor, M2C_UNK **, 0x10);
            } while (actor != NULL);
        }
        if ((raceTimerHudObj != NULL) && ((u16) raceTimerFlags & 0x8000)) {
            drawActorTree(raceTimerHudObj);
        }
        if (hudSecondaryObj != NULL) {
            drawActorTree(hudSecondaryObj);
        }
        if (hudActiveMenuInfo != NULL) {
            drawActorTree((s32 *) hudActiveMenuInfo);
        }
        if (compassObj != 0) {
            drawActorTree((s32 *) compassObj);
            if (compassMirrorObj != NULL) {
                drawActorTree(compassMirrorObj);
            }
            if (readoutObjB != NULL) {
                drawActorTree(readoutObjB);
            }
            if (readoutObjA != NULL) {
                drawActorTree(readoutObjA);
            }
        }
        slotIndex = 8;
        lastSlotIndex = 0xB;
        hudSlot = &D_80191920;
        do {
            if (((slotIndex == lastSlotIndex) && (scoreTallyState != 0)) || (M2C_FIELD(hudSlot, u16 *, 0xE) & 0x8000)) {
                drawActorTree(hudSlot);
            }
            slotIndex += 1;
            hudSlot += 81;
        } while (slotIndex < 0xD);
        entryIndex = 0;
        altTemplateId = 1;
        entry = &healthBarSegs;
        entryOffset = 0;
        do {
            temp_v1 = *(M2C_UNK *)((s8 *)&healthBarSegs + entryOffset);
            if (temp_v1 & 0x8000) {
                if (*(s16 *)((s8 *)&D_8019085C + entryOffset) < 0x100) {
                    if (temp_v1 & 0x8002) {
                        appendTexturedQuadDl(entry, 0x200);
                    } else {
                        var_v1 = &cameraSettingsTableA;
                        if (displayConfigVariant == altTemplateId) {
                            var_v1 = &cameraConfigAlt;
                        }
                        var_a1 = M2C_FIELD(M2C_FIELD(var_v1, M2C_UNK **, 0x1C), s32 *, 0x28) + 0x200;
                        noopSceneObjectHook(entry, var_a1);
                    }
                } else if (temp_v1 & 0x8002) {
                    appendTexturedQuadDl(entry, 0);
                } else {
                    var_v1_2 = &cameraSettingsTableA;
                    if (displayConfigVariant == altTemplateId) {
                        var_v1_2 = &cameraConfigAlt;
                    }
                    var_a1 = M2C_FIELD(M2C_FIELD(var_v1_2, M2C_UNK **, 0x1C), s32 *, 0x28);
                    noopSceneObjectHook(entry, var_a1);
                }
            }
            entry += 14;
            entryIndex += 1;
            entryOffset += 0x38;
        } while (entryIndex < 0xD);
        if (entryIndex < 0x18) {
            altTemplateId = 1;
            base8 = (s8 *)&healthBarSegs;
            temp_v0_2 = entryIndex * 0x38;
            var_s0_4 = (M2C_UNK *)(temp_v0_2 + base8);
            var_s2_2 = temp_v0_2;
            do {
                temp_v1_2 = *(M2C_UNK *)((s8 *)&healthBarSegs + var_s2_2);
                if (temp_v1_2 & 0x8000) {
                    if (temp_v1_2 & 0x8002) {
                        appendTexturedQuadDl(var_s0_4, 0);
                        var_s0_4 += 14;
                    }
 else {
                        var_v1_3 = &cameraSettingsTableA;
                        if (displayConfigVariant == altTemplateId) {
                            var_v1_3 = &cameraConfigAlt;
                        }
                        noopSceneObjectHook(var_s0_4, M2C_FIELD(M2C_FIELD(var_v1_3, M2C_UNK **, 0x1C), s32 *, 0x28));
                        goto block_58;
                    }
                }
 else {
block_58:
                    var_s0_4 += 14;
                }
                entryIndex += 1;
                var_s2_2 += 0x38;
            } while (entryIndex < 0x18);
        }
    }
}

