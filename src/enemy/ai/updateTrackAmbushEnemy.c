#include "common_code_801AC9D8_0CC0F4.h"

u32 Rand_Range(u32); /* matched callee */
void *findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void *playSfxAt(s32, void **, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 stepActorTrack(void *); /* matched callee */
s32 func_80163F64_code_8015C000(void *); /* extern */
s32 func_8016644C_code_8015C000(void *, void *, s32); /* extern */
s32 func_80166568_code_8015C000(void *, void *, s32, s32); /* extern */
s32 func_80172110_code_8015C000(void *, s32); /* extern */
extern void *playerNode;
extern s32 trackPathTable;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    u16 m48;
    u16 m4A;
    s32 m4C;
} Actor;

typedef struct {
    char pad0[0x18];
    s16 m18;
} Comp;

typedef struct {
    char pad0[0x75];
    u8 m75;
    char pad76[0x96];
    s32 m10C;
    s32 m110;
} Track;

typedef struct {
    char pad0[0x4];
    s32 m4;
} PathEntry;

/* Per-frame update for a track-following ambush enemy: idles for a random time, then picks an attack sequence (hide, lunge or wait). It waits for the player on its path, turns to face the player when hit, and frees itself when it leaves bounds. */ void updateTrackAmbushEnemy(Actor *arg0) {
    s32 moveResult;
    s32 trackState;
    s32 temp_s0_2;
    s32 pathPos;
    s32 pathEnd;
    s32 counter;
    s32 hitFlag;
    Track *track;
    Comp *comp;
    void *pathEntry;

    track = arg0->m38;
    hitFlag = 0;
    if ((track != NULL) && (comp = findComponentByTag(arg0, 0x400), (comp != NULL))) {
        moveResult = (s16)stepActorTrack(arg0);
        trackState = comp->m18;
        func_80166568_code_8015C000(arg0, track, 0x14, 0xE);
        temp_s0_2 = func_8016644C_code_8015C000(arg0, track, moveResult);
        pathEntry = (void *)((track->m110 * 4) + trackPathTable);
        pathPos = track->m10C;
        pathEnd = *(s32 *)((s8 *)(pathEntry + ((PathEntry *)pathEntry)->m4) + 8);
        if (func_80172110_code_8015C000(track, ((PathEntry *)pathEntry)->m4) != 0) {
            hitFlag = 1;
            if (arg0->m48 == 3) {
                arg0->m4A = 0;
                arg0->m48 = 0U;
            }
        }
        if (func_80163F64_code_8015C000(arg0) != 0) {
            playSfxAt(0x3D, NULL, (void *)((u8 *)track + 0x14));
            if (arg0->m48 == 4) {
                arg0->m4C = 0;
                arg0->m48 = 6U;
            }
        }
        switch (arg0->m48) {
        case 0:
            setSequenceIndex(comp, 0);
            arg0->m48 = 1U;
            arg0->m4C = (s32)(Rand_Range(0x3CU) + 0x1E);
            break;
        case 1:
            counter = arg0->m4C - 1;
            arg0->m4C = counter;
            if ((counter < 0) && (temp_s0_2 & 0xFF)) {
                switch (Rand_Range(4U)) {
                case 0:
                    arg0->m48 = 4U;
                    setSequenceIndex(comp, 1);
                    break;
                case 1:
                    arg0->m48 = 4U;
                    setSequenceIndex(comp, 4);
                    break;
                case 2:
                case 3:
                    arg0->m48 = 2U;
                    break;
                }
            }
            break;
        case 6:
            counter = arg0->m4C - 1;
            arg0->m4C = counter;
            if ((counter < 0) && (temp_s0_2 & 0xFF)) {
                arg0->m48 = 2U;
            }
            break;
        case 2:
            if (hitFlag != 0) {
                if (track->m75 == ((Track *)playerNode)->m75) {
                    break;
                }
                arg0->m48 = 5U;
                setSequenceIndex(comp, 9);
            } else {
                setSequenceIndex(comp, 7);
                arg0->m48 = 3U;
                arg0->m4C = (s32)(Rand_Range(6U) + 6);
            }
            break;
        case 3:
            if (temp_s0_2 & 0xFF) {
                counter = arg0->m4C - 1;
                arg0->m4C = counter;
                if (counter < 0) {
                    setSequenceIndex(comp, 0xC);
                    arg0->m48 = 4U;
                }
                if (track->m75 == 0) {
                    if ((pathEnd - pathPos) < 0x1F5) {
                        arg0->m48 = 5U;
                        setSequenceIndex(comp, 9);
                    }
                } else if (pathPos < 0x1F5) {
                    arg0->m48 = 5U;
                    setSequenceIndex(comp, 9);
                }
            }
            break;
        case 5:
            if (trackState == 8) {
                arg0->m48 = 3U;
            }
            break;
        case 4:
            if (trackState == 0) {
                arg0->m48 = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
