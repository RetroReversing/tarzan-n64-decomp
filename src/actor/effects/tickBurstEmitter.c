#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* Burst emitter tick: while flag 0x10 is set, spawns the flash, glow and particle effects at the
 * tagged component's position. The countdown then either finishes the burst (ring effect, rumble,
 * unlink) or plays a random hit sound. Clears the flag and frees the actor once it is off-screen. */
#define FLD(p, t, off) (*(t *)((s8 *)(p) + (off)))

u32 Rand_Range(u32);
void unlinkActorFromList(void *);
void *findComponentByTag(void *, s32);
s32 isComponentOutsideBounds(s32);
void startPadRumble(s32, s32, s8);
void *spawnActor(s32, s32, s32, s32, s32);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 resolveCmdOperand(s32, s32);
s32 func_80240F04(void);
s32 updateRivalAi(void);
typedef struct { s16 a; s16 b; } SinCos;
extern SinCos angleCosTable[];
extern s32 cameraState;
extern void *playerNode;
extern void *playerEventSource;

typedef struct { s32 x; s32 y; s32 z; } Pos3;
void tickBurstEmitter(void *emitter) {
    Pos3 origin;
    s16 spreadAngle;
    s32 angleIdx;
    s32 burstIdx;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 px;
    s32 py;
    s32 speed;
    s32 tint;
    s32 countdown;
    void *posComp;
    void *flashActor;
    void *flashFx;
    void *glowActor;
    void *ringActor;
    void *particle;
    void *particleFx;
    void *node;
    s32 baseY;

    posComp = findComponentByTag(emitter, 0x200);
    if (FLD(emitter, u16, 0x42) & 0x10) {
        origin = FLD(posComp, Pos3, 0xC);
        origin.x = FLD(posComp, s32, 0xC);
        baseY = FLD(posComp, s32, 0x10);
        origin.y = baseY + 0x100;
        origin.z = FLD(posComp, s32, 0x14);
        flashActor = spawnActor(origin.x, baseY + 0xC0, origin.z, 0x177, 0x11);
        if (flashActor != NULL) {
            FLD(FLD(flashActor, void *, 0x38), s16, 0xC) = 0x2002;
            FLD(FLD(flashActor, void *, 0x38), s32, 0x10) = cameraState;
            FLD(FLD(flashActor, void *, 0x38), s32, 0xB4) = 1;
            FLD(FLD(flashActor, void *, 0x38), s32, 0xA8) = 0x1B58;
            FLD(FLD(flashActor, void *, 0x38), s32, 0xAC) = 0x1B58;
            FLD(FLD(flashActor, void *, 0x38), s32, 0xB0) = 0x1B58;
            flashFx = findComponentByTag(flashActor, 0x10000000);
            if (flashFx != NULL) {
                FLD(flashFx, s32, 0x34) = 0x7FFF;
                FLD(flashFx, s32, 0x524) = 0x200;
                FLD(flashFx, s32, 0x10) = 8;
            }
        }
        glowActor = spawnActor(FLD(playerNode, s32, 0x14), FLD(playerNode, s32, 0x18), FLD(playerNode, s32, 0x1C), 0x15, 0x11);
        if (glowActor != NULL) {
            FLD(FLD(glowActor, void *, 0x38), s32, 0xB4) = 1;
            FLD(FLD(glowActor, void *, 0x38), s32, 0xA8) = 0x1B58;
            FLD(FLD(glowActor, void *, 0x38), s32, 0xAC) = 0x1B58;
            FLD(FLD(glowActor, void *, 0x38), s32, 0xB0) = 0x1B58;
            FLD(FLD(glowActor, void *, 0x38), s32, 0x30) = 0x800;
            FLD(FLD(glowActor, void *, 0x38), s32, 0x6C) = -0x100;
        }
        countdown = FLD(emitter, s32, 0x4C) - 1;
        FLD(emitter, s32, 0x4C) = countdown;
        if (countdown < 0) {
            ringActor = spawnActor(origin.x, origin.y - 0x80, origin.z, 0x15, 0x11);
            if (ringActor != NULL) {
                FLD(FLD(ringActor, void *, 0x38), s32, 0xB4) = 1;
                FLD(FLD(ringActor, void *, 0x38), s32, 0xA8) = 0x1B58;
                FLD(FLD(ringActor, void *, 0x38), s32, 0xAC) = 0x1B58;
                FLD(FLD(ringActor, void *, 0x38), s32, 0xB0) = 0x1B58;
                FLD(FLD(ringActor, void *, 0x38), s32, 0x30) = 0x800;
            }
            /* eight radial particles, each spread a further 0x200 around the circle */
            burstIdx = 0;
            {
                SinCos *trig = angleCosTable;
                spreadAngle = 0x200;
                angleIdx = 0;
                do {
                    dx = Rand_Range(0x200U);
                    px = (origin.x - dx) + Rand_Range(0x200U);
                    dy = Rand_Range(0x40U);
                    py = (origin.y + dy) - Rand_Range(0x40U);
                    dz = Rand_Range(0x40U);
                    particle = spawnActor(px, py, (origin.z - dz) + Rand_Range(0x40U), 0x15F, 0x11);
                    if (particle != NULL) {
                        particleFx = findComponentByTag(particle, 0x20000000);
                        if (particleFx != NULL) {
                            speed = Rand_Range(0x1EU) + 0x28;
                            tint = Rand_Range(0x1C18U);
                            FLD(particleFx, s32, 0x40) = (speed * trig[angleIdx & 0xFFF].b) >> 0xC;
                            FLD(particleFx, s32, 0x44) = (speed * trig[angleIdx & 0xFFF].a) >> 0xC;
                            FLD(particleFx, s16, 0x54) = (s16)(0xFFA0 - Rand_Range(0x80U));
                            FLD(particleFx, s32, 0x24) = origin.y + 0x800;
                            FLD(FLD(particle, void *, 0x38), s16, 0xC) = 0x2001;
                            FLD(FLD(particle, void *, 0x38), s32, 0x10) = cameraState;
                            FLD(FLD(particle, void *, 0x38), s32, 0xB4) = 1;
                            FLD(FLD(particle, void *, 0x38), u32, 0xA8) = tint;
                            FLD(FLD(particle, void *, 0x38), u32, 0xAC) = tint;
                            FLD(FLD(particle, void *, 0x38), u32, 0xB0) = tint;
                            FLD(particleFx, s16, 0x56) = -0x100;
                            FLD(FLD(particle, void *, 0x38), s16, 0xA2) = spreadAngle;
                            FLD(FLD(particle, void *, 0x38), s16, 0xA0) = 0x400;
                            FLD(particleFx, s32, 0x18) = Rand_Range(0x32U) + 0x1E;
                            FLD(particleFx, s32, 0x10) = 0;
                        }
                    }
                    spreadAngle += 0x200;
                    burstIdx += 1;
                    angleIdx += 0x2AA;
                } while (burstIdx < 8);
            }
            resolveCmdOperand(FLD(posComp, s32, 0x18), 0x2000);
            node = playerEventSource;
            do {
                node = (void *)((s8 *)node - 0x1C);
            } while (FLD(node, s32, 0x14) & 0x200);
            node = (void *)((s8 *)node + 0x1C);
            while (FLD(node, s32, 0x14) & 0x200) {
                FLD(node, s32, 0x14) |= 0x100;
                node = (void *)((s8 *)node + 0x1C);
            }
            startPadRumble(0, 3, 0x14);
            playSfxAt(0x16A, 0, (s8 *)posComp + 0xC);
            unlinkActorFromList(emitter);
        } else {
            switch (Rand_Range(4U)) {
            case 0:
                playSfxAt(0xA2, 0, (s8 *)posComp + 0xC);
                break;
            case 1:
                playSfxAt(0xA3, 0, (s8 *)posComp + 0xC);
                break;
            case 2:
                playSfxAt(0xA4, 0, (s8 *)posComp + 0xC);
                break;
            case 3:
                playSfxAt(0xA5, 0, (s8 *)posComp + 0xC);
                break;
            }
        }
    }
block_34:
    FLD(emitter, u16, 0x42) = (u16)(FLD(emitter, u16, 0x42) & 0xFFEF);
    if (isComponentOutsideBounds((s32)emitter) != 0) {
        freeActor(emitter);
    }
}

