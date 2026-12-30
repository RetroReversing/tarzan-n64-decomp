#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern int D_80086698;
extern int D_8008669C;
s32 func_80001530();
s32 func_8000A7A0();
s32 func_8000AD60();
s32 func_8000AEF8();
void *func_8000B9E8();
s32 func_8000E880();
s32 startPadRumble();
s32 spawnActorVariant();
s32 func_80163F64();
s32 func_802418CC();
s32 func_802419C8();
extern char D_8005BB50[];
extern char angleSinTable[];
extern char cameraAngles[];
extern void *D_801921E0;

/* Moves an orbiting actor around its node by the angle in its tagged component, shrinks the orbit each frame, and on the last hit plays the burst effects and frees the actor. */ void updateOrbitingActor(char *actor) {
    int pad[2];
    s16 radius;
    u16 remaining;
    u16 flags48;
    u16 flags42;
    char *node;
    char *orbit;

    node = *(char **)(actor + 0x38);
    if (node != NULL) {
        func_80163F64(actor);
        orbit = func_8000B9E8(actor, 0x10000004);
        if (orbit != NULL) {
            radius = *(s16 *)(orbit + 0xC);
            if (radius > 0) {
                *(s16 *)(node + 0xA0) = (s16) ((s32) (radius * *(s16 *)(angleSinTable + ((*(u16 *)(orbit + 0xE) & 0xFFF) * 4))) >> 0xC);
                *(s16 *)(node + 0xA4) = (s16) ((s32) (*(s16 *)(orbit + 0xC) * *(s16 *)(D_8005BB50 + ((*(u16 *)(orbit + 0xE) & 0xFFF) * 4))) >> 0xC);
                *(s16 *)(orbit + 0xC) = (s16) (*(u16 *)(orbit + 0xC) - 4);
                *(u16 *)(orbit + 0xE) += 0x80;
            }
            flags48 = *(u16 *)(actor + 0x48);
            if (!(flags48 & 1)) {
                if (*(s32 *)(node + 0x60) != 0) {
                    *(s16 *)(orbit + 0xC) = 0x64;
                    *(u16 *)(actor + 0x48) |= 1;
                }
            } else if (*(s32 *)(node + 0x60) == 0) {
                *(u16 *)(actor + 0x48) = (u16) (flags48 & 0xFFFE);
            }
            flags42 = *(u16 *)(actor + 0x42);
            if (flags42 & 0x10) {
                *(u16 *)(actor + 0x42) = (u16) (flags42 & 0xFFEF);
                remaining = *(u16 *)(orbit + 0x10) - 1;
                *(u16 *)(orbit + 0x10) = remaining;
                if ((remaining << 0x10) > 0) {
                    *(s16 *)(orbit + 0xC) = 0x64;
                    *(u16 *)(actor + 0x48) |= 1;
                    func_80001530(0x6E, 0, node + 0x14);
                    func_8000A7A0(*(s32 *)(*(char **)&D_801921E0 + 8), *(s32 *)(*(char **)&D_801921E0 + 0xC), *(s32 *)(*(char **)&D_801921E0 + 0x10), 0x14, 0x11);
                } else {
                func_8000A7A0(*(s32 *)(node + 0x14), *(s32 *)(node + 0x18), *(s32 *)(node + 0x1C), 0x11C, 0x11);
                D_80086698 = 6;
                D_8008669C = 0x18;
                startPadRumble(0, 2, 0xF);
                func_80001530(0x73, 0, node + 0x14);
                startPadRumble(0, 3, 0xF8);
                spawnActorVariant(actor, *(u16 *)(orbit + 0x12), *(u16 *)(orbit + 0x14), *(u16 *)(orbit + 0x16));
                func_8000AEF8(actor);
                }
                goto block_15;
            }
            goto block_15;
        }
    }
block_15:
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

