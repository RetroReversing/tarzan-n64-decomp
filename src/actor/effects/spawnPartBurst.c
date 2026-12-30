#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *attachActorDataBlock(void *, s32);
extern s32 D_8008A780[];

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    s32 pad14;
    s32 m18;
    char pad1C[0x50];
    s32 m6C;
    char pad70[0x32];
    s16 mA2;
    s16 pad_a4;
    s16 mA6;
} BurstPartObj;

typedef struct {
    s32 pad0[3];
    s32 m0C;
    s32 m10;
    s32 pad14;
    s32 m18;
    s32 pad1C[2];
    s32 m24;
    s32 pad28;
    s32 m2C;
    s32 pad30[4];
    s32 m40;
    s32 m44;
    s32 pad48[6];
} BurstPart;

typedef struct {
    s32 pad0;
    s32 m4;
} BurstAnim;

typedef struct {
    char pad0[0x10];
    BurstAnim *m10;
} BurstInfo;

typedef struct {
    char pad0[0x34];
    BurstInfo *m34;
    BurstPartObj *m38;
} BurstOwner;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20[4];
    char pad30[0xC];
    s32 m3C;
    s32 m40;
    s32 pad44;
    s32 m48;
    char pad4C[8];
    s32 m54;
    s32 pad58;
    s32 m5C;
    char pad60[0x10];
    s32 m70;
    s32 m74;
    char pad78[0x18];
    BurstPartObj *m90[4];
    BurstPart parts[4];
} BurstEffect;

/* Spawns a burst effect (object type 0x220) for owner and gives each of its four parts a random
 * lifetime. Sets up the owner's sub-object for the effect. */
void spawnPartBurst(BurstOwner *owner) {
    BurstEffect *effect;
    BurstPartObj *part;
    s32 i;
    s32 baseValue;

    effect = spawnComponent(owner, 0x220, 0x10000000);
    if (effect != 0) {
        owner->m38->m10 = D_8008A780[0];
        owner->m38->mC = 0x5021;
        owner->m38->mA6 = 0;
        owner->m38->mE |= 0x800;
        effect->m3C = 3;
        effect->mC = 0;
        effect->m70 = 0;
        effect->m74 = 0;
        effect->m40 = 0;
        effect->m5C = 1;
        effect->m48 = 0x18;
        baseValue = owner->m38->m18;
        effect->m10 = -0x40;
        effect->m1C = 0;
        effect->m14 = 2;
        effect->m18 = 2;
        effect->m54 = baseValue;
        owner->m38->mA2 = 0x100;
        if (owner->m34 != 0 && owner->m34->m10->m4 == 1) {
            owner->m38->mA2 = -0x900;
            owner->m38->mC = 0x5021;
        }
        owner->m38->m6C = -0x80;
        for (i = 0; i < 4; i++) {
            part = attachActorDataBlock(owner, i + 4);
            if (part != 0) {
                effect->m90[i] = part;
                effect->m20[i] = 0;
                part->mE &= 0x7FFF;
                part->m10 = D_8008A780[0];
                if (i == 0) {
                    part->mC = 0x2000;
                }
                if (i == 1) {
                    part->mC = 0x2001;
                }
                if (i == 2) {
                    part->mC = 0x2002;
                }
                if (i == 3) {
                    part->mC = 0x2003;
                }
                part->m6C = -0x80;
                effect->parts[i].m40 = 0;
                effect->parts[i].m44 = 0;
                effect->parts[i].m0C = 3;
                effect->parts[i].m10 = 0;
                effect->parts[i].m2C = 1;
                effect->parts[i].m18 = Rand_Range(5) + 0x18;
                effect->parts[i].m24 = owner->m38->m18;
                part->mA6 = 0;
            }
        }
    }
}

