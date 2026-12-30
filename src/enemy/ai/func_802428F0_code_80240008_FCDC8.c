#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
void *spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;
extern s32 updateEnemyPatrolAlt2;

/* Spawns the patrol component (type 0x7C) on an enemy and wires it to the enemy's owner component; the initial patrol direction depends on the owner's state. */
/* Spawns the patrol component (type 0x7C) on an enemy and links it to the enemy's owner component; the starting patrol offset depends on the target's state. */ void func_802428F0_code_80240008_FCDC8(void *enemy) {
    void *patrol;
    void *owner;
    void *target;

    patrol = spawnComponent(enemy, 0x7C, 0x10000000);
    if (patrol != NULL) {
        *(s32 *)((s8 *)*(void **)((s8 *)enemy + 0x38) + 0x10) = (s32)(assetBlockBase + 0x1BD8);
        *(void **)((s8 *)patrol + 0x10) = initTaggedComponent((s32)enemy, (unsigned char *)(&updateEnemyPatrolAlt2) + 8);
        attachToOwner(*(void **)((s8 *)enemy + 0x38));
        setSequenceIndex(*(void **)((s8 *)patrol + 0x10), 0);
        *(s32 *)((s8 *)patrol + 0xC) = 1;
        *(s16 *)((s8 *)*(void **)((s8 *)enemy + 0x38) + 0xA6) = 1;
        owner = *(void **)((s8 *)enemy + 0x38);
        *(u16 *)((s8 *)owner + 0xE) = (u16)(*(u16 *)((s8 *)owner + 0xE) & 0x7FFF);
        *(s32 *)((s8 *)patrol + 0x14) = 0;
        target = *(void **)((s8 *)enemy + 0x34);
        if (target != NULL) {
            switch ((u32)(*(s32 *)((s8 *)*(void **)((s8 *)target + 0x10) + 4))) {
                case 0:
                    *(s32 *)((s8 *)patrol + 0x18) = 0;
                    *(s32 *)((s8 *)*(void **)((s8 *)enemy + 0x38) + 0x6C) = -0x40;
                    playSfxAt(0x28, NULL, NULL);
                    break;
                case 1:
                    *(s32 *)((s8 *)patrol + 0x18) = 0xF;
                    *(s32 *)((s8 *)*(void **)((s8 *)enemy + 0x38) + 0x6C) = -0x20;
                    break;
                case 2:
                    *(s32 *)((s8 *)patrol + 0x18) = -0xF;
                    *(s32 *)((s8 *)*(void **)((s8 *)enemy + 0x38) + 0x6C) = -0x60;
                    break;
            }
        }
    }
}

