#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *spawnActor(s32, s32, s32, s32, s32);
extern u16 spawnTypeTable[];

/* Spawns a child actor at the parent's anchor point, chosen from spawnTypeTable by kindIndex, and sets its sprite or timer from variant. Returns the child, or NULL if the spawn failed. */ void *spawnActorVariant(void *parent, u16 kindIndex, u16 variant) {
    void *child;
    void *anchor;
    void *childComp;
    s32 spawnType;

    child = NULL;
    spawnType = spawnTypeTable[kindIndex];
    anchor = *(void **)((u8 *)parent + 0x38);
    if (anchor != NULL) {
        child = spawnActor(*(s32 *)((u8 *)anchor + 0x14), *(s32 *)((u8 *)anchor + 0x18), *(s32 *)((u8 *)anchor + 0x1C), spawnType, 0x11);
        if (child != NULL) {
            *(s32 *)((u8 *)child + 0x28) |= *(s32 *)((u8 *)parent + 0x28) & 8;
            switch (spawnType) {
            case 5:
            case 7:
            case 8:
                childComp = *(void **)((u8 *)child + 0x38);
                if (childComp != NULL) {
                    *(s32 *)((u8 *)childComp + 0x18) -= variant;
                }
                break;
            case 6:
                childComp = *(void **)((u8 *)child + 0x38);
                if (childComp != NULL) {
                    *(s32 *)((u8 *)child + 0x4C) = 1 << variant;
                    switch (variant) {
                    case 0:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2012;
                        break;
                    case 1:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2013;
                        break;
                    case 2:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2014;
                        break;
                    case 3:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2015;
                        break;
                    case 4:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2013;
                        break;
                    case 5:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2016;
                        break;
                    }
                }
                break;
            case 15:
                childComp = *(void **)((u8 *)child + 0x38);
                if (childComp != NULL) {
                    *(s32 *)((u8 *)child + 0x4C) = variant;
                    switch (variant) {
                    case 1:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2024;
                        break;
                    case 2:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2025;
                        break;
                    case 10:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2028;
                        break;
                    default:
                        *(s16 *)((u8 *)childComp + 0xC) = 0x2023;
                        break;
                    }
                }
                break;
            }
        }
    }
    return child;
}

