#include "common.h"

void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
void *spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;
extern s32 updateEnemyPatrolAlt2;

void func_802428F0_code_80240008_FCDC8(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x7C, 0x10000000);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x10) = (s32)(assetBlockBase + 0x1BD8);
        *(void **)((s8 *)temp_v0 + 0x10) = initTaggedComponent((s32)arg0, (unsigned char *)(&updateEnemyPatrolAlt2) + 8);
        attachToOwner(*(void **)((s8 *)arg0 + 0x38));
        setSequenceIndex(*(void **)((s8 *)temp_v0 + 0x10), 0);
        *(s32 *)((s8 *)temp_v0 + 0xC) = 1;
        *(s16 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0xA6) = 1;
        temp_v1 = *(void **)((s8 *)arg0 + 0x38);
        *(u16 *)((s8 *)temp_v1 + 0xE) = (u16)(*(u16 *)((s8 *)temp_v1 + 0xE) & 0x7FFF);
        *(s32 *)((s8 *)temp_v0 + 0x14) = 0;
        temp_v0_2 = *(void **)((s8 *)arg0 + 0x34);
        if (temp_v0_2 != NULL) {
            switch ((u32)(*(s32 *)((s8 *)*(void **)((s8 *)temp_v0_2 + 0x10) + 4))) {
                case 0:
                    *(s32 *)((s8 *)temp_v0 + 0x18) = 0;
                    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x6C) = -0x40;
                    playSfxAt(0x28, NULL, NULL);
                    break;
                case 1:
                    *(s32 *)((s8 *)temp_v0 + 0x18) = 0xF;
                    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x6C) = -0x20;
                    break;
                case 2:
                    *(s32 *)((s8 *)temp_v0 + 0x18) = -0xF;
                    *(s32 *)((s8 *)*(void **)((s8 *)arg0 + 0x38) + 0x6C) = -0x60;
                    break;
            }
        }
    }
}
