#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u32 Rand_Range(u32);
extern u32 randomU32Next(void);
extern void playSfxAt(s32, s32, s32 *);
extern s32 ambientSoundIds[];
extern s32 ambientSoundTimer;
extern s32 *playerAnchorNode;

/* Counts down the ambient sound timer. When it runs out, it re-arms it for 30-117 frames and
 * plays a random ambient sound at a random offset (up to about 0x200-0x400 units) around the player. */
void updateAmbientSound(void) {
    s32 pos[3];
    s32 timerLeft;
    s32 offX;
    s32 offY;
    u32 randBits;
    u32 offZ;

    timerLeft = ambientSoundTimer - 1;
    ambientSoundTimer = timerLeft;
    if (timerLeft <= 0) {
        ambientSoundTimer = Rand_Range(0x58) + 0x1E;
        randBits = randomU32Next();
        offX = (randBits & 0x7FF) + 0x200;
        offY = ((randBits >> 8) & 0x3FF) + 0x100;
        offZ = (randBits + 0x200) >> 21;
        if (randBits & 1) {
            offX = -offX;
        }
        if (randBits & 2) {
            offY = -offY;
        }
        if (randBits & 4) {
            offZ = -offZ;
        }
        pos[0] = playerAnchorNode[2] + offX;
        pos[1] = playerAnchorNode[3] + offY;
        pos[2] = playerAnchorNode[4] + offZ;
        playSfxAt(ambientSoundIds[Rand_Range(0x14)], 0, pos);
    }
}

