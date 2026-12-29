#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *func_8000B464(void *, s32, s32);
void *attachActorDataBlock(void *, s32);
extern s32 cameraState;
extern s32 assetBlockBase;
typedef struct { char pad0[0xC]; s16 mC; u16 mE; s32 m10, m14, m18, m1C; char pad20[0x4C]; s32 m6C; char pad70[0x36]; s16 mA6; char padA8[0xC]; s32 mB4; } Sub;
typedef struct { char pad0[0x34]; char *m34; Sub *m38; } Obj;
typedef struct { s32 m0, m4; } Info;
typedef struct { s32 m0, m4, m8, mC, m10, m14, m18, m1C, m20, m24, m28, m2C; char pad30[0x10]; s32 m40, m44; char pad48[0x18]; } Part;
typedef struct { s32 m0, m4, m8, mC, m10; Sub *m14[3]; } W;

/* Spawns the owner's icon group: a parent object plus three child icons, each positioned, given its art id and offsets, and set up with a different sprite per index, using a different set of art ids depending on info->m4. */ void spawnIconGroup(Obj *owner) {
    Info *info;
    W *group;
    Sub *icon;
    Part *part;
    s32 index;

    info = 0;
    owner->m38->mE |= 0x800;
    if (owner->m34 != 0) {
        info = *(Info **)(owner->m34 + 0x10);
        if (info->m4 == 0) {
            owner->m38->m10 = cameraState;
            owner->m38->mC = 0x2007;
        }
        if (info->m4 == 1) {
            owner->m38->m10 = assetBlockBase + 0x2E68;
            owner->m38->mC = 0x2056;
        }
    }
    owner->m38->mA6 = 0;
    group = func_8000B464(owner, 0x17C, 0x10000000);
    if (group != 0) {
        index = 0;
        group->mC = 7;
        for (; index < 3; index++) {
            icon = attachActorDataBlock(owner, index + 4);
            if (icon != 0) {
                group->m14[index] = icon;
                group->m10 = 0;
                icon->mA6 = 0;
                if (index == 0) icon->m14 = owner->m38->m14 - 0x12C;
                if (index == 1) icon->m14 = owner->m38->m14;
                if (index == 2) icon->m14 = owner->m38->m14 + 0x12C;
                icon->mB4 = 1;
                *(s32 *)((char *)group + 0x170 + index * 4) = 0;
                icon->m18 = owner->m38->m18 - 0x80;
                icon->m1C = owner->m38->m1C;
                if (index == 0) {
                    if (info->m4 == 1) {
                        icon->mC = 0x2051;
                        icon->m10 = assetBlockBase + 0x2E68;
                    }
                    if (info->m4 == 0) {
                        icon->mC = 0x2008;
                        icon->m10 = cameraState;
                    }
                }
                if (index == 1) {
                    if (info->m4 == 1) {
                        icon->mC = 0x2052;
                        icon->m10 = assetBlockBase + 0x2E68;
                    }
                    if (info->m4 == 0) {
                        icon->mC = 0x2009;
                        icon->m10 = cameraState;
                    }
                }
                if (index == 2) {
                    if (info->m4 == 1) {
                        icon->mC = 0x2053;
                        icon->m10 = assetBlockBase + 0x2E68;
                    }
                    if (info->m4 == 0) {
                        icon->mC = 0x200A;
                        icon->m10 = cameraState;
                    }
                }
                if (index == 0) {
                    *(s32 *)((char *)group + 0x140) = -0x20;
                    *(s32 *)((char *)group + 0x144) = 4;
                    *(s32 *)((char *)group + 0x148) = -0x40;
                }
                if (index == 1) {
                    *(s32 *)((char *)group + 0x150) = -0x20;
                    *(s32 *)((char *)group + 0x154) = 6;
                    *(s32 *)((char *)group + 0x158) = -0x20;
                }
                if (index == 2) {
                    *(s32 *)((char *)group + 0x160) = 0x20;
                    *(s32 *)((char *)group + 0x164) = 0x13;
                    *(s32 *)((char *)group + 0x168) = 0x50;
                }
                icon->m6C = -0x80;
                icon->mE &= 0x7FFF;
                part = (Part *)((char *)group + (index * 0x60 + 0x20));
                if (index == 0) {
                    part->m40 = -0x14;
                    part->m44 = -0x14;
                }
                if (index == 1) {
                    part->m40 = -0x12;
                    part->m44 = -0x28;
                }
                if (index == 2) {
                    part->m40 = 0;
                    part->m44 = -0x3C;
                }
                part->mC = 4;
                part->m10 = 0;
                part->m2C = 2;
                if (index == 0) part->m18 = 0x64;
                if (index == 1) part->m18 = 0x69;
                if (index == 2) part->m18 = 0x6E;
                part->m24 = owner->m38->m18;
            }
        }
    }
}

